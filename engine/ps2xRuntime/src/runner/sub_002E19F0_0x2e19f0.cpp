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

// Function: sub_002E19F0
// Address: 0x2e19f0 - 0x2e1a90
void sub_002E19F0_0x2e19f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E19F0_0x2e19f0");
#endif

    switch (ctx->pc) {
        case 0x2e1a00u: goto label_2e1a00;
        case 0x2e1a34u: goto label_2e1a34;
        case 0x2e1a44u: goto label_2e1a44;
        case 0x2e1a4cu: goto label_2e1a4c;
        case 0x2e1a54u: goto label_2e1a54;
        case 0x2e1a64u: goto label_2e1a64;
        case 0x2e1a6cu: goto label_2e1a6c;
        case 0x2e1a74u: goto label_2e1a74;
        case 0x2e1a7cu: goto label_2e1a7c;
        case 0x2e1a84u: goto label_2e1a84;
        default: break;
    }

    ctx->pc = 0x2e19f0u;

    // 0x2e19f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2e19f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2e19f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e19f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2e19f8: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2E19F8u;
    SET_GPR_U32(ctx, 31, 0x2E1A00u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2E19F8u, 0x2E1A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A00u;
label_2e1a00:
    // 0x2e1a00: 0x50400020  beql        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x2E1A00u;
    {
        const bool branch_taken_0x2e1a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a00) {
            ctx->pc = 0x2E1A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E1A00u;
            // 0x2e1a04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1A84u;
            goto label_2e1a84;
        }
    }
    ctx->pc = 0x2E1A08u;
    // 0x2e1a08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e1a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e1a0c: 0x8042d1a4  lb          $v0, -0x2E5C($v0)
    ctx->pc = 0x2e1a0cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A4u));
    // 0x2e1a10: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2E1A10u;
    {
        const bool branch_taken_0x2e1a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a10) {
            ctx->pc = 0x2E1A44u;
            goto label_2e1a44;
        }
    }
    ctx->pc = 0x2E1A18u;
    // 0x2e1a18: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2e1a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2e1a1c: 0x8c4254f0  lw          $v0, 0x54F0($v0)
    ctx->pc = 0x2e1a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C54F0u));
    // 0x2e1a20: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x2e1a20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2e1a24: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2E1A24u;
    {
        const bool branch_taken_0x2e1a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a24) {
            ctx->pc = 0x2E1A74u;
            goto label_2e1a74;
        }
    }
    ctx->pc = 0x2E1A2Cu;
    // 0x2e1a2c: 0xc067950  jal         func_19E540
    ctx->pc = 0x2E1A2Cu;
    SET_GPR_U32(ctx, 31, 0x2E1A34u);
    ctx->pc = 0x19E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E540u, 0x2E1A2Cu, 0x2E1A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A34u;
label_2e1a34:
    // 0x2e1a34: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2E1A34u;
    {
        const bool branch_taken_0x2e1a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a34) {
            ctx->pc = 0x2E1A64u;
            goto label_2e1a64;
        }
    }
    ctx->pc = 0x2E1A3Cu;
    // 0x2e1a3c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2E1A3Cu;
    {
        const bool branch_taken_0x2e1a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A3Cu;
        // 0x2e1a40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1a3c) {
            ctx->pc = 0x2E1A84u;
            goto label_2e1a84;
        }
    }
    ctx->pc = 0x2E1A44u;
label_2e1a44:
    // 0x2e1a44: 0xc0672a0  jal         func_19CA80
    ctx->pc = 0x2E1A44u;
    SET_GPR_U32(ctx, 31, 0x2E1A4Cu);
    ctx->pc = 0x19CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CA80u, 0x2E1A44u, 0x2E1A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A4Cu;
label_2e1a4c:
    // 0x2e1a4c: 0xc0ae494  jal         func_2B9250
    ctx->pc = 0x2E1A4Cu;
    SET_GPR_U32(ctx, 31, 0x2E1A54u);
    ctx->pc = 0x2B9250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9250u, 0x2E1A4Cu, 0x2E1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A54u;
label_2e1a54:
    // 0x2e1a54: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e1a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e1a58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e1a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e1a5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2E1A5Cu;
    {
        const bool branch_taken_0x2e1a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A5Cu;
        // 0x2e1a60: 0xa060d1a4  sb          $zero, -0x2E5C($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294955428), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1a5c) {
            ctx->pc = 0x2E1A84u;
            goto label_2e1a84;
        }
    }
    ctx->pc = 0x2E1A64u;
label_2e1a64:
    // 0x2e1a64: 0xc0672a0  jal         func_19CA80
    ctx->pc = 0x2E1A64u;
    SET_GPR_U32(ctx, 31, 0x2E1A6Cu);
    ctx->pc = 0x19CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CA80u, 0x2E1A64u, 0x2E1A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A6Cu;
label_2e1a6c:
    // 0x2e1a6c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x2E1A6Cu;
    {
        const bool branch_taken_0x2e1a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a6c) {
            ctx->pc = 0x2E1A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1a4c;
        }
    }
    ctx->pc = 0x2E1A74u;
label_2e1a74:
    // 0x2e1a74: 0xc067364  jal         func_19CD90
    ctx->pc = 0x2E1A74u;
    SET_GPR_U32(ctx, 31, 0x2E1A7Cu);
    ctx->pc = 0x19CD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CD90u, 0x2E1A74u, 0x2E1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1A7Cu;
label_2e1a7c:
    // 0x2e1a7c: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x2E1A7Cu;
    {
        const bool branch_taken_0x2e1a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1a7c) {
            ctx->pc = 0x2E1A4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1a4c;
        }
    }
    ctx->pc = 0x2E1A84u;
label_2e1a84:
    // 0x2e1a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e1a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e1a88: 0x3e00008  jr          $ra
    ctx->pc = 0x2E1A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E1A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1A88u;
        // 0x2e1a8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E1A90u;
}
