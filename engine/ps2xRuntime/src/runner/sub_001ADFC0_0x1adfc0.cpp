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

// Function: sub_001ADFC0
// Address: 0x1adfc0 - 0x1ae020
void sub_001ADFC0_0x1adfc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADFC0_0x1adfc0");
#endif

    switch (ctx->pc) {
        case 0x1adfe4u: goto label_1adfe4;
        case 0x1adff0u: goto label_1adff0;
        case 0x1ae000u: goto label_1ae000;
        case 0x1ae008u: goto label_1ae008;
        default: break;
    }

    ctx->pc = 0x1adfc0u;

    // 0x1adfc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1adfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1adfc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1adfc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1adfc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1adfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1adfcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1adfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1adfd0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1adfd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adfd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1adfd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1adfd8: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1adfd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1adfdc: 0xc06ae9c  jal         func_1ABA70
    ctx->pc = 0x1ADFDCu;
    SET_GPR_U32(ctx, 31, 0x1ADFE4u);
    ctx->pc = 0x1ADFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADFDCu;
    // 0x1adfe0: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA70u, 0x1ADFDCu, 0x1ADFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADFE4u;
label_1adfe4:
    // 0x1adfe4: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x1adfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1adfe8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADFE8u;
    SET_GPR_U32(ctx, 31, 0x1ADFF0u);
    ctx->pc = 0x1ADFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADFE8u;
    // 0x1adfec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADFE8u, 0x1ADFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADFF0u;
label_1adff0:
    // 0x1adff0: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1adff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1adff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1adff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adff8: 0xc06b808  jal         func_1AE020
    ctx->pc = 0x1ADFF8u;
    SET_GPR_U32(ctx, 31, 0x1AE000u);
    ctx->pc = 0x1ADFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADFF8u;
    // 0x1adffc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE020u, 0x1ADFF8u, 0x1AE000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE000u;
label_1ae000:
    // 0x1ae000: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AE000u;
    SET_GPR_U32(ctx, 31, 0x1AE008u);
    ctx->pc = 0x1AE004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AE000u;
    // 0x1ae004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AE000u, 0x1AE008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AE008u;
label_1ae008:
    // 0x1ae008: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ae008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ae00c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ae00cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ae010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ae010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ae014: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ae014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ae018: 0x3e00008  jr          $ra
    ctx->pc = 0x1AE018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AE01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AE018u;
        // 0x1ae01c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AE018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AE020u;
}
