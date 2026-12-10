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

// Function: sub_00345FD0
// Address: 0x345fd0 - 0x346020
void sub_00345FD0_0x345fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345FD0_0x345fd0");
#endif

    switch (ctx->pc) {
        case 0x345fe8u: goto label_345fe8;
        case 0x345ff0u: goto label_345ff0;
        case 0x345ff8u: goto label_345ff8;
        case 0x346000u: goto label_346000;
        case 0x346008u: goto label_346008;
        case 0x346010u: goto label_346010;
        default: break;
    }

    ctx->pc = 0x345fd0u;

    // 0x345fd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x345fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x345fd4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x345fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x345fd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x345fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x345fdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x345fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345fe0: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x345FE0u;
    SET_GPR_U32(ctx, 31, 0x345FE8u);
    ctx->pc = 0x345FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345FE0u;
    // 0x345fe4: 0x8c840020  lw          $a0, 0x20($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x345FE0u, 0x345FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345FE8u;
label_345fe8:
    // 0x345fe8: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x345FE8u;
    SET_GPR_U32(ctx, 31, 0x345FF0u);
    ctx->pc = 0x345FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345FE8u;
    // 0x345fec: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x345FE8u, 0x345FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345FF0u;
label_345ff0:
    // 0x345ff0: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x345FF0u;
    SET_GPR_U32(ctx, 31, 0x345FF8u);
    ctx->pc = 0x345FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345FF0u;
    // 0x345ff4: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x345FF0u, 0x345FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345FF8u;
label_345ff8:
    // 0x345ff8: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x345FF8u;
    SET_GPR_U32(ctx, 31, 0x346000u);
    ctx->pc = 0x345FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345FF8u;
    // 0x345ffc: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x345FF8u, 0x346000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346000u;
label_346000:
    // 0x346000: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x346000u;
    SET_GPR_U32(ctx, 31, 0x346008u);
    ctx->pc = 0x346004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346000u;
    // 0x346004: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x346000u, 0x346008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346008u;
label_346008:
    // 0x346008: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x346008u;
    SET_GPR_U32(ctx, 31, 0x346010u);
    ctx->pc = 0x34600Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346008u;
    // 0x34600c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x346008u, 0x346010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346010u;
label_346010:
    // 0x346010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x346010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x346014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x346014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x346018: 0x3e00008  jr          $ra
    ctx->pc = 0x346018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346018u;
        // 0x34601c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x346020u;
}
