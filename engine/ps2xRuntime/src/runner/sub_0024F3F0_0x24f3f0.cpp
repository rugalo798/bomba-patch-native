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

// Function: sub_0024F3F0
// Address: 0x24f3f0 - 0x24f460
void sub_0024F3F0_0x24f3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F3F0_0x24f3f0");
#endif

    switch (ctx->pc) {
        case 0x24f408u: goto label_24f408;
        case 0x24f448u: goto label_24f448;
        default: break;
    }

    ctx->pc = 0x24f3f0u;

    // 0x24f3f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f3f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f3f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f3fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f400: 0xc09562c  jal         func_2558B0
    ctx->pc = 0x24F400u;
    SET_GPR_U32(ctx, 31, 0x24F408u);
    ctx->pc = 0x24F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F400u;
    // 0x24f404: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2558B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2558B0u, 0x24F400u, 0x24F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F408u;
label_24f408:
    // 0x24f408: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x24f408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f40c: 0x480000e  bltz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x24F40Cu;
    {
        const bool branch_taken_0x24f40c = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x24f40c) {
            ctx->pc = 0x24F448u;
            goto label_24f448;
        }
    }
    ctx->pc = 0x24F414u;
    // 0x24f414: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x24f414u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x24f418: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x24F418u;
    {
        const bool branch_taken_0x24f418 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x24f418) {
            ctx->pc = 0x24F448u;
            goto label_24f448;
        }
    }
    ctx->pc = 0x24F420u;
    // 0x24f420: 0x87a2002c  lh          $v0, 0x2C($sp)
    ctx->pc = 0x24f420u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x24f424: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x24f424u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f428: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F428u;
    {
        const bool branch_taken_0x24f428 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f428) {
            ctx->pc = 0x24F448u;
            goto label_24f448;
        }
    }
    ctx->pc = 0x24F430u;
    // 0x24f430: 0x87a2002e  lh          $v0, 0x2E($sp)
    ctx->pc = 0x24f430u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x24f434: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x24f434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f438: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F438u;
    {
        const bool branch_taken_0x24f438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f438) {
            ctx->pc = 0x24F448u;
            goto label_24f448;
        }
    }
    ctx->pc = 0x24F440u;
    // 0x24f440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24F440u;
    {
        const bool branch_taken_0x24f440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F440u;
        // 0x24f444: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f440) {
            ctx->pc = 0x24F44Cu;
            goto label_24f44c;
        }
    }
    ctx->pc = 0x24F448u;
label_24f448:
    // 0x24f448: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24f448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24f44c:
    // 0x24f44c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f450: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f454: 0x3e00008  jr          $ra
    ctx->pc = 0x24F454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F454u;
        // 0x24f458: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F45Cu;
    // 0x24f45c: 0x0  nop
    ctx->pc = 0x24f45cu;
    // NOP
    ctx->pc = 0x24f460u;
}
