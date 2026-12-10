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

// Function: sub_00240270
// Address: 0x240270 - 0x2402c0
void sub_00240270_0x240270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240270_0x240270");
#endif

    switch (ctx->pc) {
        case 0x240294u: goto label_240294;
        case 0x24029cu: goto label_24029c;
        case 0x2402a4u: goto label_2402a4;
        case 0x2402acu: goto label_2402ac;
        default: break;
    }

    ctx->pc = 0x240270u;

    // 0x240270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x240274: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x240274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x240278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24027c: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x24027cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x240280: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x240280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x240284: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x240284u;
    {
        const bool branch_taken_0x240284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x240284) {
            ctx->pc = 0x240288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240284u;
            // 0x240288: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2402A4u;
            goto label_2402a4;
        }
    }
    ctx->pc = 0x24028Cu;
    // 0x24028c: 0xc08d4cc  jal         func_235330
    ctx->pc = 0x24028Cu;
    SET_GPR_U32(ctx, 31, 0x240294u);
    ctx->pc = 0x235330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x235330u, 0x24028Cu, 0x240294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240294u;
label_240294:
    // 0x240294: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x240294u;
    SET_GPR_U32(ctx, 31, 0x24029Cu);
    ctx->pc = 0x240298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240294u;
    // 0x240298: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x240294u, 0x24029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24029Cu;
label_24029c:
    // 0x24029c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24029Cu;
    {
        const bool branch_taken_0x24029c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2402A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24029Cu;
        // 0x2402a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24029c) {
            ctx->pc = 0x2402B0u;
            goto label_2402b0;
        }
    }
    ctx->pc = 0x2402A4u;
label_2402a4:
    // 0x2402a4: 0xc06c884  jal         func_1B2210
    ctx->pc = 0x2402A4u;
    SET_GPR_U32(ctx, 31, 0x2402ACu);
    ctx->pc = 0x1B2210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B2210u, 0x2402A4u, 0x2402ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2402ACu;
label_2402ac:
    // 0x2402ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2402acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2402b0:
    // 0x2402b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2402B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2402B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2402B0u;
        // 0x2402b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2402B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2402B8u;
    // 0x2402b8: 0x0  nop
    ctx->pc = 0x2402b8u;
    // NOP
    // 0x2402bc: 0x0  nop
    ctx->pc = 0x2402bcu;
    // NOP
    ctx->pc = 0x2402c0u;
}
