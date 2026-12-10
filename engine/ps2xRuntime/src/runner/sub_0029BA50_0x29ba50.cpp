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

// Function: sub_0029BA50
// Address: 0x29ba50 - 0x29baa0
void sub_0029BA50_0x29ba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029BA50_0x29ba50");
#endif

    switch (ctx->pc) {
        case 0x29ba70u: goto label_29ba70;
        case 0x29ba88u: goto label_29ba88;
        default: break;
    }

    ctx->pc = 0x29ba50u;

    // 0x29ba50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x29ba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x29ba54: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29ba58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29ba58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x29ba5c: 0x8c431e64  lw          $v1, 0x1E64($v0)
    ctx->pc = 0x29ba5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C1E64u));
    // 0x29ba60: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x29BA60u;
    {
        const bool branch_taken_0x29ba60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29ba60) {
            ctx->pc = 0x29BA64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29BA60u;
            // 0x29ba64: 0x308200ff  andi        $v0, $a0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29BA70u;
            goto label_29ba70;
        }
    }
    ctx->pc = 0x29BA68u;
    // 0x29ba68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x29BA68u;
    {
        const bool branch_taken_0x29ba68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29BA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA68u;
        // 0x29ba6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29ba68) {
            ctx->pc = 0x29BA7Cu;
            goto label_29ba7c;
        }
    }
    ctx->pc = 0x29BA70u;
label_29ba70:
    // 0x29ba70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29ba70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29ba74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x29ba74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29ba78: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x29ba78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_29ba7c:
    // 0x29ba7c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29ba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29ba80: 0xc067eb0  jal         func_19FAC0
    ctx->pc = 0x29BA80u;
    SET_GPR_U32(ctx, 31, 0x29BA88u);
    ctx->pc = 0x29BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BA80u;
    // 0x29ba84: 0x24841d30  addiu       $a0, $a0, 0x1D30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FAC0u, 0x29BA80u, 0x29BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BA88u;
label_29ba88:
    // 0x29ba88: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ba88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ba8c: 0xac601e60  sw          $zero, 0x1E60($v1)
    ctx->pc = 0x29ba8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5C1E60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1E60u, _value); } while (0);
    // 0x29ba90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29ba90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ba94: 0x3e00008  jr          $ra
    ctx->pc = 0x29BA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BA94u;
        // 0x29ba98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BA9Cu;
    // 0x29ba9c: 0x0  nop
    ctx->pc = 0x29ba9cu;
    // NOP
    ctx->pc = 0x29baa0u;
}
