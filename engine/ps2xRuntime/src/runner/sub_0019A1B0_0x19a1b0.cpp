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

// Function: sub_0019A1B0
// Address: 0x19a1b0 - 0x19a220
void sub_0019A1B0_0x19a1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A1B0_0x19a1b0");
#endif

    switch (ctx->pc) {
        case 0x19a1ccu: goto label_19a1cc;
        case 0x19a1e0u: goto label_19a1e0;
        case 0x19a1e8u: goto label_19a1e8;
        default: break;
    }

    ctx->pc = 0x19a1b0u;

    // 0x19a1b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19a1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19a1b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19a1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19a1b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19a1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19a1bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19a1c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19a1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19a1c4: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x19a1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x19a1c8: 0x2610fda0  addiu       $s0, $s0, -0x260
    ctx->pc = 0x19a1c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966688));
label_19a1cc:
    // 0x19a1cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x19a1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19a1d0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19A1D0u;
    {
        const bool branch_taken_0x19a1d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a1d0) {
            ctx->pc = 0x19A1F0u;
            goto label_19a1f0;
        }
    }
    ctx->pc = 0x19A1D8u;
    // 0x19a1d8: 0xc050284  jal         func_140A10
    ctx->pc = 0x19A1D8u;
    SET_GPR_U32(ctx, 31, 0x19A1E0u);
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x19A1D8u, 0x19A1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A1E0u;
label_19a1e0:
    // 0x19a1e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19A1E0u;
    SET_GPR_U32(ctx, 31, 0x19A1E8u);
    ctx->pc = 0x19A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A1E0u;
    // 0x19a1e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19A1E0u, 0x19A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A1E8u;
label_19a1e8:
    // 0x19a1e8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x19a1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x19a1ec: 0x0  nop
    ctx->pc = 0x19a1ecu;
    // NOP
label_19a1f0:
    // 0x19a1f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19a1f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19a1f4: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x19a1f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x19a1f8: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x19A1F8u;
    {
        const bool branch_taken_0x19a1f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A1F8u;
        // 0x19a1fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19a1f8) {
            ctx->pc = 0x19A1CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19a1cc;
        }
    }
    ctx->pc = 0x19A200u;
    // 0x19a200: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19a200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19a204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19a204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19a208: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19a208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a20c: 0x3e00008  jr          $ra
    ctx->pc = 0x19A20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A20Cu;
        // 0x19a210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A20Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A214u;
    // 0x19a214: 0x0  nop
    ctx->pc = 0x19a214u;
    // NOP
    // 0x19a218: 0x0  nop
    ctx->pc = 0x19a218u;
    // NOP
    // 0x19a21c: 0x0  nop
    ctx->pc = 0x19a21cu;
    // NOP
    ctx->pc = 0x19a220u;
}
