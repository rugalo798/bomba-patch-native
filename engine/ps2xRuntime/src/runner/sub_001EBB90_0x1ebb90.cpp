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

// Function: sub_001EBB90
// Address: 0x1ebb90 - 0x1ebc40
void sub_001EBB90_0x1ebb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBB90_0x1ebb90");
#endif

    switch (ctx->pc) {
        case 0x1ebbd0u: goto label_1ebbd0;
        case 0x1ebbf4u: goto label_1ebbf4;
        case 0x1ebbfcu: goto label_1ebbfc;
        case 0x1ebc08u: goto label_1ebc08;
        case 0x1ebc10u: goto label_1ebc10;
        case 0x1ebc18u: goto label_1ebc18;
        default: break;
    }

    ctx->pc = 0x1ebb90u;

    // 0x1ebb90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1ebb90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1ebb94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ebb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ebb98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ebb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ebb9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ebb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ebba0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1ebba0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ebba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ebba8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1ebba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebbac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ebbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ebbb0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ebbb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebbb4: 0x12600018  beqz        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EBBB4u;
    {
        const bool branch_taken_0x1ebbb4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBBB4u;
        // 0x1ebbb8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebbb4) {
            ctx->pc = 0x1EBC18u;
            goto label_1ebc18;
        }
    }
    ctx->pc = 0x1EBBBCu;
    // 0x1ebbbc: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x1EBBBCu;
    {
        const bool branch_taken_0x1ebbbc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ebbbc) {
            ctx->pc = 0x1EBC18u;
            goto label_1ebc18;
        }
    }
    ctx->pc = 0x1EBBC4u;
    // 0x1ebbc4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ebbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebbc8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1EBBC8u;
    SET_GPR_U32(ctx, 31, 0x1EBBD0u);
    ctx->pc = 0x1EBBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBBC8u;
    // 0x1ebbcc: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1EBBC8u, 0x1EBBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBD0u;
label_1ebbd0:
    // 0x1ebbd0: 0xaf829c7c  sw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebbd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941820), GPR_U32(ctx, 2));
    // 0x1ebbd4: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x1ebbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    // 0x1ebbd8: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebbdc: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x1ebbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x1ebbe0: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebbe4: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x1ebbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x1ebbe8: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebbec: 0xc07b360  jal         func_1ECD80
    ctx->pc = 0x1EBBECu;
    SET_GPR_U32(ctx, 31, 0x1EBBF4u);
    ctx->pc = 0x1EBBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBBECu;
    // 0x1ebbf0: 0xac50000c  sw          $s0, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ECD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ECD80u, 0x1EBBECu, 0x1EBBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBF4u;
label_1ebbf4:
    // 0x1ebbf4: 0xc07b220  jal         func_1EC880
    ctx->pc = 0x1EBBF4u;
    SET_GPR_U32(ctx, 31, 0x1EBBFCu);
    ctx->pc = 0x1EC880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EC880u, 0x1EBBF4u, 0x1EBBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBBFCu;
label_1ebbfc:
    // 0x1ebbfc: 0x8f829c7c  lw          $v0, -0x6384($gp)
    ctx->pc = 0x1ebbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    // 0x1ebc00: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EBC00u;
    SET_GPR_U32(ctx, 31, 0x1EBC08u);
    ctx->pc = 0x1EBC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC00u;
    // 0x1ebc04: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EBC00u, 0x1EBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC08u;
label_1ebc08:
    // 0x1ebc08: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1EBC08u;
    SET_GPR_U32(ctx, 31, 0x1EBC10u);
    ctx->pc = 0x1EBC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC08u;
    // 0x1ebc0c: 0x8f849c7c  lw          $a0, -0x6384($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1EBC08u, 0x1EBC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC10u;
label_1ebc10:
    // 0x1ebc10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EBC10u;
    {
        const bool branch_taken_0x1ebc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC10u;
        // 0x1ebc14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebc10) {
            ctx->pc = 0x1EBC1Cu;
            goto label_1ebc1c;
        }
    }
    ctx->pc = 0x1EBC18u;
label_1ebc18:
    // 0x1ebc18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ebc18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ebc1c:
    // 0x1ebc1c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ebc1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ebc20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ebc20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ebc24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ebc24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ebc28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ebc28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ebc2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ebc2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ebc30: 0x3e00008  jr          $ra
    ctx->pc = 0x1EBC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC30u;
        // 0x1ebc34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EBC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EBC38u;
    // 0x1ebc38: 0x0  nop
    ctx->pc = 0x1ebc38u;
    // NOP
    // 0x1ebc3c: 0x0  nop
    ctx->pc = 0x1ebc3cu;
    // NOP
    ctx->pc = 0x1ebc40u;
}
