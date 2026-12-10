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

// Function: sub_0013D510
// Address: 0x13d510 - 0x13d570
void sub_0013D510_0x13d510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013D510_0x13d510");
#endif

    switch (ctx->pc) {
        case 0x13d538u: goto label_13d538;
        case 0x13d544u: goto label_13d544;
        case 0x13d550u: goto label_13d550;
        default: break;
    }

    ctx->pc = 0x13d510u;

    // 0x13d510: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x13d510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13d514: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x13d514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x13d518: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13d518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13d51c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13d51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13d520: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13d520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13d524: 0x8c900054  lw          $s0, 0x54($a0)
    ctx->pc = 0x13d524u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x13d528: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13D528u;
    {
        const bool branch_taken_0x13d528 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x13D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D528u;
        // 0x13d52c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d528) {
            ctx->pc = 0x13D538u;
            goto label_13d538;
        }
    }
    ctx->pc = 0x13D530u;
    // 0x13d530: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13D530u;
    {
        const bool branch_taken_0x13d530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D530u;
        // 0x13d534: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13d530) {
            ctx->pc = 0x13D550u;
            goto label_13d550;
        }
    }
    ctx->pc = 0x13D538u;
label_13d538:
    // 0x13d538: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13d538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13d53c: 0xc0484cc  jal         func_121330
    ctx->pc = 0x13D53Cu;
    SET_GPR_U32(ctx, 31, 0x13D544u);
    ctx->pc = 0x13D540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D53Cu;
    // 0x13d540: 0x24510050  addiu       $s1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121330u, 0x13D53Cu, 0x13D544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D544u;
label_13d544:
    // 0x13d544: 0x2502821  addu        $a1, $s2, $s0
    ctx->pc = 0x13d544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x13d548: 0xc04bd78  jal         func_12F5E0
    ctx->pc = 0x13D548u;
    SET_GPR_U32(ctx, 31, 0x13D550u);
    ctx->pc = 0x13D54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13D548u;
    // 0x13d54c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F5E0u, 0x13D548u, 0x13D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13D550u;
label_13d550:
    // 0x13d550: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x13d550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13d554: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13d554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13d558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13d558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13d55c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13d55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13d560: 0x3e00008  jr          $ra
    ctx->pc = 0x13D560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13D564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13D560u;
        // 0x13d564: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13D560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13D568u;
    // 0x13d568: 0x0  nop
    ctx->pc = 0x13d568u;
    // NOP
    // 0x13d56c: 0x0  nop
    ctx->pc = 0x13d56cu;
    // NOP
    ctx->pc = 0x13d570u;
}
