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

// Function: sub_002FE680
// Address: 0x2fe680 - 0x2fe6d0
void sub_002FE680_0x2fe680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE680_0x2fe680");
#endif

    switch (ctx->pc) {
        case 0x2fe6acu: goto label_2fe6ac;
        case 0x2fe6b8u: goto label_2fe6b8;
        default: break;
    }

    ctx->pc = 0x2fe680u;

    // 0x2fe680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2fe680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2fe684: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fe684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fe688: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fe688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2fe68c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fe68cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fe690: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fe690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fe694: 0x24a5e5c0  addiu       $a1, $a1, -0x1A40
    ctx->pc = 0x2fe694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960576));
    // 0x2fe698: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fe698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe69c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2fe69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fe6a0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2fe6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2fe6a4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FE6A4u;
    SET_GPR_U32(ctx, 31, 0x2FE6ACu);
    ctx->pc = 0x2FE6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE6A4u;
    // 0x2fe6a8: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FE6A4u, 0x2FE6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE6ACu;
label_2fe6ac:
    // 0x2fe6ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fe6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe6b0: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x2FE6B0u;
    SET_GPR_U32(ctx, 31, 0x2FE6B8u);
    ctx->pc = 0x2FE6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE6B0u;
    // 0x2fe6b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x2FE6B0u, 0x2FE6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE6B8u;
label_2fe6b8:
    // 0x2fe6b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fe6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fe6bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2fe6bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe6c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fe6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe6c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE6C4u;
        // 0x2fe6c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE6C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE6CCu;
    // 0x2fe6cc: 0x0  nop
    ctx->pc = 0x2fe6ccu;
    // NOP
    ctx->pc = 0x2fe6d0u;
}
