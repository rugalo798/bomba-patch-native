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

// Function: sub_001B5FC0
// Address: 0x1b5fc0 - 0x1b60b0
void sub_001B5FC0_0x1b5fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5FC0_0x1b5fc0");
#endif

    switch (ctx->pc) {
        case 0x1b6030u: goto label_1b6030;
        case 0x1b6074u: goto label_1b6074;
        case 0x1b6090u: goto label_1b6090;
        default: break;
    }

    ctx->pc = 0x1b5fc0u;

    // 0x1b5fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b5fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b5fc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b5fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b5fc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b5fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b5fcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b5fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b5fd0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1b5fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5fd4: 0x1880002e  blez        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B5FD4u;
    {
        const bool branch_taken_0x1b5fd4 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FD4u;
        // 0x1b5fd8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5fd4) {
            ctx->pc = 0x1B6090u;
            goto label_1b6090;
        }
    }
    ctx->pc = 0x1B5FDCu;
    // 0x1b5fdc: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b5fdcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b5fe0: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B5FE0u;
    {
        const bool branch_taken_0x1b5fe0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5fe0) {
            ctx->pc = 0x1B6090u;
            goto label_1b6090;
        }
    }
    ctx->pc = 0x1B5FE8u;
    // 0x1b5fe8: 0x1a400029  blez        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B5FE8u;
    {
        const bool branch_taken_0x1b5fe8 = (GPR_S64(ctx, 18) <= 0);
        if (branch_taken_0x1b5fe8) {
            ctx->pc = 0x1B6090u;
            goto label_1b6090;
        }
    }
    ctx->pc = 0x1B5FF0u;
    // 0x1b5ff0: 0x2e410281  sltiu       $at, $s2, 0x281
    ctx->pc = 0x1b5ff0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b5ff4: 0x10200026  beqz        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B5FF4u;
    {
        const bool branch_taken_0x1b5ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5ff4) {
            ctx->pc = 0x1B6090u;
            goto label_1b6090;
        }
    }
    ctx->pc = 0x1B5FFCu;
    // 0x1b5ffc: 0x18800010  blez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B5FFCu;
    {
        const bool branch_taken_0x1b5ffc = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1B6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5FFCu;
        // 0x1b6000: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5ffc) {
            ctx->pc = 0x1B6040u;
            goto label_1b6040;
        }
    }
    ctx->pc = 0x1B6004u;
    // 0x1b6004: 0x2c810281  sltiu       $at, $a0, 0x281
    ctx->pc = 0x1b6004u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b6008: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B6008u;
    {
        const bool branch_taken_0x1b6008 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b6008) {
            ctx->pc = 0x1B6040u;
            goto label_1b6040;
        }
    }
    ctx->pc = 0x1B6010u;
    // 0x1b6010: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x1b6010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b6014: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b6018: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b6018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b601c: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b601cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6024: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x1b6024u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b6028: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B6028u;
    SET_GPR_U32(ctx, 31, 0x1B6030u);
    ctx->pc = 0x1B602Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6028u;
    // 0x1b602c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B6028u, 0x1B6030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6030u;
label_1b6030:
    // 0x1b6030: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6034: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6034u;
    {
        const bool branch_taken_0x1b6034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6034) {
            ctx->pc = 0x1B6040u;
            goto label_1b6040;
        }
    }
    ctx->pc = 0x1B603Cu;
    // 0x1b603c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1b603cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b6040:
    // 0x1b6040: 0x1a400010  blez        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B6040u;
    {
        const bool branch_taken_0x1b6040 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1B6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6040u;
        // 0x1b6044: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6040) {
            ctx->pc = 0x1B6084u;
            goto label_1b6084;
        }
    }
    ctx->pc = 0x1B6048u;
    // 0x1b6048: 0x2e410281  sltiu       $at, $s2, 0x281
    ctx->pc = 0x1b6048u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b604c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B604Cu;
    {
        const bool branch_taken_0x1b604c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b604c) {
            ctx->pc = 0x1B6084u;
            goto label_1b6084;
        }
    }
    ctx->pc = 0x1B6054u;
    // 0x1b6054: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x1b6054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1b6058: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b6058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b605c: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b605cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6060: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6064: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6068: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1b6068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b606c: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B606Cu;
    SET_GPR_U32(ctx, 31, 0x1B6074u);
    ctx->pc = 0x1B6070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B606Cu;
    // 0x1b6070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B606Cu, 0x1B6074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6074u;
label_1b6074:
    // 0x1b6074: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6078: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6078u;
    {
        const bool branch_taken_0x1b6078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6078) {
            ctx->pc = 0x1B6084u;
            goto label_1b6084;
        }
    }
    ctx->pc = 0x1B6080u;
    // 0x1b6080: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b6080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6084:
    // 0x1b6084: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6088: 0xc06da48  jal         func_1B6920
    ctx->pc = 0x1B6088u;
    SET_GPR_U32(ctx, 31, 0x1B6090u);
    ctx->pc = 0x1B608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6088u;
    // 0x1b608c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6920u, 0x1B6088u, 0x1B6090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6090u;
label_1b6090:
    // 0x1b6090: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b6090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6094: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6098: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6098u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b609c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b609cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b60a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B60A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60A0u;
        // 0x1b60a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B60A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B60A8u;
    // 0x1b60a8: 0x0  nop
    ctx->pc = 0x1b60a8u;
    // NOP
    // 0x1b60ac: 0x0  nop
    ctx->pc = 0x1b60acu;
    // NOP
    ctx->pc = 0x1b60b0u;
}
