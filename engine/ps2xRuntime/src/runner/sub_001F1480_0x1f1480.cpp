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

// Function: sub_001F1480
// Address: 0x1f1480 - 0x1f14d0
void sub_001F1480_0x1f1480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F1480_0x1f1480");
#endif

    switch (ctx->pc) {
        case 0x1f14a0u: goto label_1f14a0;
        case 0x1f14a8u: goto label_1f14a8;
        default: break;
    }

    ctx->pc = 0x1f1480u;

    // 0x1f1480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f1480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f1484: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f1484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f1488: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f1488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f148c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f148cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1490: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1490u;
    {
        const bool branch_taken_0x1f1490 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1490) {
            ctx->pc = 0x1F1494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1490u;
            // 0x1f1494: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F14A0u;
            goto label_1f14a0;
        }
    }
    ctx->pc = 0x1F1498u;
    // 0x1f1498: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F1498u;
    {
        const bool branch_taken_0x1f1498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F149Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1498u;
        // 0x1f149c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1498) {
            ctx->pc = 0x1F14B4u;
            goto label_1f14b4;
        }
    }
    ctx->pc = 0x1F14A0u;
label_1f14a0:
    // 0x1f14a0: 0xc07c548  jal         func_1F1520
    ctx->pc = 0x1F14A0u;
    SET_GPR_U32(ctx, 31, 0x1F14A8u);
    ctx->pc = 0x1F1520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1520u, 0x1F14A0u, 0x1F14A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F14A8u;
label_1f14a8:
    // 0x1f14a8: 0x26030009  addiu       $v1, $s0, 0x9
    ctx->pc = 0x1f14a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x1f14ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1f14acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1f14b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1f14b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1f14b4:
    // 0x1f14b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f14b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f14b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f14b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f14bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F14BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F14C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F14BCu;
        // 0x1f14c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F14BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F14C4u;
    // 0x1f14c4: 0x0  nop
    ctx->pc = 0x1f14c4u;
    // NOP
    // 0x1f14c8: 0x0  nop
    ctx->pc = 0x1f14c8u;
    // NOP
    // 0x1f14cc: 0x0  nop
    ctx->pc = 0x1f14ccu;
    // NOP
    ctx->pc = 0x1f14d0u;
}
