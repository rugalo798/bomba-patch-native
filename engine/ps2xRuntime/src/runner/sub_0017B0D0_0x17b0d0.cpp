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

// Function: sub_0017B0D0
// Address: 0x17b0d0 - 0x17b130
void sub_0017B0D0_0x17b0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B0D0_0x17b0d0");
#endif

    switch (ctx->pc) {
        case 0x17b0f8u: goto label_17b0f8;
        case 0x17b104u: goto label_17b104;
        case 0x17b10cu: goto label_17b10c;
        case 0x17b114u: goto label_17b114;
        case 0x17b11cu: goto label_17b11c;
        default: break;
    }

    ctx->pc = 0x17b0d0u;

    // 0x17b0d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17b0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17b0d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17b0d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17b0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17b0dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x17b0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x17b0e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b0e4: 0x244298c8  addiu       $v0, $v0, -0x6738
    ctx->pc = 0x17b0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940872));
    // 0x17b0e8: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x17b0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17b0ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x17b0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x17b0f0: 0xc049700  jal         func_125C00
    ctx->pc = 0x17B0F0u;
    SET_GPR_U32(ctx, 31, 0x17B0F8u);
    ctx->pc = 0x17B0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B0F0u;
    // 0x17b0f4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125C00u, 0x17B0F0u, 0x17B0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B0F8u;
label_17b0f8:
    // 0x17b0f8: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x17b0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x17b0fc: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17B0FCu;
    {
        const bool branch_taken_0x17b0fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17b0fc) {
            ctx->pc = 0x17B100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17B0FCu;
            // 0x17b100: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17B10Cu;
            goto label_17b10c;
        }
    }
    ctx->pc = 0x17B104u;
label_17b104:
    // 0x17b104: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17B104u;
    {
        const bool branch_taken_0x17b104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B104u;
        // 0x17b108: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b104) {
            ctx->pc = 0x17B11Cu;
            goto label_17b11c;
        }
    }
    ctx->pc = 0x17B10Cu;
label_17b10c:
    // 0x17b10c: 0xc04989c  jal         func_126270
    ctx->pc = 0x17B10Cu;
    SET_GPR_U32(ctx, 31, 0x17B114u);
    ctx->pc = 0x126270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126270u, 0x17B10Cu, 0x17B114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B114u;
label_17b114:
    // 0x17b114: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x17B114u;
    {
        const bool branch_taken_0x17b114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b114) {
            ctx->pc = 0x17B104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b104;
        }
    }
    ctx->pc = 0x17B11Cu;
label_17b11c:
    // 0x17b11c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b11cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b120: 0x3e00008  jr          $ra
    ctx->pc = 0x17B120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B120u;
        // 0x17b124: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B128u;
    // 0x17b128: 0x0  nop
    ctx->pc = 0x17b128u;
    // NOP
    // 0x17b12c: 0x0  nop
    ctx->pc = 0x17b12cu;
    // NOP
    ctx->pc = 0x17b130u;
}
