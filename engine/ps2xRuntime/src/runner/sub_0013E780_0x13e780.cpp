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

// Function: sub_0013E780
// Address: 0x13e780 - 0x13e7f0
void sub_0013E780_0x13e780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E780_0x13e780");
#endif

    switch (ctx->pc) {
        case 0x13e798u: goto label_13e798;
        case 0x13e7b4u: goto label_13e7b4;
        case 0x13e7d0u: goto label_13e7d0;
        default: break;
    }

    ctx->pc = 0x13e780u;

    // 0x13e780: 0x8c880038  lw          $t0, 0x38($a0)
    ctx->pc = 0x13e780u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x13e784: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13e784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e788: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x13e788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x13e78c: 0x8082b  sltu        $at, $zero, $t0
    ctx->pc = 0x13e78cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e790: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x13E790u;
    {
        const bool branch_taken_0x13e790 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E790u;
        // 0x13e794: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e790) {
            ctx->pc = 0x13E7C0u;
            goto label_13e7c0;
        }
    }
    ctx->pc = 0x13E798u;
label_13e798:
    // 0x13e798: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x13e798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13e79c: 0x54c30005  bnel        $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13E79Cu;
    {
        const bool branch_taken_0x13e79c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x13e79c) {
            ctx->pc = 0x13E7A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13E79Cu;
            // 0x13e7a0: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13E7B4u;
            goto label_13e7b4;
        }
    }
    ctx->pc = 0x13E7A4u;
    // 0x13e7a4: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x13e7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x13e7a8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x13e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x13e7ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13E7ACu;
    {
        const bool branch_taken_0x13e7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7ACu;
        // 0x13e7b0: 0xa0670000  sb          $a3, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7ac) {
            ctx->pc = 0x13E7C0u;
            goto label_13e7c0;
        }
    }
    ctx->pc = 0x13E7B4u;
label_13e7b4:
    // 0x13e7b4: 0x128182b  sltu        $v1, $t1, $t0
    ctx->pc = 0x13e7b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x13e7b8: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x13E7B8u;
    {
        const bool branch_taken_0x13e7b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E7B8u;
        // 0x13e7bc: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e7b8) {
            ctx->pc = 0x13E798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13e798;
        }
    }
    ctx->pc = 0x13E7C0u;
label_13e7c0:
    // 0x13e7c0: 0x3e00008  jr          $ra
    ctx->pc = 0x13E7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E7C8u;
    // 0x13e7c8: 0x0  nop
    ctx->pc = 0x13e7c8u;
    // NOP
    // 0x13e7cc: 0x0  nop
    ctx->pc = 0x13e7ccu;
    // NOP
label_13e7d0:
    // 0x13e7d0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e7d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13e7d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e7d8: 0x2484db00  addiu       $a0, $a0, -0x2500
    ctx->pc = 0x13e7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957824));
    // 0x13e7dc: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x13E7DCu;
    ctx->pc = 0x13E7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E7DCu;
    // 0x13e7e0: 0x240625a0  addiu       $a2, $zero, 0x25A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x13E7E4u;
    // 0x13e7e4: 0x0  nop
    ctx->pc = 0x13e7e4u;
    // NOP
    // 0x13e7e8: 0x0  nop
    ctx->pc = 0x13e7e8u;
    // NOP
    // 0x13e7ec: 0x0  nop
    ctx->pc = 0x13e7ecu;
    // NOP
    ctx->pc = 0x13e7f0u;
}
