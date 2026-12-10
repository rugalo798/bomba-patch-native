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

// Function: sub_00307A40
// Address: 0x307a40 - 0x307af0
void sub_00307A40_0x307a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307A40_0x307a40");
#endif

    switch (ctx->pc) {
        case 0x307a5cu: goto label_307a5c;
        case 0x307a64u: goto label_307a64;
        case 0x307a98u: goto label_307a98;
        case 0x307aa0u: goto label_307aa0;
        case 0x307aa8u: goto label_307aa8;
        case 0x307ab0u: goto label_307ab0;
        case 0x307ab8u: goto label_307ab8;
        default: break;
    }

    ctx->pc = 0x307a40u;

    // 0x307a40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x307a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x307a44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x307a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x307a48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x307a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x307a4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x307a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x307a50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x307a50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307a54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x307a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x307a58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x307a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_307a5c:
    // 0x307a5c: 0xc0a1dd8  jal         func_287760
    ctx->pc = 0x307A5Cu;
    SET_GPR_U32(ctx, 31, 0x307A64u);
    ctx->pc = 0x307A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307A5Cu;
    // 0x307a60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287760u, 0x307A5Cu, 0x307A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307A64u;
label_307a64:
    // 0x307a64: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x307a64u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x307a68: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x307A68u;
    {
        const bool branch_taken_0x307a68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x307a68) {
            ctx->pc = 0x307AC0u;
            goto label_307ac0;
        }
    }
    ctx->pc = 0x307A70u;
    // 0x307a70: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x307a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x307a74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x307a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x307a78: 0x24632650  addiu       $v1, $v1, 0x2650
    ctx->pc = 0x307a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9808));
    // 0x307a7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x307a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x307a80: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x307a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x307a84: 0x400008  jr          $v0
    ctx->pc = 0x307A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x307A90u: goto label_307a90;
            case 0x307A98u: goto label_307a98;
            case 0x307AA0u: goto label_307aa0;
            case 0x307AA8u: goto label_307aa8;
            case 0x307AB0u: goto label_307ab0;
            case 0x307AB8u: goto label_307ab8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307A84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x307A8Cu;
    // 0x307a8c: 0x0  nop
    ctx->pc = 0x307a8cu;
    // NOP
label_307a90:
    // 0x307a90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x307A90u;
    {
        const bool branch_taken_0x307a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A90u;
        // 0x307a94: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a90) {
            ctx->pc = 0x307AC0u;
            goto label_307ac0;
        }
    }
    ctx->pc = 0x307A98u;
label_307a98:
    // 0x307a98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x307A98u;
    {
        const bool branch_taken_0x307a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307A98u;
        // 0x307a9c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307a98) {
            ctx->pc = 0x307AC0u;
            goto label_307ac0;
        }
    }
    ctx->pc = 0x307AA0u;
label_307aa0:
    // 0x307aa0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x307AA0u;
    {
        const bool branch_taken_0x307aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AA0u;
        // 0x307aa4: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307aa0) {
            ctx->pc = 0x307AC0u;
            goto label_307ac0;
        }
    }
    ctx->pc = 0x307AA8u;
label_307aa8:
    // 0x307aa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x307AA8u;
    {
        const bool branch_taken_0x307aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AA8u;
        // 0x307aac: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307aa8) {
            ctx->pc = 0x307AC0u;
            goto label_307ac0;
        }
    }
    ctx->pc = 0x307AB0u;
label_307ab0:
    // 0x307ab0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x307AB0u;
    {
        const bool branch_taken_0x307ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AB0u;
        // 0x307ab4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ab0) {
            ctx->pc = 0x307AC0u;
            goto label_307ac0;
        }
    }
    ctx->pc = 0x307AB8u;
label_307ab8:
    // 0x307ab8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x307ab8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307abc: 0x0  nop
    ctx->pc = 0x307abcu;
    // NOP
label_307ac0:
    // 0x307ac0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x307ac0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x307ac4: 0xae110050  sw          $s1, 0x50($s0)
    ctx->pc = 0x307ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 17));
    // 0x307ac8: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x307ac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x307acc: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x307ACCu;
    {
        const bool branch_taken_0x307acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307ACCu;
        // 0x307ad0: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307acc) {
            ctx->pc = 0x307A5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307a5c;
        }
    }
    ctx->pc = 0x307AD4u;
    // 0x307ad4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x307ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x307ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307adc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x307adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x307ae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x307ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x307ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x307ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x307ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x307AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x307AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307AE8u;
        // 0x307aec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x307AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x307AF0u;
}
