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

// Function: sub_00125B90
// Address: 0x125b90 - 0x125c00
void sub_00125B90_0x125b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125B90_0x125b90");
#endif

    switch (ctx->pc) {
        case 0x125bb0u: goto label_125bb0;
        case 0x125bc0u: goto label_125bc0;
        case 0x125bdcu: goto label_125bdc;
        default: break;
    }

    ctx->pc = 0x125b90u;

    // 0x125b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x125b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x125b94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x125b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x125b98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x125b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x125b9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125ba0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x125ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125ba4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125ba8: 0xc0417c4  jal         func_105F10
    ctx->pc = 0x125BA8u;
    SET_GPR_U32(ctx, 31, 0x125BB0u);
    ctx->pc = 0x125BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BA8u;
    // 0x125bac: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F10u, 0x125BA8u, 0x125BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BB0u;
label_125bb0:
    // 0x125bb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x125bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125bb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x125bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125bb8: 0xc041424  jal         func_105090
    ctx->pc = 0x125BB8u;
    SET_GPR_U32(ctx, 31, 0x125BC0u);
    ctx->pc = 0x125BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BB8u;
    // 0x125bbc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105090u, 0x125BB8u, 0x125BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BC0u;
label_125bc0:
    // 0x125bc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x125bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125bc4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x125BC4u;
    {
        const bool branch_taken_0x125bc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x125bc4) {
            ctx->pc = 0x125BDCu;
            goto label_125bdc;
        }
    }
    ctx->pc = 0x125BCCu;
    // 0x125bcc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x125BCCu;
    {
        const bool branch_taken_0x125bcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x125bcc) {
            ctx->pc = 0x125BDCu;
            goto label_125bdc;
        }
    }
    ctx->pc = 0x125BD4u;
    // 0x125bd4: 0xc0417de  jal         func_105F78
    ctx->pc = 0x125BD4u;
    SET_GPR_U32(ctx, 31, 0x125BDCu);
    ctx->pc = 0x125BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125BD4u;
    // 0x125bd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105F78u, 0x125BD4u, 0x125BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125BDCu;
label_125bdc:
    // 0x125bdc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x125bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125be0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x125be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x125be4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x125be4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125be8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125bec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x125BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125BF0u;
        // 0x125bf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125BF8u;
    // 0x125bf8: 0x0  nop
    ctx->pc = 0x125bf8u;
    // NOP
    // 0x125bfc: 0x0  nop
    ctx->pc = 0x125bfcu;
    // NOP
    ctx->pc = 0x125c00u;
}
