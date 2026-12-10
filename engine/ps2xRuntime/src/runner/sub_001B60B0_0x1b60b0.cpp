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

// Function: sub_001B60B0
// Address: 0x1b60b0 - 0x1b6150
void sub_001B60B0_0x1b60b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B60B0_0x1b60b0");
#endif

    switch (ctx->pc) {
        case 0x1b6114u: goto label_1b6114;
        case 0x1b6130u: goto label_1b6130;
        default: break;
    }

    ctx->pc = 0x1b60b0u;

    // 0x1b60b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b60b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b60b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b60b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b60b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b60b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b60bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b60bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b60c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b60c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b60c4: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B60C4u;
    {
        const bool branch_taken_0x1b60c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B60C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60C4u;
        // 0x1b60c8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60c4) {
            ctx->pc = 0x1B6130u;
            goto label_1b6130;
        }
    }
    ctx->pc = 0x1B60CCu;
    // 0x1b60cc: 0x18a00018  blez        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B60CCu;
    {
        const bool branch_taken_0x1b60cc = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x1b60cc) {
            ctx->pc = 0x1B6130u;
            goto label_1b6130;
        }
    }
    ctx->pc = 0x1B60D4u;
    // 0x1b60d4: 0x2ca10281  sltiu       $at, $a1, 0x281
    ctx->pc = 0x1b60d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b60d8: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B60D8u;
    {
        const bool branch_taken_0x1b60d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b60d8) {
            ctx->pc = 0x1B6130u;
            goto label_1b6130;
        }
    }
    ctx->pc = 0x1B60E0u;
    // 0x1b60e0: 0x18a00010  blez        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B60E0u;
    {
        const bool branch_taken_0x1b60e0 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x1B60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60E0u;
        // 0x1b60e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60e0) {
            ctx->pc = 0x1B6124u;
            goto label_1b6124;
        }
    }
    ctx->pc = 0x1B60E8u;
    // 0x1b60e8: 0x2ca10281  sltiu       $at, $a1, 0x281
    ctx->pc = 0x1b60e8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)641) ? 1 : 0);
    // 0x1b60ec: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1B60ECu;
    {
        const bool branch_taken_0x1b60ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b60ec) {
            ctx->pc = 0x1B6124u;
            goto label_1b6124;
        }
    }
    ctx->pc = 0x1B60F4u;
    // 0x1b60f4: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x1b60f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1b60f8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b60f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b60fc: 0x244244d0  addiu       $v0, $v0, 0x44D0
    ctx->pc = 0x1b60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17616));
    // 0x1b6100: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1b6100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1b6104: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b6104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b6108: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1b6108u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b610c: 0xc06db18  jal         func_1B6C60
    ctx->pc = 0x1B610Cu;
    SET_GPR_U32(ctx, 31, 0x1B6114u);
    ctx->pc = 0x1B6110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B610Cu;
    // 0x1b6110: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C60u, 0x1B610Cu, 0x1B6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6114u;
label_1b6114:
    // 0x1b6114: 0x8f839c24  lw          $v1, -0x63DC($gp)
    ctx->pc = 0x1b6114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941732)));
    // 0x1b6118: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1B6118u;
    {
        const bool branch_taken_0x1b6118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b6118) {
            ctx->pc = 0x1B6124u;
            goto label_1b6124;
        }
    }
    ctx->pc = 0x1B6120u;
    // 0x1b6120: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b6120u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b6124:
    // 0x1b6124: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b6124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6128: 0xc06db48  jal         func_1B6D20
    ctx->pc = 0x1B6128u;
    SET_GPR_U32(ctx, 31, 0x1B6130u);
    ctx->pc = 0x1B612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6128u;
    // 0x1b612c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D20u, 0x1B6128u, 0x1B6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6130u;
label_1b6130:
    // 0x1b6130: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b6130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6134: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b6134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6138: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b6138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b613c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b613cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6140: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6140u;
        // 0x1b6144: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6148u;
    // 0x1b6148: 0x0  nop
    ctx->pc = 0x1b6148u;
    // NOP
    // 0x1b614c: 0x0  nop
    ctx->pc = 0x1b614cu;
    // NOP
    ctx->pc = 0x1b6150u;
}
