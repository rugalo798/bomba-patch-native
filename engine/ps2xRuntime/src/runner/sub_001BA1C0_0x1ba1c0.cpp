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

// Function: sub_001BA1C0
// Address: 0x1ba1c0 - 0x1ba230
void sub_001BA1C0_0x1ba1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BA1C0_0x1ba1c0");
#endif

    switch (ctx->pc) {
        case 0x1ba204u: goto label_1ba204;
        case 0x1ba210u: goto label_1ba210;
        default: break;
    }

    ctx->pc = 0x1ba1c0u;

    // 0x1ba1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1ba1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1ba1c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ba1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ba1c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ba1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ba1cc: 0x8f839c3c  lw          $v1, -0x63C4($gp)
    ctx->pc = 0x1ba1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941756)));
    // 0x1ba1d0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1BA1D0u;
    {
        const bool branch_taken_0x1ba1d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba1d0) {
            ctx->pc = 0x1BA220u;
            goto label_1ba220;
        }
    }
    ctx->pc = 0x1BA1D8u;
    // 0x1ba1d8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1ba1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1ba1dc: 0x3c05001c  lui         $a1, 0x1C
    ctx->pc = 0x1ba1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28 << 16));
    // 0x1ba1e0: 0x3c06001c  lui         $a2, 0x1C
    ctx->pc = 0x1ba1e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28 << 16));
    // 0x1ba1e4: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x1ba1e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x1ba1e8: 0x2484ba00  addiu       $a0, $a0, -0x4600
    ctx->pc = 0x1ba1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949376));
    // 0x1ba1ec: 0x24a5b5d0  addiu       $a1, $a1, -0x4A30
    ctx->pc = 0x1ba1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948304));
    // 0x1ba1f0: 0x24c6b930  addiu       $a2, $a2, -0x46D0
    ctx->pc = 0x1ba1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949168));
    // 0x1ba1f4: 0x2407008c  addiu       $a3, $zero, 0x8C
    ctx->pc = 0x1ba1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x1ba1f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ba1f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba1fc: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x1BA1FCu;
    SET_GPR_U32(ctx, 31, 0x1BA204u);
    ctx->pc = 0x1BA200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA1FCu;
    // 0x1ba200: 0x25293ea0  addiu       $t1, $t1, 0x3EA0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 16032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x1BA1FCu, 0x1BA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA204u;
label_1ba204:
    // 0x1ba204: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba208: 0xc06dd3c  jal         func_1B74F0
    ctx->pc = 0x1BA208u;
    SET_GPR_U32(ctx, 31, 0x1BA210u);
    ctx->pc = 0x1BA20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA208u;
    // 0x1ba20c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74F0u, 0x1BA208u, 0x1BA210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA210u;
label_1ba210:
    // 0x1ba210: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ba210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba214: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1ba214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1ba218: 0xaf909c3c  sw          $s0, -0x63C4($gp)
    ctx->pc = 0x1ba218u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941756), GPR_U32(ctx, 16));
    // 0x1ba21c: 0xac64ae54  sw          $a0, -0x51AC($v1)
    ctx->pc = 0x1ba21cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x37AE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x37AE54u, _value); } while (0);
label_1ba220:
    // 0x1ba220: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ba220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ba224: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ba224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ba228: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA228u;
        // 0x1ba22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA230u;
}
