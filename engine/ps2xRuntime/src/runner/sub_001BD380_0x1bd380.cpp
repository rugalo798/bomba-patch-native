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

// Function: sub_001BD380
// Address: 0x1bd380 - 0x1bd3e0
void sub_001BD380_0x1bd380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BD380_0x1bd380");
#endif

    ctx->pc = 0x1bd380u;

    // 0x1bd380: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x1bd380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x1bd384: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x1bd384u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x1bd388: 0x3c08001c  lui         $t0, 0x1C
    ctx->pc = 0x1bd388u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28 << 16));
    // 0x1bd38c: 0x3c09001c  lui         $t1, 0x1C
    ctx->pc = 0x1bd38cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)28 << 16));
    // 0x1bd390: 0x24420ce8  addiu       $v0, $v0, 0xCE8
    ctx->pc = 0x1bd390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3304));
    // 0x1bd394: 0x24630d50  addiu       $v1, $v1, 0xD50
    ctx->pc = 0x1bd394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3408));
    // 0x1bd398: 0x25080dd0  addiu       $t0, $t0, 0xDD0
    ctx->pc = 0x1bd398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3536));
    // 0x1bd39c: 0x25290e38  addiu       $t1, $t1, 0xE38
    ctx->pc = 0x1bd39cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 3640));
    // 0x1bd3a0: 0xac870054  sw          $a3, 0x54($a0)
    ctx->pc = 0x1bd3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 7));
    // 0x1bd3a4: 0xa485000c  sh          $a1, 0xC($a0)
    ctx->pc = 0x1bd3a4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bd3a8: 0xa486000e  sh          $a2, 0xE($a0)
    ctx->pc = 0x1bd3a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bd3ac: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x1bd3acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
    // 0x1bd3b0: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x1bd3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x1bd3b4: 0xac880028  sw          $t0, 0x28($a0)
    ctx->pc = 0x1bd3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 8));
    // 0x1bd3b8: 0xac89002c  sw          $t1, 0x2C($a0)
    ctx->pc = 0x1bd3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 9));
    // 0x1bd3bc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1bd3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1bd3c0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1bd3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1bd3c4: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1bd3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1bd3c8: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1bd3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1bd3cc: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1bd3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1bd3d0: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1bd3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1bd3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3D4u;
        // 0x1bd3d8: 0xac84001c  sw          $a0, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD3DCu;
    // 0x1bd3dc: 0x0  nop
    ctx->pc = 0x1bd3dcu;
    // NOP
    ctx->pc = 0x1bd3e0u;
}
