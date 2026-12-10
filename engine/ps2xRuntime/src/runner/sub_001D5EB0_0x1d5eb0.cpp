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

// Function: sub_001D5EB0
// Address: 0x1d5eb0 - 0x1d5f20
void sub_001D5EB0_0x1d5eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5EB0_0x1d5eb0");
#endif

    switch (ctx->pc) {
        case 0x1d5eccu: goto label_1d5ecc;
        case 0x1d5ee0u: goto label_1d5ee0;
        case 0x1d5ee8u: goto label_1d5ee8;
        case 0x1d5f00u: goto label_1d5f00;
        case 0x1d5f08u: goto label_1d5f08;
        default: break;
    }

    ctx->pc = 0x1d5eb0u;

    // 0x1d5eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d5eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d5eb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d5eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d5eb8: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D5EB8u;
    {
        const bool branch_taken_0x1d5eb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5EB8u;
        // 0x1d5ebc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5eb8) {
            ctx->pc = 0x1D5F08u;
            goto label_1d5f08;
        }
    }
    ctx->pc = 0x1D5EC0u;
    // 0x1d5ec0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d5ec0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ec4: 0xc0757f0  jal         func_1D5FC0
    ctx->pc = 0x1D5EC4u;
    SET_GPR_U32(ctx, 31, 0x1D5ECCu);
    ctx->pc = 0x1D5EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EC4u;
    // 0x1d5ec8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5FC0u, 0x1D5EC4u, 0x1D5ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5ECCu;
label_1d5ecc:
    // 0x1d5ecc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d5eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ed0: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D5ED0u;
    {
        const bool branch_taken_0x1d5ed0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d5ed0) {
            ctx->pc = 0x1D5F00u;
            goto label_1d5f00;
        }
    }
    ctx->pc = 0x1D5ED8u;
    // 0x1d5ed8: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1D5ED8u;
    SET_GPR_U32(ctx, 31, 0x1D5EE0u);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1D5ED8u, 0x1D5EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EE0u;
label_1d5ee0:
    // 0x1d5ee0: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1D5EE0u;
    SET_GPR_U32(ctx, 31, 0x1D5EE8u);
    ctx->pc = 0x1D5EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EE0u;
    // 0x1d5ee4: 0xa2020077  sb          $v0, 0x77($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 119), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1D5EE0u, 0x1D5EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5EE8u;
label_1d5ee8:
    // 0x1d5ee8: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x1d5ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x1d5eec: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d5eecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d5ef0: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x1d5ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1d5ef4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1d5ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ef8: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1D5EF8u;
    SET_GPR_U32(ctx, 31, 0x1D5F00u);
    ctx->pc = 0x1D5EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5EF8u;
    // 0x1d5efc: 0x24c64f80  addiu       $a2, $a2, 0x4F80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1D5EF8u, 0x1D5F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F00u;
label_1d5f00:
    // 0x1d5f00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D5F00u;
    {
        const bool branch_taken_0x1d5f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F00u;
        // 0x1d5f04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f00) {
            ctx->pc = 0x1D5F0Cu;
            goto label_1d5f0c;
        }
    }
    ctx->pc = 0x1D5F08u;
label_1d5f08:
    // 0x1d5f08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d5f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d5f0c:
    // 0x1d5f0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d5f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5f10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d5f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5f14: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F14u;
        // 0x1d5f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D5F1Cu;
    // 0x1d5f1c: 0x0  nop
    ctx->pc = 0x1d5f1cu;
    // NOP
    ctx->pc = 0x1d5f20u;
}
