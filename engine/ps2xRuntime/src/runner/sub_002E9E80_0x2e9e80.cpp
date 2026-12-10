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

// Function: sub_002E9E80
// Address: 0x2e9e80 - 0x2e9f50
void sub_002E9E80_0x2e9e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E9E80_0x2e9e80");
#endif

    switch (ctx->pc) {
        case 0x2e9ea4u: goto label_2e9ea4;
        case 0x2e9eb8u: goto label_2e9eb8;
        case 0x2e9eccu: goto label_2e9ecc;
        case 0x2e9ef0u: goto label_2e9ef0;
        case 0x2e9f08u: goto label_2e9f08;
        case 0x2e9f24u: goto label_2e9f24;
        case 0x2e9f34u: goto label_2e9f34;
        default: break;
    }

    ctx->pc = 0x2e9e80u;

    // 0x2e9e80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e9e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e9e84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e9e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e9e88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e9e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e9e8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e9e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e9e90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e9e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9e94: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e9e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e9e98: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e9e98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e9e9c: 0xc2e90bc  jal         func_BA42F0
    ctx->pc = 0x2E9E9Cu;
    SET_GPR_U32(ctx, 31, 0x2E9EA4u);
    ctx->pc = 0x2E9EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9E9Cu;
    // 0x2e9ea0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBA42F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA42F0u, 0x2E9E9Cu, 0x2E9EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9EA4u;
label_2e9ea4:
    // 0x2e9ea4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9EA4u;
    {
        const bool branch_taken_0x2e9ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9ea4) {
            ctx->pc = 0x2E9EB0u;
            goto label_2e9eb0;
        }
    }
    ctx->pc = 0x2E9EACu;
    // 0x2e9eac: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x2e9eacu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_2e9eb0:
    // 0x2e9eb0: 0xc262228  jal         func_9888A0
    ctx->pc = 0x2E9EB0u;
    SET_GPR_U32(ctx, 31, 0x2E9EB8u);
    ctx->pc = 0x9888A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9888A0u, 0x2E9EB0u, 0x2E9EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9EB8u;
label_2e9eb8:
    // 0x2e9eb8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9EB8u;
    {
        const bool branch_taken_0x2e9eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e9eb8) {
            ctx->pc = 0x2E9EC4u;
            goto label_2e9ec4;
        }
    }
    ctx->pc = 0x2E9EC0u;
    // 0x2e9ec0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e9ec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e9ec4:
    // 0x2e9ec4: 0xc26d06c  jal         func_9B41B0
    ctx->pc = 0x2E9EC4u;
    SET_GPR_U32(ctx, 31, 0x2E9ECCu);
    ctx->pc = 0x2E9EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9EC4u;
    // 0x2e9ec8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9B41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9B41B0u, 0x2E9EC4u, 0x2E9ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9ECCu;
label_2e9ecc:
    // 0x2e9ecc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2e9eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2e9ed0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2e9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2e9ed4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2E9ED4u;
    {
        const bool branch_taken_0x2e9ed4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9ed4) {
            ctx->pc = 0x2E9EE0u;
            goto label_2e9ee0;
        }
    }
    ctx->pc = 0x2E9EDCu;
    // 0x2e9edc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e9edcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e9ee0:
    // 0x2e9ee0: 0x56400003  bnel        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E9EE0u;
    {
        const bool branch_taken_0x2e9ee0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9ee0) {
            ctx->pc = 0x2E9EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9EE0u;
            // 0x2e9ee4: 0x8e030024  lw          $v1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9EF0u;
            goto label_2e9ef0;
        }
    }
    ctx->pc = 0x2E9EE8u;
    // 0x2e9ee8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2E9EE8u;
    {
        const bool branch_taken_0x2e9ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E9EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9EE8u;
        // 0x2e9eec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9ee8) {
            ctx->pc = 0x2E9F38u;
            goto label_2e9f38;
        }
    }
    ctx->pc = 0x2E9EF0u;
label_2e9ef0:
    // 0x2e9ef0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9ef4: 0x24426ed0  addiu       $v0, $v0, 0x6ED0
    ctx->pc = 0x2e9ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28368));
    // 0x2e9ef8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e9ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e9efc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e9efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e9f00: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E9F00u;
    SET_GPR_U32(ctx, 31, 0x2E9F08u);
    ctx->pc = 0x2E9F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9F00u;
    // 0x2e9f04: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E9F00u, 0x2E9F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9F08u;
label_2e9f08:
    // 0x2e9f08: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e9f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e9f0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e9f10: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E9F10u;
    {
        const bool branch_taken_0x2e9f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e9f10) {
            ctx->pc = 0x2E9F24u;
            goto label_2e9f24;
        }
    }
    ctx->pc = 0x2E9F18u;
    // 0x2e9f18: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e9f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e9f1c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E9F1Cu;
    SET_GPR_U32(ctx, 31, 0x2E9F24u);
    ctx->pc = 0x2E9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9F1Cu;
    // 0x2e9f20: 0x8c446ed0  lw          $a0, 0x6ED0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E9F1Cu, 0x2E9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9F24u;
label_2e9f24:
    // 0x2e9f24: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e9f24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e9f28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e9f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e9f2c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E9F2Cu;
    SET_GPR_U32(ctx, 31, 0x2E9F34u);
    ctx->pc = 0x2E9F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9F2Cu;
    // 0x2e9f30: 0x24a59f50  addiu       $a1, $a1, -0x60B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E9F2Cu, 0x2E9F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9F34u;
label_2e9f34:
    // 0x2e9f34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e9f38:
    // 0x2e9f38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e9f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e9f3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e9f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e9f40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e9f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e9f44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e9f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e9f48: 0x3e00008  jr          $ra
    ctx->pc = 0x2E9F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9F48u;
        // 0x2e9f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E9F50u;
}
