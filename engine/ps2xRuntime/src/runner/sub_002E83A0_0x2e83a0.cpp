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

// Function: sub_002E83A0
// Address: 0x2e83a0 - 0x2e8400
void sub_002E83A0_0x2e83a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E83A0_0x2e83a0");
#endif

    switch (ctx->pc) {
        case 0x2e83f0u: goto label_2e83f0;
        default: break;
    }

    ctx->pc = 0x2e83a0u;

    // 0x2e83a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e83a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e83a4: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x2e83a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x2e83a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e83a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e83ac: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x2e83acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x2e83b0: 0x8c890018  lw          $t1, 0x18($a0)
    ctx->pc = 0x2e83b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e83b4: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e83b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e83b8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2e83b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e83bc: 0x27878274  addiu       $a3, $gp, -0x7D8C
    ctx->pc = 0x2e83bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935156));
    // 0x2e83c0: 0x27868278  addiu       $a2, $gp, -0x7D88
    ctx->pc = 0x2e83c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935160));
    // 0x2e83c4: 0x24637210  addiu       $v1, $v1, 0x7210
    ctx->pc = 0x2e83c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29200));
    // 0x2e83c8: 0x24427200  addiu       $v0, $v0, 0x7200
    ctx->pc = 0x2e83c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29184));
    // 0x2e83cc: 0x24a58340  addiu       $a1, $a1, -0x7CC0
    ctx->pc = 0x2e83ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935360));
    // 0x2e83d0: 0xad200018  sw          $zero, 0x18($t1)
    ctx->pc = 0x2e83d0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 0));
    // 0x2e83d4: 0xad280000  sw          $t0, 0x0($t1)
    ctx->pc = 0x2e83d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 8));
    // 0x2e83d8: 0xad270004  sw          $a3, 0x4($t1)
    ctx->pc = 0x2e83d8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 7));
    // 0x2e83dc: 0xad280008  sw          $t0, 0x8($t1)
    ctx->pc = 0x2e83dcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 8));
    // 0x2e83e0: 0xad26000c  sw          $a2, 0xC($t1)
    ctx->pc = 0x2e83e0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 6));
    // 0x2e83e4: 0xad230010  sw          $v1, 0x10($t1)
    ctx->pc = 0x2e83e4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 3));
    // 0x2e83e8: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E83E8u;
    SET_GPR_U32(ctx, 31, 0x2E83F0u);
    ctx->pc = 0x2E83ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E83E8u;
    // 0x2e83ec: 0xad220014  sw          $v0, 0x14($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E83E8u, 0x2E83F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E83F0u;
label_2e83f0:
    // 0x2e83f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e83f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e83f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e83f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e83f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E83F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E83FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E83F8u;
        // 0x2e83fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E83F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E8400u;
}
