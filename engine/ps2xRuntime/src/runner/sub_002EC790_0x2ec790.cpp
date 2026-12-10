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

// Function: sub_002EC790
// Address: 0x2ec790 - 0x2ec800
void sub_002EC790_0x2ec790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EC790_0x2ec790");
#endif

    switch (ctx->pc) {
        case 0x2ec7ecu: goto label_2ec7ec;
        default: break;
    }

    ctx->pc = 0x2ec790u;

    // 0x2ec790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ec790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ec794: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x2ec794u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x2ec798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2ec79c: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2ec79cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2ec7a0: 0x8c8a0018  lw          $t2, 0x18($a0)
    ctx->pc = 0x2ec7a0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2ec7a4: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x2ec7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x2ec7a8: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x2ec7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x2ec7ac: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ec7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ec7b0: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x2ec7b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ec7b4: 0x25086dd0  addiu       $t0, $t0, 0x6DD0
    ctx->pc = 0x2ec7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 28112));
    // 0x2ec7b8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2ec7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ec7bc: 0x24c66de0  addiu       $a2, $a2, 0x6DE0
    ctx->pc = 0x2ec7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28128));
    // 0x2ec7c0: 0x24637250  addiu       $v1, $v1, 0x7250
    ctx->pc = 0x2ec7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29264));
    // 0x2ec7c4: 0x24427220  addiu       $v0, $v0, 0x7220
    ctx->pc = 0x2ec7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29216));
    // 0x2ec7c8: 0x24a5c730  addiu       $a1, $a1, -0x38D0
    ctx->pc = 0x2ec7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952752));
    // 0x2ec7cc: 0xad400018  sw          $zero, 0x18($t2)
    ctx->pc = 0x2ec7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 24), GPR_U32(ctx, 0));
    // 0x2ec7d0: 0xad490000  sw          $t1, 0x0($t2)
    ctx->pc = 0x2ec7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 9));
    // 0x2ec7d4: 0xad480004  sw          $t0, 0x4($t2)
    ctx->pc = 0x2ec7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 8));
    // 0x2ec7d8: 0xad470008  sw          $a3, 0x8($t2)
    ctx->pc = 0x2ec7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 7));
    // 0x2ec7dc: 0xad46000c  sw          $a2, 0xC($t2)
    ctx->pc = 0x2ec7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 6));
    // 0x2ec7e0: 0xad430010  sw          $v1, 0x10($t2)
    ctx->pc = 0x2ec7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 3));
    // 0x2ec7e4: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EC7E4u;
    SET_GPR_U32(ctx, 31, 0x2EC7ECu);
    ctx->pc = 0x2EC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC7E4u;
    // 0x2ec7e8: 0xad420014  sw          $v0, 0x14($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EC7E4u, 0x2EC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC7ECu;
label_2ec7ec:
    // 0x2ec7ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec7ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ec7f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ec7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ec7f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2EC7F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7F4u;
        // 0x2ec7f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC7F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EC7FCu;
    // 0x2ec7fc: 0x0  nop
    ctx->pc = 0x2ec7fcu;
    // NOP
    ctx->pc = 0x2ec800u;
}
