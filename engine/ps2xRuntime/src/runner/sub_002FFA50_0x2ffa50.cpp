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

// Function: sub_002FFA50
// Address: 0x2ffa50 - 0x2ffaa0
void sub_002FFA50_0x2ffa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFA50_0x2ffa50");
#endif

    switch (ctx->pc) {
        case 0x2ffa7cu: goto label_2ffa7c;
        case 0x2ffa8cu: goto label_2ffa8c;
        default: break;
    }

    ctx->pc = 0x2ffa50u;

    // 0x2ffa50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ffa54: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ffa54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ffa58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ffa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ffa5c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ffa5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ffa60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ffa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ffa64: 0x24a5f9b0  addiu       $a1, $a1, -0x650
    ctx->pc = 0x2ffa64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965680));
    // 0x2ffa68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ffa68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffa6c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x2ffa6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ffa70: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2ffa70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ffa74: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FFA74u;
    SET_GPR_U32(ctx, 31, 0x2FFA7Cu);
    ctx->pc = 0x2FFA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFA74u;
    // 0x2ffa78: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FFA74u, 0x2FFA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFA7Cu;
label_2ffa7c:
    // 0x2ffa7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ffa7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffa80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ffa80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffa84: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x2FFA84u;
    SET_GPR_U32(ctx, 31, 0x2FFA8Cu);
    ctx->pc = 0x2FFA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFA84u;
    // 0x2ffa88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x2FFA84u, 0x2FFA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFA8Cu;
label_2ffa8c:
    // 0x2ffa8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ffa8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ffa90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ffa94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ffa94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ffa98: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA98u;
        // 0x2ffa9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFAA0u;
}
