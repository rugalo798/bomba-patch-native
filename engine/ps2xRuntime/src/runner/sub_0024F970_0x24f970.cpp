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

// Function: sub_0024F970
// Address: 0x24f970 - 0x24f9f0
void sub_0024F970_0x24f970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F970_0x24f970");
#endif

    switch (ctx->pc) {
        case 0x24f98cu: goto label_24f98c;
        case 0x24f9a0u: goto label_24f9a0;
        case 0x24f9c4u: goto label_24f9c4;
        case 0x24f9d0u: goto label_24f9d0;
        default: break;
    }

    ctx->pc = 0x24f970u;

    // 0x24f970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f974: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24f974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24f978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24f978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24f97c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f980: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24f980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f984: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x24f984u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x24f988: 0x2610c980  addiu       $s0, $s0, -0x3680
    ctx->pc = 0x24f988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953344));
label_24f98c:
    // 0x24f98c: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x24f98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x24f990: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F990u;
    {
        const bool branch_taken_0x24f990 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f990) {
            ctx->pc = 0x24F9A0u;
            goto label_24f9a0;
        }
    }
    ctx->pc = 0x24F998u;
    // 0x24f998: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x24F998u;
    SET_GPR_U32(ctx, 31, 0x24F9A0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x24F998u, 0x24F9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9A0u;
label_24f9a0:
    // 0x24f9a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x24f9a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x24f9a4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x24f9a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x24f9a8: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x24F9A8u;
    {
        const bool branch_taken_0x24f9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24F9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9A8u;
        // 0x24f9ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f9a8) {
            ctx->pc = 0x24F98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24f98c;
        }
    }
    ctx->pc = 0x24F9B0u;
    // 0x24f9b0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x24f9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x24f9b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24f9b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f9b8: 0x2484c980  addiu       $a0, $a0, -0x3680
    ctx->pc = 0x24f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953344));
    // 0x24f9bc: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x24F9BCu;
    SET_GPR_U32(ctx, 31, 0x24F9C4u);
    ctx->pc = 0x24F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F9BCu;
    // 0x24f9c0: 0x24060038  addiu       $a2, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x24F9BCu, 0x24F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9C4u;
label_24f9c4:
    // 0x24f9c4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x24f9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24f9c8: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x24F9C8u;
    SET_GPR_U32(ctx, 31, 0x24F9D0u);
    ctx->pc = 0x24F9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F9C8u;
    // 0x24f9cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x24F9C8u, 0x24F9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F9D0u;
label_24f9d0:
    // 0x24f9d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f9d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f9d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f9d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x24F9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F9DCu;
        // 0x24f9e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F9E4u;
    // 0x24f9e4: 0x0  nop
    ctx->pc = 0x24f9e4u;
    // NOP
    // 0x24f9e8: 0x0  nop
    ctx->pc = 0x24f9e8u;
    // NOP
    // 0x24f9ec: 0x0  nop
    ctx->pc = 0x24f9ecu;
    // NOP
    ctx->pc = 0x24f9f0u;
}
