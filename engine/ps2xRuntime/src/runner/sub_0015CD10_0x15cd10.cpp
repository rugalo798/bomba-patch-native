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

// Function: sub_0015CD10
// Address: 0x15cd10 - 0x15cd60
void sub_0015CD10_0x15cd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015CD10_0x15cd10");
#endif

    switch (ctx->pc) {
        case 0x15cd34u: goto label_15cd34;
        case 0x15cd50u: goto label_15cd50;
        default: break;
    }

    ctx->pc = 0x15cd10u;

    // 0x15cd10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15cd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15cd14: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15cd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15cd18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15cd18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd1c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15cd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15cd20: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15cd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15cd24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15cd28: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x15cd28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x15cd2c: 0xc054684  jal         func_151A10
    ctx->pc = 0x15CD2Cu;
    SET_GPR_U32(ctx, 31, 0x15CD34u);
    ctx->pc = 0x15CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CD2Cu;
    // 0x15cd30: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151A10u, 0x15CD2Cu, 0x15CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15CD34u;
label_15cd34:
    // 0x15cd34: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15cd34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15cd38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15cd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15cd3c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15cd3cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15cd40: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15cd40u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15cd44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15cd44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15cd48: 0x805460a  j           func_151828
    ctx->pc = 0x15CD48u;
    ctx->pc = 0x15CD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15CD48u;
    // 0x15cd4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151828u, 0x15CD48u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15CD50u;
label_15cd50:
    // 0x15cd50: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x15cd50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15cd54: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x15cd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x15cd58: 0x3e00008  jr          $ra
    ctx->pc = 0x15CD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15CD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15CD58u;
        // 0x15cd5c: 0xac86000c  sw          $a2, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15CD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15CD60u;
}
