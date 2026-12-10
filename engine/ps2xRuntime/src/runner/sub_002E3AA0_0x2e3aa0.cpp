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

// Function: sub_002E3AA0
// Address: 0x2e3aa0 - 0x2e3b00
void sub_002E3AA0_0x2e3aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E3AA0_0x2e3aa0");
#endif

    switch (ctx->pc) {
        case 0x2e3ac0u: goto label_2e3ac0;
        case 0x2e3ae0u: goto label_2e3ae0;
        default: break;
    }

    ctx->pc = 0x2e3aa0u;

    // 0x2e3aa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e3aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e3aa4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2e3aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2e3aa8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e3aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e3aac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e3aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e3ab0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e3ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3ab4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e3ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e3ab8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2E3AB8u;
    SET_GPR_U32(ctx, 31, 0x2E3AC0u);
    ctx->pc = 0x2E3ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3AB8u;
    // 0x2e3abc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2E3AB8u, 0x2E3AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3AC0u;
label_2e3ac0:
    // 0x2e3ac0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e3ac0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3ac4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E3AC4u;
    {
        const bool branch_taken_0x2e3ac4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3ac4) {
            ctx->pc = 0x2E3AE8u;
            goto label_2e3ae8;
        }
    }
    ctx->pc = 0x2E3ACCu;
    // 0x2e3acc: 0x1a200006  blez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E3ACCu;
    {
        const bool branch_taken_0x2e3acc = (GPR_S64(ctx, 17) <= 0);
        if (branch_taken_0x2e3acc) {
            ctx->pc = 0x2E3AE8u;
            goto label_2e3ae8;
        }
    }
    ctx->pc = 0x2E3AD4u;
    // 0x2e3ad4: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x2e3ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2e3ad8: 0xc053d10  jal         func_14F440
    ctx->pc = 0x2E3AD8u;
    SET_GPR_U32(ctx, 31, 0x2E3AE0u);
    ctx->pc = 0x2E3ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3AD8u;
    // 0x2e3adc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x2E3AD8u, 0x2E3AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3AE0u;
label_2e3ae0:
    // 0x2e3ae0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e3ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2e3ae4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x2e3ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_2e3ae8:
    // 0x2e3ae8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2e3ae8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e3aec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e3aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e3af0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e3af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e3af4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e3af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e3af8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E3AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E3AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3AF8u;
        // 0x2e3afc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E3B00u;
}
