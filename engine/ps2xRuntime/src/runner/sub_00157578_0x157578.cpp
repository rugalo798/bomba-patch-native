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

// Function: sub_00157578
// Address: 0x157578 - 0x1575b8
void sub_00157578_0x157578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157578_0x157578");
#endif

    switch (ctx->pc) {
        case 0x1575acu: goto label_1575ac;
        default: break;
    }

    ctx->pc = 0x157578u;

    // 0x157578: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15757c: 0x3c0a000f  lui         $t2, 0xF
    ctx->pc = 0x15757cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)15 << 16));
    // 0x157580: 0xe0582d  daddu       $t3, $a3, $zero
    ctx->pc = 0x157580u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157584: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x157584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157588: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x157588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
    // 0x15758c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15758cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157590: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x157590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x157594: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x157594u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x157598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15759c: 0x354affff  ori         $t2, $t2, 0xFFFF
    ctx->pc = 0x15759cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)65535);
    // 0x1575a0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1575a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1575a4: 0xc055d6e  jal         func_1575B8
    ctx->pc = 0x1575A4u;
    SET_GPR_U32(ctx, 31, 0x1575ACu);
    ctx->pc = 0x1575A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1575A4u;
    // 0x1575a8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1575B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1575B8u, 0x1575A4u, 0x1575ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1575ACu;
label_1575ac:
    // 0x1575ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1575acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1575b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1575B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1575B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575B0u;
        // 0x1575b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1575B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1575B8u;
}
