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

// Function: sub_00256920
// Address: 0x256920 - 0x256970
void sub_00256920_0x256920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256920_0x256920");
#endif

    switch (ctx->pc) {
        case 0x256930u: goto label_256930;
        case 0x256938u: goto label_256938;
        case 0x256940u: goto label_256940;
        case 0x256964u: goto label_256964;
        default: break;
    }

    ctx->pc = 0x256920u;

    // 0x256920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256928: 0xc071084  jal         func_1C4210
    ctx->pc = 0x256928u;
    SET_GPR_U32(ctx, 31, 0x256930u);
    ctx->pc = 0x1C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4210u, 0x256928u, 0x256930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256930u;
label_256930:
    // 0x256930: 0xc09591c  jal         func_256470
    ctx->pc = 0x256930u;
    SET_GPR_U32(ctx, 31, 0x256938u);
    ctx->pc = 0x256934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256930u;
    // 0x256934: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x256470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x256470u, 0x256930u, 0x256938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256938u;
label_256938:
    // 0x256938: 0xc071074  jal         func_1C41D0
    ctx->pc = 0x256938u;
    SET_GPR_U32(ctx, 31, 0x256940u);
    ctx->pc = 0x25693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256938u;
    // 0x25693c: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C41D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C41D0u, 0x256938u, 0x256940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256940u;
label_256940:
    // 0x256940: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256944: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x256944u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x256948: 0x8c44cd28  lw          $a0, -0x32D8($v0)
    ctx->pc = 0x256948u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CD28u));
    // 0x25694c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x25694cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x256950: 0x8c65cd38  lw          $a1, -0x32C8($v1)
    ctx->pc = 0x256950u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x56CD38u));
    // 0x256954: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x256954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x256958: 0x8c46cd3c  lw          $a2, -0x32C4($v0)
    ctx->pc = 0x256958u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x56CD3Cu));
    // 0x25695c: 0xc07102c  jal         func_1C40B0
    ctx->pc = 0x25695Cu;
    SET_GPR_U32(ctx, 31, 0x256964u);
    ctx->pc = 0x256960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25695Cu;
    // 0x256960: 0x24e7cd54  addiu       $a3, $a3, -0x32AC (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C40B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C40B0u, 0x25695Cu, 0x256964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256964u;
label_256964:
    // 0x256964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256968: 0x3e00008  jr          $ra
    ctx->pc = 0x256968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25696Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256968u;
        // 0x25696c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256970u;
}
