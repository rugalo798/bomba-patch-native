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

// Function: sub_0025A990
// Address: 0x25a990 - 0x25a9f0
void sub_0025A990_0x25a990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A990_0x25a990");
#endif

    switch (ctx->pc) {
        case 0x25a9acu: goto label_25a9ac;
        case 0x25a9c0u: goto label_25a9c0;
        default: break;
    }

    ctx->pc = 0x25a990u;

    // 0x25a990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a994: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25a994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25a998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25a998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25a99c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25a99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25a9a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25a9a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a9a4: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x25a9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x25a9a8: 0x2610a100  addiu       $s0, $s0, -0x5F00
    ctx->pc = 0x25a9a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942976));
label_25a9ac:
    // 0x25a9ac: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x25a9acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25a9b0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x25a9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x25a9b4: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x25a9b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x25a9b8: 0xc07aaa4  jal         func_1EAA90
    ctx->pc = 0x25A9B8u;
    SET_GPR_U32(ctx, 31, 0x25A9C0u);
    ctx->pc = 0x25A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A9B8u;
    // 0x25a9bc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA90u, 0x25A9B8u, 0x25A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A9C0u;
label_25a9c0:
    // 0x25a9c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25a9c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25a9c4: 0x2e230004  sltiu       $v1, $s1, 0x4
    ctx->pc = 0x25a9c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x25a9c8: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x25A9C8u;
    {
        const bool branch_taken_0x25a9c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9C8u;
        // 0x25a9cc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a9c8) {
            ctx->pc = 0x25A9ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a9ac;
        }
    }
    ctx->pc = 0x25A9D0u;
    // 0x25a9d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25a9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a9d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25a9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a9d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25a9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x25A9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A9DCu;
        // 0x25a9e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A9E4u;
    // 0x25a9e4: 0x0  nop
    ctx->pc = 0x25a9e4u;
    // NOP
    // 0x25a9e8: 0x0  nop
    ctx->pc = 0x25a9e8u;
    // NOP
    // 0x25a9ec: 0x0  nop
    ctx->pc = 0x25a9ecu;
    // NOP
    ctx->pc = 0x25a9f0u;
}
