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

// Function: sub_001ADF50
// Address: 0x1adf50 - 0x1adfc0
void sub_001ADF50_0x1adf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ADF50_0x1adf50");
#endif

    switch (ctx->pc) {
        case 0x1adf74u: goto label_1adf74;
        case 0x1adf80u: goto label_1adf80;
        case 0x1adf90u: goto label_1adf90;
        case 0x1adf98u: goto label_1adf98;
        default: break;
    }

    ctx->pc = 0x1adf50u;

    // 0x1adf50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1adf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1adf54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1adf54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1adf58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1adf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1adf5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1adf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1adf60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1adf60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1adf64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1adf68: 0x8c900004  lw          $s0, 0x4($a0)
    ctx->pc = 0x1adf68u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1adf6c: 0xc06ae9c  jal         func_1ABA70
    ctx->pc = 0x1ADF6Cu;
    SET_GPR_U32(ctx, 31, 0x1ADF74u);
    ctx->pc = 0x1ADF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF6Cu;
    // 0x1adf70: 0x8c840044  lw          $a0, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ABA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ABA70u, 0x1ADF6Cu, 0x1ADF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF74u;
label_1adf74:
    // 0x1adf74: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x1adf74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x1adf78: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADF78u;
    SET_GPR_U32(ctx, 31, 0x1ADF80u);
    ctx->pc = 0x1ADF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF78u;
    // 0x1adf7c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADF78u, 0x1ADF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF80u;
label_1adf80:
    // 0x1adf80: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1adf80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1adf84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1adf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1adf88: 0xc06b808  jal         func_1AE020
    ctx->pc = 0x1ADF88u;
    SET_GPR_U32(ctx, 31, 0x1ADF90u);
    ctx->pc = 0x1ADF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF88u;
    // 0x1adf8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE020u, 0x1ADF88u, 0x1ADF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF90u;
label_1adf90:
    // 0x1adf90: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1ADF90u;
    SET_GPR_U32(ctx, 31, 0x1ADF98u);
    ctx->pc = 0x1ADF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ADF90u;
    // 0x1adf94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1ADF90u, 0x1ADF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ADF98u;
label_1adf98:
    // 0x1adf98: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1adf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1adf9c: 0xa2030064  sb          $v1, 0x64($s0)
    ctx->pc = 0x1adf9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x1adfa0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1adfa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1adfa4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1adfa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1adfa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1adfa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1adfac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1adfacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1adfb0: 0x3e00008  jr          $ra
    ctx->pc = 0x1ADFB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ADFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ADFB0u;
        // 0x1adfb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ADFB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ADFB8u;
    // 0x1adfb8: 0x0  nop
    ctx->pc = 0x1adfb8u;
    // NOP
    // 0x1adfbc: 0x0  nop
    ctx->pc = 0x1adfbcu;
    // NOP
    ctx->pc = 0x1adfc0u;
}
