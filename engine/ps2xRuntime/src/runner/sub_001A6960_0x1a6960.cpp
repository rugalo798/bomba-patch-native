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

// Function: sub_001A6960
// Address: 0x1a6960 - 0x1a69d0
void sub_001A6960_0x1a6960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6960_0x1a6960");
#endif

    switch (ctx->pc) {
        case 0x1a6978u: goto label_1a6978;
        case 0x1a6988u: goto label_1a6988;
        case 0x1a69a8u: goto label_1a69a8;
        case 0x1a69b0u: goto label_1a69b0;
        case 0x1a69b8u: goto label_1a69b8;
        default: break;
    }

    ctx->pc = 0x1a6960u;

    // 0x1a6960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a6960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a6964: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a6964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a6968: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a6968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a696c: 0x8f909ba0  lw          $s0, -0x6460($gp)
    ctx->pc = 0x1a696cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941600)));
    // 0x1a6970: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A6970u;
    {
        const bool branch_taken_0x1a6970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6970) {
            ctx->pc = 0x1A69A0u;
            goto label_1a69a0;
        }
    }
    ctx->pc = 0x1A6978u;
label_1a6978:
    // 0x1a6978: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x1a6978u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a697c: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1A697Cu;
    {
        const bool branch_taken_0x1a697c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a697c) {
            ctx->pc = 0x1A6980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A697Cu;
            // 0x1a6980: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A69A8u;
            goto label_1a69a8;
        }
    }
    ctx->pc = 0x1A6984u;
    // 0x1a6984: 0x0  nop
    ctx->pc = 0x1a6984u;
    // NOP
label_1a6988:
    // 0x1a6988: 0x8e100024  lw          $s0, 0x24($s0)
    ctx->pc = 0x1a6988u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1a698c: 0x0  nop
    ctx->pc = 0x1a698cu;
    // NOP
    // 0x1a6990: 0x0  nop
    ctx->pc = 0x1a6990u;
    // NOP
    // 0x1a6994: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A6994u;
    {
        const bool branch_taken_0x1a6994 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a6994) {
            ctx->pc = 0x1A6978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6978;
        }
    }
    ctx->pc = 0x1A699Cu;
    // 0x1a699c: 0x0  nop
    ctx->pc = 0x1a699cu;
    // NOP
label_1a69a0:
    // 0x1a69a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A69A0u;
    {
        const bool branch_taken_0x1a69a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a69a0) {
            ctx->pc = 0x1A69B8u;
            goto label_1a69b8;
        }
    }
    ctx->pc = 0x1A69A8u;
label_1a69a8:
    // 0x1a69a8: 0xc069a74  jal         func_1A69D0
    ctx->pc = 0x1A69A8u;
    SET_GPR_U32(ctx, 31, 0x1A69B0u);
    ctx->pc = 0x1A69D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A69D0u, 0x1A69A8u, 0x1A69B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A69B0u;
label_1a69b0:
    // 0x1a69b0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1A69B0u;
    {
        const bool branch_taken_0x1a69b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a69b0) {
            ctx->pc = 0x1A6988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6988;
        }
    }
    ctx->pc = 0x1A69B8u;
label_1a69b8:
    // 0x1a69b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a69b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a69bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a69bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a69c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A69C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A69C0u;
        // 0x1a69c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A69C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A69C8u;
    // 0x1a69c8: 0x0  nop
    ctx->pc = 0x1a69c8u;
    // NOP
    // 0x1a69cc: 0x0  nop
    ctx->pc = 0x1a69ccu;
    // NOP
    ctx->pc = 0x1a69d0u;
}
