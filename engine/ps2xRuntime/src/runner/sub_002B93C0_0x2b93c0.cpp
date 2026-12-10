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

// Function: sub_002B93C0
// Address: 0x2b93c0 - 0x2b9450
void sub_002B93C0_0x2b93c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B93C0_0x2b93c0");
#endif

    switch (ctx->pc) {
        case 0x2b93f4u: goto label_2b93f4;
        case 0x2b9404u: goto label_2b9404;
        case 0x2b940cu: goto label_2b940c;
        case 0x2b941cu: goto label_2b941c;
        case 0x2b942cu: goto label_2b942c;
        case 0x2b9434u: goto label_2b9434;
        default: break;
    }

    ctx->pc = 0x2b93c0u;

    // 0x2b93c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b93c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b93c4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x2b93c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x2b93c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b93c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b93cc: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x2b93ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x2b93d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b93d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b93d4: 0x2463a000  addiu       $v1, $v1, -0x6000
    ctx->pc = 0x2b93d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942720));
    // 0x2b93d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b93d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b93dc: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x2b93dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x2b93e0: 0x3c110063  lui         $s1, 0x63
    ctx->pc = 0x2b93e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)99 << 16));
    // 0x2b93e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b93e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b93e8: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x2b93e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b93ec: 0xc0684a8  jal         func_1A12A0
    ctx->pc = 0x2B93ECu;
    SET_GPR_U32(ctx, 31, 0x2B93F4u);
    ctx->pc = 0x2B93F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B93ECu;
    // 0x2b93f0: 0x26317000  addiu       $s1, $s1, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A12A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A12A0u, 0x2B93ECu, 0x2B93F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B93F4u;
label_2b93f4:
    // 0x2b93f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B93F4u;
    {
        const bool branch_taken_0x2b93f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b93f4) {
            ctx->pc = 0x2B9404u;
            goto label_2b9404;
        }
    }
    ctx->pc = 0x2B93FCu;
    // 0x2b93fc: 0xc0683d8  jal         func_1A0F60
    ctx->pc = 0x2B93FCu;
    SET_GPR_U32(ctx, 31, 0x2B9404u);
    ctx->pc = 0x2B9400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B93FCu;
    // 0x2b9400: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0F60u, 0x2B93FCu, 0x2B9404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9404u;
label_2b9404:
    // 0x2b9404: 0xc053d30  jal         func_14F4C0
    ctx->pc = 0x2B9404u;
    SET_GPR_U32(ctx, 31, 0x2B940Cu);
    ctx->pc = 0x2B9408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9404u;
    // 0x2b9408: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4C0u, 0x2B9404u, 0x2B940Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B940Cu;
label_2b940c:
    // 0x2b940c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B940Cu;
    {
        const bool branch_taken_0x2b940c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b940c) {
            ctx->pc = 0x2B9434u;
            goto label_2b9434;
        }
    }
    ctx->pc = 0x2B9414u;
    // 0x2b9414: 0xc0ae690  jal         func_2B9A40
    ctx->pc = 0x2B9414u;
    SET_GPR_U32(ctx, 31, 0x2B941Cu);
    ctx->pc = 0x2B9A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9A40u, 0x2B9414u, 0x2B941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B941Cu;
label_2b941c:
    // 0x2b941c: 0x2113023  subu        $a2, $s0, $s1
    ctx->pc = 0x2b941cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x2b9420: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b9420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9424: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B9424u;
    SET_GPR_U32(ctx, 31, 0x2B942Cu);
    ctx->pc = 0x2B9428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9424u;
    // 0x2b9428: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B9424u, 0x2B942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B942Cu;
label_2b942c:
    // 0x2b942c: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B942Cu;
    SET_GPR_U32(ctx, 31, 0x2B9434u);
    ctx->pc = 0x2B9430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B942Cu;
    // 0x2b9430: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B942Cu, 0x2B9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9434u;
label_2b9434:
    // 0x2b9434: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b9434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9438: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b943c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b943cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9440: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9440u;
        // 0x2b9444: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9448u;
    // 0x2b9448: 0x0  nop
    ctx->pc = 0x2b9448u;
    // NOP
    // 0x2b944c: 0x0  nop
    ctx->pc = 0x2b944cu;
    // NOP
    ctx->pc = 0x2b9450u;
}
