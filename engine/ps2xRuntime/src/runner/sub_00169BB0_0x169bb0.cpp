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

// Function: sub_00169BB0
// Address: 0x169bb0 - 0x169c28
void sub_00169BB0_0x169bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00169BB0_0x169bb0");
#endif

    switch (ctx->pc) {
        case 0x169bf0u: goto label_169bf0;
        case 0x169c04u: goto label_169c04;
        default: break;
    }

    ctx->pc = 0x169bb0u;

    // 0x169bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x169bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x169bb4: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x169bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x169bb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x169bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x169bbc: 0x2463807c  addiu       $v1, $v1, -0x7F84
    ctx->pc = 0x169bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934652));
    // 0x169bc0: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x169bc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x169bc4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x169bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x169bc8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x169bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x169bcc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x169bccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36807Cu));
    // 0x169bd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x169bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x169bd4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x169BD4u;
    {
        const bool branch_taken_0x169bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x169BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169BD4u;
        // 0x169bd8: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169bd4) {
            ctx->pc = 0x169C10u;
            goto label_169c10;
        }
    }
    ctx->pc = 0x169BDCu;
    // 0x169bdc: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x169bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x169be0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x169be0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x169be4: 0x24508080  addiu       $s0, $v0, -0x7F80
    ctx->pc = 0x169be4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934656));
    // 0x169be8: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x169be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x169bec: 0x0  nop
    ctx->pc = 0x169becu;
    // NOP
label_169bf0:
    // 0x169bf0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x169bf0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x169bf4: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x169BF4u;
    {
        const bool branch_taken_0x169bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x169bf4) {
            ctx->pc = 0x169BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x169BF4u;
            // 0x169bf8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x169C08u;
            goto label_169c08;
        }
    }
    ctx->pc = 0x169BFCu;
    // 0x169bfc: 0xc05a632  jal         func_1698C8
    ctx->pc = 0x169BFCu;
    SET_GPR_U32(ctx, 31, 0x169C04u);
    ctx->pc = 0x169C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x169BFCu;
    // 0x169c00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1698C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1698C8u, 0x169BFCu, 0x169C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x169C04u;
label_169c04:
    // 0x169c04: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x169c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_169c08:
    // 0x169c08: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x169C08u;
    {
        const bool branch_taken_0x169c08 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x169C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C08u;
        // 0x169c0c: 0x26100044  addiu       $s0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x169c08) {
            ctx->pc = 0x169BF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_169bf0;
        }
    }
    ctx->pc = 0x169C10u;
label_169c10:
    // 0x169c10: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x169c10u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x169c14: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x169c14u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x169c18: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x169c18u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x169c1c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x169c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x169c20: 0x3e00008  jr          $ra
    ctx->pc = 0x169C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x169C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x169C20u;
        // 0x169c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x169C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x169C28u;
}
