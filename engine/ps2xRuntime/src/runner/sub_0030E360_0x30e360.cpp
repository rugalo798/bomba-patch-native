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

// Function: sub_0030E360
// Address: 0x30e360 - 0x30e400
void sub_0030E360_0x30e360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E360_0x30e360");
#endif

    switch (ctx->pc) {
        case 0x30e3c4u: goto label_30e3c4;
        case 0x30e3c8u: goto label_30e3c8;
        case 0x30e3d0u: goto label_30e3d0;
        case 0x30e3d8u: goto label_30e3d8;
        case 0x30e3e0u: goto label_30e3e0;
        case 0x30e3e8u: goto label_30e3e8;
        case 0x30e3f0u: goto label_30e3f0;
        default: break;
    }

    ctx->pc = 0x30e360u;

    // 0x30e360: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x30e360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x30e364: 0x28621800  slti        $v0, $v1, 0x1800
    ctx->pc = 0x30e364u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6144) ? 1 : 0);
    // 0x30e368: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x30E368u;
    {
        const bool branch_taken_0x30e368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e368) {
            ctx->pc = 0x30E3D0u;
            goto label_30e3d0;
        }
    }
    ctx->pc = 0x30E370u;
    // 0x30e370: 0x3401e801  ori         $at, $zero, 0xE801
    ctx->pc = 0x30e370u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)59393);
    // 0x30e374: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x30e374u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x30e378: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x30E378u;
    {
        const bool branch_taken_0x30e378 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e378) {
            ctx->pc = 0x30E3D0u;
            goto label_30e3d0;
        }
    }
    ctx->pc = 0x30E380u;
    // 0x30e380: 0x28623000  slti        $v0, $v1, 0x3000
    ctx->pc = 0x30e380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12288) ? 1 : 0);
    // 0x30e384: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x30E384u;
    {
        const bool branch_taken_0x30e384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e384) {
            ctx->pc = 0x30E388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E384u;
            // 0x30e388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E3D8u;
            goto label_30e3d8;
        }
    }
    ctx->pc = 0x30E38Cu;
    // 0x30e38c: 0x28626000  slti        $v0, $v1, 0x6000
    ctx->pc = 0x30e38cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)24576) ? 1 : 0);
    // 0x30e390: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x30E390u;
    {
        const bool branch_taken_0x30e390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e390) {
            ctx->pc = 0x30E394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E390u;
            // 0x30e394: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E3E0u;
            goto label_30e3e0;
        }
    }
    ctx->pc = 0x30E398u;
    // 0x30e398: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x30e398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x30e39c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x30e39cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x30e3a0: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x30E3A0u;
    {
        const bool branch_taken_0x30e3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30e3a0) {
            ctx->pc = 0x30E3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E3A0u;
            // 0x30e3a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E3E8u;
            goto label_30e3e8;
        }
    }
    ctx->pc = 0x30E3A8u;
    // 0x30e3a8: 0x3401d000  ori         $at, $zero, 0xD000
    ctx->pc = 0x30e3a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)53248);
    // 0x30e3ac: 0x61082a  slt         $at, $v1, $at
    ctx->pc = 0x30e3acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x30e3b0: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x30E3B0u;
    {
        const bool branch_taken_0x30e3b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30e3b0) {
            ctx->pc = 0x30E3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30E3B0u;
            // 0x30e3b4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30E3C4u;
            goto label_30e3c4;
        }
    }
    ctx->pc = 0x30E3B8u;
    // 0x30e3b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30e3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30e3bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x30E3BCu;
    {
        const bool branch_taken_0x30e3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3BCu;
        // 0x30e3c0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3bc) {
            ctx->pc = 0x30E3C8u;
            goto label_30e3c8;
        }
    }
    ctx->pc = 0x30E3C4u;
label_30e3c4:
    // 0x30e3c4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x30e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_30e3c8:
    // 0x30e3c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30E3C8u;
    {
        const bool branch_taken_0x30e3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3C8u;
        // 0x30e3cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3c8) {
            ctx->pc = 0x30E3F0u;
            goto label_30e3f0;
        }
    }
    ctx->pc = 0x30E3D0u;
label_30e3d0:
    // 0x30e3d0: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x30E3D0u;
    {
        const bool branch_taken_0x30e3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3D0u;
        // 0x30e3d4: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3d0) {
            ctx->pc = 0x30E3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e3c8;
        }
    }
    ctx->pc = 0x30E3D8u;
label_30e3d8:
    // 0x30e3d8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x30E3D8u;
    {
        const bool branch_taken_0x30e3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3D8u;
        // 0x30e3dc: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3d8) {
            ctx->pc = 0x30E3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e3c8;
        }
    }
    ctx->pc = 0x30E3E0u;
label_30e3e0:
    // 0x30e3e0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x30E3E0u;
    {
        const bool branch_taken_0x30e3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3E0u;
        // 0x30e3e4: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3e0) {
            ctx->pc = 0x30E3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e3c8;
        }
    }
    ctx->pc = 0x30E3E8u;
label_30e3e8:
    // 0x30e3e8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x30E3E8u;
    {
        const bool branch_taken_0x30e3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E3E8u;
        // 0x30e3ec: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30e3e8) {
            ctx->pc = 0x30E3C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30e3c8;
        }
    }
    ctx->pc = 0x30E3F0u;
label_30e3f0:
    // 0x30e3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x30E3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E3F8u;
    // 0x30e3f8: 0x0  nop
    ctx->pc = 0x30e3f8u;
    // NOP
    // 0x30e3fc: 0x0  nop
    ctx->pc = 0x30e3fcu;
    // NOP
    ctx->pc = 0x30e400u;
}
