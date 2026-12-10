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

// Function: sub_002EF020
// Address: 0x2ef020 - 0x2ef070
void sub_002EF020_0x2ef020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF020_0x2ef020");
#endif

    switch (ctx->pc) {
        case 0x2ef034u: goto label_2ef034;
        default: break;
    }

    ctx->pc = 0x2ef020u;

    // 0x2ef020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ef020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ef024: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ef024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ef028: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ef028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ef02c: 0xc091d2c  jal         func_2474B0
    ctx->pc = 0x2EF02Cu;
    SET_GPR_U32(ctx, 31, 0x2EF034u);
    ctx->pc = 0x2EF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF02Cu;
    // 0x2ef030: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2474B0u, 0x2EF02Cu, 0x2EF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF034u;
label_2ef034:
    // 0x2ef034: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x2ef034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2ef038: 0x3c021062  lui         $v0, 0x1062
    ctx->pc = 0x2ef038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4194 << 16));
    // 0x2ef03c: 0x34424dd3  ori         $v0, $v0, 0x4DD3
    ctx->pc = 0x2ef03cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19923);
    // 0x2ef040: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x2ef040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2ef044: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x2ef044u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x2ef048: 0x0  nop
    ctx->pc = 0x2ef048u;
    // NOP
    // 0x2ef04c: 0x1010  mfhi        $v0
    ctx->pc = 0x2ef04cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ef050: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ef050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ef054: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ef054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ef058: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x2ef058u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x2ef05c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ef060: 0x3e00008  jr          $ra
    ctx->pc = 0x2EF060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF060u;
        // 0x2ef064: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF068u;
    // 0x2ef068: 0x0  nop
    ctx->pc = 0x2ef068u;
    // NOP
    // 0x2ef06c: 0x0  nop
    ctx->pc = 0x2ef06cu;
    // NOP
    ctx->pc = 0x2ef070u;
}
