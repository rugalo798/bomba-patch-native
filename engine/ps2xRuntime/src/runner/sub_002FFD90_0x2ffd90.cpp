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

// Function: sub_002FFD90
// Address: 0x2ffd90 - 0x2ffe00
void sub_002FFD90_0x2ffd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFD90_0x2ffd90");
#endif

    switch (ctx->pc) {
        case 0x2ffda4u: goto label_2ffda4;
        case 0x2ffdb4u: goto label_2ffdb4;
        case 0x2ffdbcu: goto label_2ffdbc;
        case 0x2ffdc8u: goto label_2ffdc8;
        case 0x2ffdd4u: goto label_2ffdd4;
        case 0x2ffddcu: goto label_2ffddc;
        case 0x2ffde4u: goto label_2ffde4;
        default: break;
    }

    ctx->pc = 0x2ffd90u;

    // 0x2ffd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ffd94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ffd94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ffd98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ffd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ffd9c: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x2FFD9Cu;
    SET_GPR_U32(ctx, 31, 0x2FFDA4u);
    ctx->pc = 0x2FFDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFD9Cu;
    // 0x2ffda0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x2FFD9Cu, 0x2FFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDA4u;
label_2ffda4:
    // 0x2ffda4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FFDA4u;
    {
        const bool branch_taken_0x2ffda4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffda4) {
            ctx->pc = 0x2FFDB4u;
            goto label_2ffdb4;
        }
    }
    ctx->pc = 0x2FFDACu;
    // 0x2ffdac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2FFDACu;
    {
        const bool branch_taken_0x2ffdac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDACu;
        // 0x2ffdb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffdac) {
            ctx->pc = 0x2FFDE8u;
            goto label_2ffde8;
        }
    }
    ctx->pc = 0x2FFDB4u;
label_2ffdb4:
    // 0x2ffdb4: 0xc0c707c  jal         func_31C1F0
    ctx->pc = 0x2FFDB4u;
    SET_GPR_U32(ctx, 31, 0x2FFDBCu);
    ctx->pc = 0x31C1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1F0u, 0x2FFDB4u, 0x2FFDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDBCu;
label_2ffdbc:
    // 0x2ffdbc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2ffdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ffdc0: 0xc0c7114  jal         func_31C450
    ctx->pc = 0x2FFDC0u;
    SET_GPR_U32(ctx, 31, 0x2FFDC8u);
    ctx->pc = 0x2FFDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFDC0u;
    // 0x2ffdc4: 0xa380a188  sb          $zero, -0x5E78($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943112), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C450u, 0x2FFDC0u, 0x2FFDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDC8u;
label_2ffdc8:
    // 0x2ffdc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffdc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffdcc: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2FFDCCu;
    SET_GPR_U32(ctx, 31, 0x2FFDD4u);
    ctx->pc = 0x2FFDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFDCCu;
    // 0x2ffdd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2FFDCCu, 0x2FFDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDD4u;
label_2ffdd4:
    // 0x2ffdd4: 0xc0c96ac  jal         func_325AB0
    ctx->pc = 0x2FFDD4u;
    SET_GPR_U32(ctx, 31, 0x2FFDDCu);
    ctx->pc = 0x2FFDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFDD4u;
    // 0x2ffdd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x325AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x325AB0u, 0x2FFDD4u, 0x2FFDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDDCu;
label_2ffddc:
    // 0x2ffddc: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FFDDCu;
    SET_GPR_U32(ctx, 31, 0x2FFDE4u);
    ctx->pc = 0x2FFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFDDCu;
    // 0x2ffde0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FFDDCu, 0x2FFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFDE4u;
label_2ffde4:
    // 0x2ffde4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2ffde4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ffde8:
    // 0x2ffde8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ffde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ffdec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ffdecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ffdf0: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFDF0u;
        // 0x2ffdf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFDF8u;
    // 0x2ffdf8: 0x0  nop
    ctx->pc = 0x2ffdf8u;
    // NOP
    // 0x2ffdfc: 0x0  nop
    ctx->pc = 0x2ffdfcu;
    // NOP
    ctx->pc = 0x2ffe00u;
}
