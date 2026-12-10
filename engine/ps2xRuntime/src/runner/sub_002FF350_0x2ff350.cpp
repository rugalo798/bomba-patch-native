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

// Function: sub_002FF350
// Address: 0x2ff350 - 0x2ff3c0
void sub_002FF350_0x2ff350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FF350_0x2ff350");
#endif

    switch (ctx->pc) {
        case 0x2ff380u: goto label_2ff380;
        case 0x2ff388u: goto label_2ff388;
        case 0x2ff390u: goto label_2ff390;
        case 0x2ff398u: goto label_2ff398;
        case 0x2ff3a0u: goto label_2ff3a0;
        case 0x2ff3a8u: goto label_2ff3a8;
        default: break;
    }

    ctx->pc = 0x2ff350u;

    // 0x2ff350: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ff350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2ff354: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ff354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff358: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2ff358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2ff35c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2ff35cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ff360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ff360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ff364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ff364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ff368: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ff368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ff36c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ff36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ff370: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x2ff370u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ff374: 0x8c900040  lw          $s0, 0x40($a0)
    ctx->pc = 0x2ff374u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2ff378: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FF378u;
    SET_GPR_U32(ctx, 31, 0x2FF380u);
    ctx->pc = 0x2FF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF378u;
    // 0x2ff37c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FF378u, 0x2FF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF380u;
label_2ff380:
    // 0x2ff380: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FF380u;
    {
        const bool branch_taken_0x2ff380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ff380) {
            ctx->pc = 0x2FF384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FF380u;
            // 0x2ff384: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FF398u;
            goto label_2ff398;
        }
    }
    ctx->pc = 0x2FF388u;
label_2ff388:
    // 0x2ff388: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FF388u;
    SET_GPR_U32(ctx, 31, 0x2FF390u);
    ctx->pc = 0x2FF38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FF388u;
    // 0x2ff38c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FF388u, 0x2FF390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF390u;
label_2ff390:
    // 0x2ff390: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2FF390u;
    {
        const bool branch_taken_0x2ff390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF390u;
        // 0x2ff394: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff390) {
            ctx->pc = 0x2FF3A8u;
            goto label_2ff3a8;
        }
    }
    ctx->pc = 0x2FF398u;
label_2ff398:
    // 0x2ff398: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FF398u;
    SET_GPR_U32(ctx, 31, 0x2FF3A0u);
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FF398u, 0x2FF3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FF3A0u;
label_2ff3a0:
    // 0x2ff3a0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2FF3A0u;
    {
        const bool branch_taken_0x2ff3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3A0u;
        // 0x2ff3a4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ff3a0) {
            ctx->pc = 0x2FF388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ff388;
        }
    }
    ctx->pc = 0x2FF3A8u;
label_2ff3a8:
    // 0x2ff3a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2ff3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ff3ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ff3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff3b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff3b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff3b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff3b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF3B8u;
        // 0x2ff3bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF3C0u;
}
