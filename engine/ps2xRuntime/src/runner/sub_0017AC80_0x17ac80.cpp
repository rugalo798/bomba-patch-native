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

// Function: sub_0017AC80
// Address: 0x17ac80 - 0x17acb0
void sub_0017AC80_0x17ac80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017AC80_0x17ac80");
#endif

    switch (ctx->pc) {
        case 0x17ac80u: goto label_17ac80;
        case 0x17ac84u: goto label_17ac84;
        case 0x17ac88u: goto label_17ac88;
        case 0x17ac8cu: goto label_17ac8c;
        case 0x17ac90u: goto label_17ac90;
        case 0x17ac94u: goto label_17ac94;
        case 0x17ac98u: goto label_17ac98;
        case 0x17ac9cu: goto label_17ac9c;
        case 0x17aca0u: goto label_17aca0;
        case 0x17aca4u: goto label_17aca4;
        case 0x17aca8u: goto label_17aca8;
        case 0x17acacu: goto label_17acac;
        default: break;
    }

    ctx->pc = 0x17ac80u;

label_17ac80:
    // 0x17ac80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17ac80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17ac84:
    // 0x17ac84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17ac84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_17ac88:
    // 0x17ac88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17ac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_17ac8c:
    // 0x17ac8c: 0xc05ea9c  jal         func_17AA70
label_17ac90:
    if (ctx->pc == 0x17AC90u) {
        ctx->pc = 0x17AC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC8Cu;
        // 0x17ac90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AC94u;
        goto label_17ac94;
    }
    ctx->pc = 0x17AC8Cu;
    SET_GPR_U32(ctx, 31, 0x17AC94u);
    ctx->pc = 0x17AC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AC8Cu;
    // 0x17ac90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AA70u, 0x17AC8Cu, 0x17AC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17AC94u;
label_17ac94:
    // 0x17ac94: 0x40f809  jalr        $v0
label_17ac98:
    if (ctx->pc == 0x17AC98u) {
        ctx->pc = 0x17AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC94u;
        // 0x17ac98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17AC9Cu;
        goto label_17ac9c;
    }
    ctx->pc = 0x17AC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17AC9Cu);
        ctx->pc = 0x17AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AC94u;
        // 0x17ac98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AC94u, 0x17AC9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17AC9Cu;
label_17ac9c:
    // 0x17ac9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17ac9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_17aca0:
    // 0x17aca0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17aca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_17aca4:
    // 0x17aca4: 0x3e00008  jr          $ra
label_17aca8:
    if (ctx->pc == 0x17ACA8u) {
        ctx->pc = 0x17ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ACA4u;
        // 0x17aca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17ACACu;
        goto label_17acac;
    }
    ctx->pc = 0x17ACA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ACA4u;
        // 0x17aca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ACA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ACACu;
label_17acac:
    // 0x17acac: 0x0  nop
    ctx->pc = 0x17acacu;
    // NOP
    ctx->pc = 0x17acb0u;
}
