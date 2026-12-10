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

// Function: sub_00184090
// Address: 0x184090 - 0x1840e0
void sub_00184090_0x184090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184090_0x184090");
#endif

    switch (ctx->pc) {
        case 0x1840acu: goto label_1840ac;
        case 0x1840c0u: goto label_1840c0;
        default: break;
    }

    ctx->pc = 0x184090u;

    // 0x184090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184094: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x184098: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x184098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18409c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18409cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1840a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1840a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1840a4: 0xc061128  jal         func_1844A0
    ctx->pc = 0x1840A4u;
    SET_GPR_U32(ctx, 31, 0x1840ACu);
    ctx->pc = 0x1840A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840A4u;
    // 0x1840a8: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1844A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1844A0u, 0x1840A4u, 0x1840ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840ACu;
label_1840ac:
    // 0x1840ac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1840ACu;
    {
        const bool branch_taken_0x1840ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1840ac) {
            ctx->pc = 0x1840B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1840ACu;
            // 0x1840b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1840C4u;
            goto label_1840c4;
        }
    }
    ctx->pc = 0x1840B4u;
    // 0x1840b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1840b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1840b8: 0xc0611b0  jal         func_1846C0
    ctx->pc = 0x1840B8u;
    SET_GPR_U32(ctx, 31, 0x1840C0u);
    ctx->pc = 0x1840BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1840B8u;
    // 0x1840bc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1846C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1846C0u, 0x1840B8u, 0x1840C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1840C0u;
label_1840c0:
    // 0x1840c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1840c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1840c4:
    // 0x1840c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1840c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1840c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1840c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1840cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1840CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1840D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1840CCu;
        // 0x1840d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1840CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1840D4u;
    // 0x1840d4: 0x0  nop
    ctx->pc = 0x1840d4u;
    // NOP
    // 0x1840d8: 0x0  nop
    ctx->pc = 0x1840d8u;
    // NOP
    // 0x1840dc: 0x0  nop
    ctx->pc = 0x1840dcu;
    // NOP
    ctx->pc = 0x1840e0u;
}
