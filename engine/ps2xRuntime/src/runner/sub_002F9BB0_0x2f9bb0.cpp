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

// Function: sub_002F9BB0
// Address: 0x2f9bb0 - 0x2f9c40
void sub_002F9BB0_0x2f9bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F9BB0_0x2f9bb0");
#endif

    switch (ctx->pc) {
        case 0x2f9bd4u: goto label_2f9bd4;
        case 0x2f9be4u: goto label_2f9be4;
        case 0x2f9bf0u: goto label_2f9bf0;
        case 0x2f9c00u: goto label_2f9c00;
        case 0x2f9c10u: goto label_2f9c10;
        case 0x2f9c28u: goto label_2f9c28;
        default: break;
    }

    ctx->pc = 0x2f9bb0u;

    // 0x2f9bb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f9bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2f9bb4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f9bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f9bb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f9bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2f9bbc: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x2f9bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2f9bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f9bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f9bc4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f9bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9bc8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f9bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f9bcc: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2F9BCCu;
    SET_GPR_U32(ctx, 31, 0x2F9BD4u);
    ctx->pc = 0x2F9BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9BCCu;
    // 0x2f9bd0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2F9BCCu, 0x2F9BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9BD4u;
label_2f9bd4:
    // 0x2f9bd4: 0x8e300044  lw          $s0, 0x44($s1)
    ctx->pc = 0x2f9bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x2f9bd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f9bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9bdc: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2F9BDCu;
    SET_GPR_U32(ctx, 31, 0x2F9BE4u);
    ctx->pc = 0x2F9BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9BDCu;
    // 0x2f9be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2F9BDCu, 0x2F9BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9BE4u;
label_2f9be4:
    // 0x2f9be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f9be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9be8: 0xc0c2800  jal         func_30A000
    ctx->pc = 0x2F9BE8u;
    SET_GPR_U32(ctx, 31, 0x2F9BF0u);
    ctx->pc = 0x2F9BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9BE8u;
    // 0x2f9bec: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A000u, 0x2F9BE8u, 0x2F9BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9BF0u;
label_2f9bf0:
    // 0x2f9bf0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2f9bf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9bf4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2f9bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2f9bf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F9BF8u;
    SET_GPR_U32(ctx, 31, 0x2F9C00u);
    ctx->pc = 0x2F9BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9BF8u;
    // 0x2f9bfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F9BF8u, 0x2F9C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9C00u;
label_2f9c00:
    // 0x2f9c00: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x2f9c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x2f9c04: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2f9c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2f9c08: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2F9C08u;
    SET_GPR_U32(ctx, 31, 0x2F9C10u);
    ctx->pc = 0x2F9C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9C08u;
    // 0x2f9c0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2F9C08u, 0x2F9C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9C10u;
label_2f9c10:
    // 0x2f9c10: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2f9c10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2f9c14: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x2f9c14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x2f9c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f9c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9c1c: 0x24a5dad0  addiu       $a1, $a1, -0x2530
    ctx->pc = 0x2f9c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957776));
    // 0x2f9c20: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x2F9C20u;
    SET_GPR_U32(ctx, 31, 0x2F9C28u);
    ctx->pc = 0x2F9C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F9C20u;
    // 0x2f9c24: 0x24c62568  addiu       $a2, $a2, 0x2568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x2F9C20u, 0x2F9C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F9C28u;
label_2f9c28:
    // 0x2f9c28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f9c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f9c2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f9c2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f9c30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f9c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f9c34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f9c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f9c38: 0x3e00008  jr          $ra
    ctx->pc = 0x2F9C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F9C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F9C38u;
        // 0x2f9c3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F9C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F9C40u;
}
