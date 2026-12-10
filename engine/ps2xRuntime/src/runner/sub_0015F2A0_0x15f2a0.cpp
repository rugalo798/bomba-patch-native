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

// Function: sub_0015F2A0
// Address: 0x15f2a0 - 0x15f320
void sub_0015F2A0_0x15f2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F2A0_0x15f2a0");
#endif

    switch (ctx->pc) {
        case 0x15f2c4u: goto label_15f2c4;
        case 0x15f2d8u: goto label_15f2d8;
        case 0x15f2ecu: goto label_15f2ec;
        default: break;
    }

    ctx->pc = 0x15f2a0u;

    // 0x15f2a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15f2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15f2a4: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15f2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15f2a8: 0x3c130036  lui         $s3, 0x36
    ctx->pc = 0x15f2a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)54 << 16));
    // 0x15f2ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f2b0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f2b4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15f2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15f2b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15f2b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15f2bc: 0xc057842  jal         func_15E108
    ctx->pc = 0x15F2BCu;
    SET_GPR_U32(ctx, 31, 0x15F2C4u);
    ctx->pc = 0x15F2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F2BCu;
    // 0x15f2c0: 0x26646454  addiu       $a0, $s3, 0x6454 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 25684));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E108u, 0x15F2BCu, 0x15F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2C4u;
label_15f2c4:
    // 0x15f2c4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x15F2C4u;
    {
        const bool branch_taken_0x15f2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x15F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F2C4u;
        // 0x15f2c8: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f2c4) {
            ctx->pc = 0x15F300u;
            goto label_15f300;
        }
    }
    ctx->pc = 0x15F2CCu;
    // 0x15f2cc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15f2ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f2d0: 0x24506460  addiu       $s0, $v0, 0x6460
    ctx->pc = 0x15f2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 25696));
    // 0x15f2d4: 0x24110027  addiu       $s1, $zero, 0x27
    ctx->pc = 0x15f2d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
label_15f2d8:
    // 0x15f2d8: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x15f2d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15f2dc: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x15F2DCu;
    {
        const bool branch_taken_0x15f2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x15f2dc) {
            ctx->pc = 0x15F2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15F2DCu;
            // 0x15f2e0: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15F2F0u;
            goto label_15f2f0;
        }
    }
    ctx->pc = 0x15F2E4u;
    // 0x15f2e4: 0xc057c26  jal         func_15F098
    ctx->pc = 0x15F2E4u;
    SET_GPR_U32(ctx, 31, 0x15F2ECu);
    ctx->pc = 0x15F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F2E4u;
    // 0x15f2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F098u, 0x15F2E4u, 0x15F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F2ECu;
label_15f2ec:
    // 0x15f2ec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x15f2ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_15f2f0:
    // 0x15f2f0: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15F2F0u;
    {
        const bool branch_taken_0x15f2f0 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x15F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F2F0u;
        // 0x15f2f4: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15f2f0) {
            ctx->pc = 0x15F2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15f2d8;
        }
    }
    ctx->pc = 0x15F2F8u;
    // 0x15f2f8: 0x26626454  addiu       $v0, $s3, 0x6454
    ctx->pc = 0x15f2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 25684));
    // 0x15f2fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x15f2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_15f300:
    // 0x15f300: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f300u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f304: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f304u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f308: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15f308u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f30c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15f30cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f310: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x15f310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15f314: 0x3e00008  jr          $ra
    ctx->pc = 0x15F314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F314u;
        // 0x15f318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F31Cu;
    // 0x15f31c: 0x0  nop
    ctx->pc = 0x15f31cu;
    // NOP
    ctx->pc = 0x15f320u;
}
