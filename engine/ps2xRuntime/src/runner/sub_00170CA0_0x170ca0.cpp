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

// Function: sub_00170CA0
// Address: 0x170ca0 - 0x170d38
void sub_00170CA0_0x170ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00170CA0_0x170ca0");
#endif

    switch (ctx->pc) {
        case 0x170d00u: goto label_170d00;
        case 0x170d10u: goto label_170d10;
        default: break;
    }

    ctx->pc = 0x170ca0u;

    // 0x170ca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x170ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x170ca4: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170ca8: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x170ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x170cac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x170cacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170cb0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x170cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x170cb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x170cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170cb8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x170cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x170cbc: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x170cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x170cc0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x170cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x170cc4: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x170cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370318u));
    // 0x170cc8: 0x14660005  bne         $v1, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x170CC8u;
    {
        const bool branch_taken_0x170cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x170CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CC8u;
        // 0x170ccc: 0x82440052  lb          $a0, 0x52($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170cc8) {
            ctx->pc = 0x170CE0u;
            goto label_170ce0;
        }
    }
    ctx->pc = 0x170CD0u;
    // 0x170cd0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x170cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x170cd4: 0x8c430310  lw          $v1, 0x310($v0)
    ctx->pc = 0x170cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x370310u));
    // 0x170cd8: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x170CD8u;
    {
        const bool branch_taken_0x170cd8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x170CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CD8u;
        // 0x170cdc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170cd8) {
            ctx->pc = 0x170D20u;
            goto label_170d20;
        }
    }
    ctx->pc = 0x170CE0u;
label_170ce0:
    // 0x170ce0: 0x10a6000e  beq         $a1, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x170CE0u;
    {
        const bool branch_taken_0x170ce0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x170CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CE0u;
        // 0x170ce4: 0xa2450058  sb          $a1, 0x58($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170ce0) {
            ctx->pc = 0x170D1Cu;
            goto label_170d1c;
        }
    }
    ctx->pc = 0x170CE8u;
    // 0x170ce8: 0x1880000d  blez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x170CE8u;
    {
        const bool branch_taken_0x170ce8 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x170CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170CE8u;
        // 0x170cec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170ce8) {
            ctx->pc = 0x170D20u;
            goto label_170d20;
        }
    }
    ctx->pc = 0x170CF0u;
    // 0x170cf0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x170cf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x170cf4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x170cf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x170cf8: 0x26500010  addiu       $s0, $s2, 0x10
    ctx->pc = 0x170cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x170cfc: 0x0  nop
    ctx->pc = 0x170cfcu;
    // NOP
label_170d00:
    // 0x170d00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x170d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x170d04: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x170d04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x170d08: 0xc05a4f0  jal         func_1693C0
    ctx->pc = 0x170D08u;
    SET_GPR_U32(ctx, 31, 0x170D10u);
    ctx->pc = 0x170D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x170D08u;
    // 0x170d0c: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1693C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1693C0u, 0x170D08u, 0x170D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x170D10u;
label_170d10:
    // 0x170d10: 0xa2530059  sb          $s3, 0x59($s2)
    ctx->pc = 0x170d10u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 89), (uint8_t)GPR_U32(ctx, 19));
    // 0x170d14: 0x1620fffa  bnez        $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x170D14u;
    {
        const bool branch_taken_0x170d14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x170D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D14u;
        // 0x170d18: 0xa2400058  sb          $zero, 0x58($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 88), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x170d14) {
            ctx->pc = 0x170D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_170d00;
        }
    }
    ctx->pc = 0x170D1Cu;
label_170d1c:
    // 0x170d1c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x170d1cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_170d20:
    // 0x170d20: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x170d20u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x170d24: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x170d24u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x170d28: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x170d28u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x170d2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x170d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x170d30: 0x3e00008  jr          $ra
    ctx->pc = 0x170D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x170D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x170D30u;
        // 0x170d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x170D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x170D38u;
}
