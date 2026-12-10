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

// Function: sub_002E7AD0
// Address: 0x2e7ad0 - 0x2e7b30
void sub_002E7AD0_0x2e7ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7AD0_0x2e7ad0");
#endif

    switch (ctx->pc) {
        case 0x2e7aecu: goto label_2e7aec;
        case 0x2e7afcu: goto label_2e7afc;
        case 0x2e7b04u: goto label_2e7b04;
        case 0x2e7b14u: goto label_2e7b14;
        default: break;
    }

    ctx->pc = 0x2e7ad0u;

    // 0x2e7ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e7ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e7ad4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e7ad4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e7ad8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e7ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e7adc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e7ae0: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e7ae0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e7ae4: 0xc2e90a4  jal         func_BA4290
    ctx->pc = 0x2E7AE4u;
    SET_GPR_U32(ctx, 31, 0x2E7AECu);
    ctx->pc = 0x2E7AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7AE4u;
    // 0x2e7ae8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA4290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4290u, 0x2E7AE4u, 0x2E7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7AECu;
label_2e7aec:
    // 0x2e7aec: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7AECu;
    {
        const bool branch_taken_0x2e7aec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7aec) {
            ctx->pc = 0x2E7AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7AECu;
            // 0x2e7af0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7AFCu;
            goto label_2e7afc;
        }
    }
    ctx->pc = 0x2E7AF4u;
    // 0x2e7af4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E7AF4u;
    {
        const bool branch_taken_0x2e7af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7AF4u;
        // 0x2e7af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e7af4) {
            ctx->pc = 0x2E7B18u;
            goto label_2e7b18;
        }
    }
    ctx->pc = 0x2E7AFCu;
label_2e7afc:
    // 0x2e7afc: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7AFCu;
    SET_GPR_U32(ctx, 31, 0x2E7B04u);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7AFCu, 0x2E7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7B04u;
label_2e7b04:
    // 0x2e7b04: 0x3c05002e  lui         $a1, 0x2E
    ctx->pc = 0x2e7b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)46 << 16));
    // 0x2e7b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e7b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e7b0c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E7B0Cu;
    SET_GPR_U32(ctx, 31, 0x2E7B14u);
    ctx->pc = 0x2E7B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7B0Cu;
    // 0x2e7b10: 0x24a57b30  addiu       $a1, $a1, 0x7B30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E7B0Cu, 0x2E7B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7B14u;
label_2e7b14:
    // 0x2e7b14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e7b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e7b18:
    // 0x2e7b18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e7b18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e7b1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e7b1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e7b20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e7b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e7b24: 0x3e00008  jr          $ra
    ctx->pc = 0x2E7B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E7B24u;
        // 0x2e7b28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E7B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E7B2Cu;
    // 0x2e7b2c: 0x0  nop
    ctx->pc = 0x2e7b2cu;
    // NOP
    ctx->pc = 0x2e7b30u;
}
