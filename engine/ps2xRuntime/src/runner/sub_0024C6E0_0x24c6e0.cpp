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

// Function: sub_0024C6E0
// Address: 0x24c6e0 - 0x24c740
void sub_0024C6E0_0x24c6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024C6E0_0x24c6e0");
#endif

    switch (ctx->pc) {
        case 0x24c704u: goto label_24c704;
        case 0x24c710u: goto label_24c710;
        case 0x24c724u: goto label_24c724;
        default: break;
    }

    ctx->pc = 0x24c6e0u;

    // 0x24c6e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24c6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24c6e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24c6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24c6e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24c6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24c6ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24c6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24c6f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24c6f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c6f4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x24C6F4u;
    {
        const bool branch_taken_0x24c6f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C6F4u;
        // 0x24c6f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c6f4) {
            ctx->pc = 0x24C710u;
            goto label_24c710;
        }
    }
    ctx->pc = 0x24C6FCu;
    // 0x24c6fc: 0xc06db40  jal         func_1B6D00
    ctx->pc = 0x24C6FCu;
    SET_GPR_U32(ctx, 31, 0x24C704u);
    ctx->pc = 0x24C700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C6FCu;
    // 0x24c700: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D00u, 0x24C6FCu, 0x24C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C704u;
label_24c704:
    // 0x24c704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x24c704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c708: 0xc06da18  jal         func_1B6860
    ctx->pc = 0x24C708u;
    SET_GPR_U32(ctx, 31, 0x24C710u);
    ctx->pc = 0x24C70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C708u;
    // 0x24c70c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6860u, 0x24C708u, 0x24C710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C710u;
label_24c710:
    // 0x24c710: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24C710u;
    {
        const bool branch_taken_0x24c710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x24c710) {
            ctx->pc = 0x24C724u;
            goto label_24c724;
        }
    }
    ctx->pc = 0x24C718u;
    // 0x24c718: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x24c718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x24c71c: 0xc06db8c  jal         func_1B6E30
    ctx->pc = 0x24C71Cu;
    SET_GPR_U32(ctx, 31, 0x24C724u);
    ctx->pc = 0x24C720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C71Cu;
    // 0x24c720: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6E30u, 0x24C71Cu, 0x24C724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C724u;
label_24c724:
    // 0x24c724: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24c724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c728: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24c728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24c72c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24c72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24c730: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24c730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c734: 0x3e00008  jr          $ra
    ctx->pc = 0x24C734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C734u;
        // 0x24c738: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C73Cu;
    // 0x24c73c: 0x0  nop
    ctx->pc = 0x24c73cu;
    // NOP
    ctx->pc = 0x24c740u;
}
