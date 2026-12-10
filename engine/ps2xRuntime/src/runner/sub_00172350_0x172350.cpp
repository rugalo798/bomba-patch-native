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

// Function: sub_00172350
// Address: 0x172350 - 0x1723a0
void sub_00172350_0x172350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172350_0x172350");
#endif

    ctx->pc = 0x172350u;

    // 0x172350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x172350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x172354: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x172354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x172358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17235c: 0x24633bb8  addiu       $v1, $v1, 0x3BB8
    ctx->pc = 0x17235cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15288));
    // 0x172360: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x172360u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x373BB8u));
    // 0x172364: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x172364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x172368: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x172368u;
    {
        const bool branch_taken_0x172368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172368u;
        // 0x17236c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x172368) {
            ctx->pc = 0x172390u;
            goto label_172390;
        }
    }
    ctx->pc = 0x172370u;
    // 0x172370: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x172370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
    // 0x172374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x172378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17237c: 0x24843bc0  addiu       $a0, $a0, 0x3BC0
    ctx->pc = 0x17237cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15296));
    // 0x172380: 0x24064000  addiu       $a2, $zero, 0x4000
    ctx->pc = 0x172380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x172384: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x172384u;
    ctx->pc = 0x172388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172384u;
    // 0x172388: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x17238Cu;
    // 0x17238c: 0x0  nop
    ctx->pc = 0x17238cu;
    // NOP
label_172390:
    // 0x172390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x172390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172394: 0x3e00008  jr          $ra
    ctx->pc = 0x172394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172394u;
        // 0x172398: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172394u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17239Cu;
    // 0x17239c: 0x0  nop
    ctx->pc = 0x17239cu;
    // NOP
    ctx->pc = 0x1723a0u;
}
