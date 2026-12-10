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

// Function: sub_002322A0
// Address: 0x2322a0 - 0x2322d0
void sub_002322A0_0x2322a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002322A0_0x2322a0");
#endif

    switch (ctx->pc) {
        case 0x2322c0u: goto label_2322c0;
        default: break;
    }

    ctx->pc = 0x2322a0u;

    // 0x2322a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2322a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2322a4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2322a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2322a8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2322a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2322ac: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x2322acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x2322b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2322b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2322b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2322b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2322b8: 0xc073778  jal         func_1CDDE0
    ctx->pc = 0x2322B8u;
    SET_GPR_U32(ctx, 31, 0x2322C0u);
    ctx->pc = 0x2322BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2322B8u;
    // 0x2322bc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDDE0u, 0x2322B8u, 0x2322C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2322C0u;
label_2322c0:
    // 0x2322c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2322c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2322c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2322c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2322c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2322C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2322CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2322C8u;
        // 0x2322cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2322C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2322D0u;
}
