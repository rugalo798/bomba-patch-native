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

// Function: sub_001D8040
// Address: 0x1d8040 - 0x1d80d0
void sub_001D8040_0x1d8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D8040_0x1d8040");
#endif

    switch (ctx->pc) {
        case 0x1d8058u: goto label_1d8058;
        case 0x1d8078u: goto label_1d8078;
        default: break;
    }

    ctx->pc = 0x1d8040u;

    // 0x1d8040: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d8040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d8044: 0x90830037  lbu         $v1, 0x37($a0)
    ctx->pc = 0x1d8044u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 55)));
    // 0x1d8048: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x1d8048u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d804c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d804cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d8050: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D8050u;
    {
        const bool branch_taken_0x1d8050 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8050u;
        // 0x1d8054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8050) {
            ctx->pc = 0x1D80C0u;
            goto label_1d80c0;
        }
    }
    ctx->pc = 0x1D8058u;
label_1d8058:
    // 0x1d8058: 0x90c3000a  lbu         $v1, 0xA($a2)
    ctx->pc = 0x1d8058u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1d805c: 0x672818  mult        $a1, $v1, $a3
    ctx->pc = 0x1d805cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1d8060: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d8060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d8064: 0x90830036  lbu         $v1, 0x36($a0)
    ctx->pc = 0x1d8064u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x1d8068: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x1d8068u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1d806c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d806cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d8070: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1D8070u;
    {
        const bool branch_taken_0x1d8070 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8070u;
        // 0x1d8074: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8070) {
            ctx->pc = 0x1D80A8u;
            goto label_1d80a8;
        }
    }
    ctx->pc = 0x1D8078u;
label_1d8078:
    // 0x1d8078: 0x10a40005  beq         $a1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D8078u;
    {
        const bool branch_taken_0x1d8078 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1d8078) {
            ctx->pc = 0x1D8090u;
            goto label_1d8090;
        }
    }
    ctx->pc = 0x1D8080u;
    // 0x1d8080: 0xaca00030  sw          $zero, 0x30($a1)
    ctx->pc = 0x1d8080u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 48), GPR_U32(ctx, 0));
    // 0x1d8084: 0xa0a00036  sb          $zero, 0x36($a1)
    ctx->pc = 0x1d8084u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 54), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d8088: 0xa0a00037  sb          $zero, 0x37($a1)
    ctx->pc = 0x1d8088u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 55), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d808c: 0x0  nop
    ctx->pc = 0x1d808cu;
    // NOP
label_1d8090:
    // 0x1d8090: 0x90830036  lbu         $v1, 0x36($a0)
    ctx->pc = 0x1d8090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x1d8094: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d8094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d8098: 0x103182a  slt         $v1, $t0, $v1
    ctx->pc = 0x1d8098u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d809c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1D809Cu;
    {
        const bool branch_taken_0x1d809c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D80A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D809Cu;
        // 0x1d80a0: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d809c) {
            ctx->pc = 0x1D8078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8078;
        }
    }
    ctx->pc = 0x1D80A4u;
    // 0x1d80a4: 0x0  nop
    ctx->pc = 0x1d80a4u;
    // NOP
label_1d80a8:
    // 0x1d80a8: 0x90830037  lbu         $v1, 0x37($a0)
    ctx->pc = 0x1d80a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 55)));
    // 0x1d80ac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1d80acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d80b0: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x1d80b0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d80b4: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x1D80B4u;
    {
        const bool branch_taken_0x1d80b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d80b4) {
            ctx->pc = 0x1D8058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d8058;
        }
    }
    ctx->pc = 0x1D80BCu;
    // 0x1d80bc: 0x0  nop
    ctx->pc = 0x1d80bcu;
    // NOP
label_1d80c0:
    // 0x1d80c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1D80C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D80C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D80C8u;
    // 0x1d80c8: 0x0  nop
    ctx->pc = 0x1d80c8u;
    // NOP
    // 0x1d80cc: 0x0  nop
    ctx->pc = 0x1d80ccu;
    // NOP
    ctx->pc = 0x1d80d0u;
}
