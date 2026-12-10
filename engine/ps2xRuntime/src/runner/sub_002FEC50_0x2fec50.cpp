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

// Function: sub_002FEC50
// Address: 0x2fec50 - 0x2feca0
void sub_002FEC50_0x2fec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FEC50_0x2fec50");
#endif

    switch (ctx->pc) {
        case 0x2fec7cu: goto label_2fec7c;
        case 0x2fec88u: goto label_2fec88;
        default: break;
    }

    ctx->pc = 0x2fec50u;

    // 0x2fec50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2fec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2fec54: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2fec54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2fec58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2fec58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2fec5c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2fec5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2fec60: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fec64: 0x24a5eb00  addiu       $a1, $a1, -0x1500
    ctx->pc = 0x2fec64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961920));
    // 0x2fec68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fec68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fec6c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2fec6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fec70: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2fec70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fec74: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FEC74u;
    SET_GPR_U32(ctx, 31, 0x2FEC7Cu);
    ctx->pc = 0x2FEC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEC74u;
    // 0x2fec78: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FEC74u, 0x2FEC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEC7Cu;
label_2fec7c:
    // 0x2fec7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fec7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fec80: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x2FEC80u;
    SET_GPR_U32(ctx, 31, 0x2FEC88u);
    ctx->pc = 0x2FEC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEC80u;
    // 0x2fec84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x2FEC80u, 0x2FEC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEC88u;
label_2fec88:
    // 0x2fec88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2fec88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fec8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fec90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fec90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fec94: 0x3e00008  jr          $ra
    ctx->pc = 0x2FEC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC94u;
        // 0x2fec98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FEC9Cu;
    // 0x2fec9c: 0x0  nop
    ctx->pc = 0x2fec9cu;
    // NOP
    ctx->pc = 0x2feca0u;
}
