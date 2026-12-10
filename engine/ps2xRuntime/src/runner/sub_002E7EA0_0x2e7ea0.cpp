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

// Function: sub_002E7EA0
// Address: 0x2e7ea0 - 0x2e7f20
void sub_002E7EA0_0x2e7ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7EA0_0x2e7ea0");
#endif

    switch (ctx->pc) {
        case 0x2e7ed8u: goto label_2e7ed8;
        case 0x2e7ef4u: goto label_2e7ef4;
        case 0x2e7efcu: goto label_2e7efc;
        case 0x2e7f04u: goto label_2e7f04;
        default: break;
    }

    ctx->pc = 0x2e7ea0u;

    // 0x2e7ea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7ea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7ea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7ea8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7eac: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x2e7eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e7eb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e7eb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7eb4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2e7eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x2e7eb8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2e7eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e7ebc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2e7ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2e7ec0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2e7ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x2e7ec4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x2e7ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x2e7ec8: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x2e7ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x2e7ecc: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x2e7eccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x2e7ed0: 0xc07cc1c  jal         func_1F3070
    ctx->pc = 0x2E7ED0u;
    SET_GPR_U32(ctx, 31, 0x2E7ED8u);
    ctx->pc = 0x2E7ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7ED0u;
    // 0x2e7ed4: 0xac400014  sw          $zero, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3070u, 0x2E7ED0u, 0x2E7ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7ED8u;
label_2e7ed8:
    // 0x2e7ed8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e7ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e7edc: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2E7EDCu;
    {
        const bool branch_taken_0x2e7edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e7edc) {
            ctx->pc = 0x2E7EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7EDCu;
            // 0x2e7ee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7EFCu;
            goto label_2e7efc;
        }
    }
    ctx->pc = 0x2E7EE4u;
    // 0x2e7ee4: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e7ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7eec: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7EECu;
    SET_GPR_U32(ctx, 31, 0x2E7EF4u);
    ctx->pc = 0x2E7EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7EECu;
    // 0x2e7ef0: 0x24a57df0  addiu       $a1, $a1, 0x7DF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7EECu, 0x2E7EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7EF4u;
label_2e7ef4:
    // 0x2e7ef4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2E7EF4u;
    {
        const bool branch_taken_0x2e7ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7EF4u;
        // 0x2e7ef8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7ef4) {
            ctx->pc = 0x2E7F08u;
            goto label_2e7f08;
        }
    }
    ctx->pc = 0x2E7EFCu;
label_2e7efc:
    // 0x2e7efc: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E7EFCu;
    SET_GPR_U32(ctx, 31, 0x2E7F04u);
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E7EFCu, 0x2E7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7F04u;
label_2e7f04:
    // 0x2e7f04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e7f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e7f08:
    // 0x2e7f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e7f0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7f10: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7F10u;
        // 0x2e7f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7F18u;
    // 0x2e7f18: 0x0  nop
    ctx->pc = 0x2e7f18u;
    // NOP
    // 0x2e7f1c: 0x0  nop
    ctx->pc = 0x2e7f1cu;
    // NOP
    ctx->pc = 0x2e7f20u;
}
