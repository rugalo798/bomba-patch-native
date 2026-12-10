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

// Function: sub_003536E0
// Address: 0x3536e0 - 0x353730
void sub_003536E0_0x3536e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003536E0_0x3536e0");
#endif

    switch (ctx->pc) {
        case 0x3536f4u: goto label_3536f4;
        case 0x353704u: goto label_353704;
        case 0x35370cu: goto label_35370c;
        case 0x353714u: goto label_353714;
        default: break;
    }

    ctx->pc = 0x3536e0u;

    // 0x3536e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3536e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3536e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3536e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3536e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3536e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3536ec: 0xc0c5afc  jal         func_316BF0
    ctx->pc = 0x3536ECu;
    SET_GPR_U32(ctx, 31, 0x3536F4u);
    ctx->pc = 0x3536F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3536ECu;
    // 0x3536f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x3536ECu, 0x3536F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3536F4u;
label_3536f4:
    // 0x3536f4: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3536F4u;
    {
        const bool branch_taken_0x3536f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3536f4) {
            ctx->pc = 0x3536F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3536F4u;
            // 0x3536f8: 0xa380a184  sb          $zero, -0x5E7C($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294943108), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x353704u;
            goto label_353704;
        }
    }
    ctx->pc = 0x3536FCu;
    // 0x3536fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3536FCu;
    {
        const bool branch_taken_0x3536fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x353700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3536FCu;
        // 0x353700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3536fc) {
            ctx->pc = 0x353718u;
            goto label_353718;
        }
    }
    ctx->pc = 0x353704u;
label_353704:
    // 0x353704: 0xc08c3cc  jal         func_230F30
    ctx->pc = 0x353704u;
    SET_GPR_U32(ctx, 31, 0x35370Cu);
    ctx->pc = 0x230F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230F30u, 0x353704u, 0x35370Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35370Cu;
label_35370c:
    // 0x35370c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x35370Cu;
    SET_GPR_U32(ctx, 31, 0x353714u);
    ctx->pc = 0x353710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35370Cu;
    // 0x353710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x35370Cu, 0x353714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353714u;
label_353714:
    // 0x353714: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x353714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_353718:
    // 0x353718: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x353718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35371c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x35371cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353720: 0x3e00008  jr          $ra
    ctx->pc = 0x353720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353720u;
        // 0x353724: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353728u;
    // 0x353728: 0x0  nop
    ctx->pc = 0x353728u;
    // NOP
    // 0x35372c: 0x0  nop
    ctx->pc = 0x35372cu;
    // NOP
    ctx->pc = 0x353730u;
}
