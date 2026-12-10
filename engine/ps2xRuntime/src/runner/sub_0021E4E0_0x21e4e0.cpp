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

// Function: sub_0021E4E0
// Address: 0x21e4e0 - 0x21e530
void sub_0021E4E0_0x21e4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E4E0_0x21e4e0");
#endif

    switch (ctx->pc) {
        case 0x21e4f0u: goto label_21e4f0;
        case 0x21e4f8u: goto label_21e4f8;
        case 0x21e50cu: goto label_21e50c;
        case 0x21e51cu: goto label_21e51c;
        default: break;
    }

    ctx->pc = 0x21e4e0u;

    // 0x21e4e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e4e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e4e8: 0xc089954  jal         func_226550
    ctx->pc = 0x21E4E8u;
    SET_GPR_U32(ctx, 31, 0x21E4F0u);
    ctx->pc = 0x21E4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E4E8u;
    // 0x21e4ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E4E8u, 0x21E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E4F0u;
label_21e4f0:
    // 0x21e4f0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E4F0u;
    SET_GPR_U32(ctx, 31, 0x21E4F8u);
    ctx->pc = 0x21E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E4F0u;
    // 0x21e4f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E4F0u, 0x21E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E4F8u;
label_21e4f8:
    // 0x21e4f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e4fc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E4FCu;
    {
        const bool branch_taken_0x21e4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e4fc) {
            ctx->pc = 0x21E50Cu;
            goto label_21e50c;
        }
    }
    ctx->pc = 0x21E504u;
    // 0x21e504: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E504u;
    {
        const bool branch_taken_0x21e504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E504u;
        // 0x21e508: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e504) {
            ctx->pc = 0x21E51Cu;
            goto label_21e51c;
        }
    }
    ctx->pc = 0x21E50Cu;
label_21e50c:
    // 0x21e50c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E50Cu;
    {
        const bool branch_taken_0x21e50c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e50c) {
            ctx->pc = 0x21E510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E50Cu;
            // 0x21e510: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E51Cu;
            goto label_21e51c;
        }
    }
    ctx->pc = 0x21E514u;
    // 0x21e514: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21E514u;
    {
        const bool branch_taken_0x21e514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E514u;
        // 0x21e518: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e514) {
            ctx->pc = 0x21E51Cu;
            goto label_21e51c;
        }
    }
    ctx->pc = 0x21E51Cu;
label_21e51c:
    // 0x21e51c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e51cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e520: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e520u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e524: 0x3e00008  jr          $ra
    ctx->pc = 0x21E524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E524u;
        // 0x21e528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E52Cu;
    // 0x21e52c: 0x0  nop
    ctx->pc = 0x21e52cu;
    // NOP
    ctx->pc = 0x21e530u;
}
