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

// Function: sub_001F14D0
// Address: 0x1f14d0 - 0x1f1520
void sub_001F14D0_0x1f14d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F14D0_0x1f14d0");
#endif

    switch (ctx->pc) {
        case 0x1f14f0u: goto label_1f14f0;
        case 0x1f14f8u: goto label_1f14f8;
        default: break;
    }

    ctx->pc = 0x1f14d0u;

    // 0x1f14d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f14d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f14d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f14d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f14d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f14d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f14dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f14dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f14e0: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F14E0u;
    {
        const bool branch_taken_0x1f14e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f14e0) {
            ctx->pc = 0x1F14E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F14E0u;
            // 0x1f14e4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F14F0u;
            goto label_1f14f0;
        }
    }
    ctx->pc = 0x1F14E8u;
    // 0x1f14e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F14E8u;
    {
        const bool branch_taken_0x1f14e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F14ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F14E8u;
        // 0x1f14ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f14e8) {
            ctx->pc = 0x1F1504u;
            goto label_1f1504;
        }
    }
    ctx->pc = 0x1F14F0u;
label_1f14f0:
    // 0x1f14f0: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F14F0u;
    SET_GPR_U32(ctx, 31, 0x1F14F8u);
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F14F0u, 0x1F14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F14F8u;
label_1f14f8:
    // 0x1f14f8: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x1f14f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1f14fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f14fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f1500: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f1500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1f1504:
    // 0x1f1504: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f1504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1508: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f1508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f150c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F150Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F150Cu;
        // 0x1f1510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F150Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1514u;
    // 0x1f1514: 0x0  nop
    ctx->pc = 0x1f1514u;
    // NOP
    // 0x1f1518: 0x0  nop
    ctx->pc = 0x1f1518u;
    // NOP
    // 0x1f151c: 0x0  nop
    ctx->pc = 0x1f151cu;
    // NOP
    ctx->pc = 0x1f1520u;
}
