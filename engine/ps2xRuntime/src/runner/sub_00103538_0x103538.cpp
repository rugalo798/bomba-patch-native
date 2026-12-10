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

// Function: sub_00103538
// Address: 0x103538 - 0x103590
void sub_00103538_0x103538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103538_0x103538");
#endif

    switch (ctx->pc) {
        case 0x103554u: goto label_103554;
        default: break;
    }

    ctx->pc = 0x103538u;

    // 0x103538: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x103538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10353c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10353cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103540: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x103540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103544: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x103548: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x103548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10354c: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x10354Cu;
    SET_GPR_U32(ctx, 31, 0x103554u);
    ctx->pc = 0x103550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10354Cu;
    // 0x103550: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x10354Cu, 0x103554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x103554u;
label_103554:
    // 0x103554: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x103554u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x103558: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x103558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x10355c: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x10355cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x103560: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x103560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x103564: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x103564u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x103568: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x103568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x10356c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x10356cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x103570: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x103570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x103574: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x103574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103578: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x103578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x10357c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10357cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x103580: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x103580u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103584: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x103584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x103588: 0x3e00008  jr          $ra
    ctx->pc = 0x103588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103588u;
        // 0x10358c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103590u;
}
