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

// Function: sub_008CC4E0
// Address: 0x8cc4e0 - 0x8cc560
void sub_008CC4E0_0x8cc4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CC4E0_0x8cc4e0");
#endif

    switch (ctx->pc) {
        case 0x8cc510u: goto label_8cc510;
        case 0x8cc518u: goto label_8cc518;
        case 0x8cc524u: goto label_8cc524;
        case 0x8cc52cu: goto label_8cc52c;
        case 0x8cc538u: goto label_8cc538;
        case 0x8cc540u: goto label_8cc540;
        case 0x8cc550u: goto label_8cc550;
        default: break;
    }

    ctx->pc = 0x8cc4e0u;

    // 0x8cc4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8cc4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8cc4e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x8cc4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8cc4e8: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x8CC4E8u;
    {
        const bool branch_taken_0x8cc4e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x8CC4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC4E8u;
        // 0x8cc4ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc4e8) {
            ctx->pc = 0x8CC540u;
            goto label_8cc540;
        }
    }
    ctx->pc = 0x8CC4F0u;
    // 0x8cc4f0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x8cc4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cc4f4: 0x1085000d  beq         $a0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x8CC4F4u;
    {
        const bool branch_taken_0x8cc4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x8cc4f4) {
            ctx->pc = 0x8CC52Cu;
            goto label_8cc52c;
        }
    }
    ctx->pc = 0x8CC4FCu;
    // 0x8cc4fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8cc4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc500: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC500u;
    {
        const bool branch_taken_0x8cc500 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x8cc500) {
            ctx->pc = 0x8CC518u;
            goto label_8cc518;
        }
    }
    ctx->pc = 0x8CC508u;
    // 0x8cc508: 0xc06ccc0  jal         func_1B3300
    ctx->pc = 0x8CC508u;
    SET_GPR_U32(ctx, 31, 0x8CC510u);
    ctx->pc = 0x1B3300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B3300u, 0x8CC508u, 0x8CC510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC510u;
label_8cc510:
    // 0x8cc510: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x8CC510u;
    {
        const bool branch_taken_0x8cc510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC510u;
        // 0x8cc514: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cc510) {
            ctx->pc = 0x8CC554u;
            goto label_8cc554;
        }
    }
    ctx->pc = 0x8CC518u;
label_8cc518:
    // 0x8cc518: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cc518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cc51c: 0xc06cdb4  jal         func_1B36D0
    ctx->pc = 0x8CC51Cu;
    SET_GPR_U32(ctx, 31, 0x8CC524u);
    ctx->pc = 0x8CC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC51Cu;
    // 0x8cc520: 0x2484e6d0  addiu       $a0, $a0, -0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x8CC51Cu, 0x8CC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC524u;
label_8cc524:
    // 0x8cc524: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x8CC524u;
    {
        const bool branch_taken_0x8cc524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc524) {
            ctx->pc = 0x8CC550u;
            goto label_8cc550;
        }
    }
    ctx->pc = 0x8CC52Cu;
label_8cc52c:
    // 0x8cc52c: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cc52cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cc530: 0xc06cdb4  jal         func_1B36D0
    ctx->pc = 0x8CC530u;
    SET_GPR_U32(ctx, 31, 0x8CC538u);
    ctx->pc = 0x8CC534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC530u;
    // 0x8cc534: 0x2484e6d8  addiu       $a0, $a0, -0x1928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x8CC530u, 0x8CC538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC538u;
label_8cc538:
    // 0x8cc538: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x8CC538u;
    {
        const bool branch_taken_0x8cc538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cc538) {
            ctx->pc = 0x8CC550u;
            goto label_8cc550;
        }
    }
    ctx->pc = 0x8CC540u;
label_8cc540:
    // 0x8cc540: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cc540u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cc544: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8cc544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cc548: 0xc06cdb4  jal         func_1B36D0
    ctx->pc = 0x8CC548u;
    SET_GPR_U32(ctx, 31, 0x8CC550u);
    ctx->pc = 0x8CC54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CC548u;
    // 0x8cc54c: 0x2484e6d0  addiu       $a0, $a0, -0x1930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B36D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B36D0u, 0x8CC548u, 0x8CC550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CC550u;
label_8cc550:
    // 0x8cc550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8cc550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8cc554:
    // 0x8cc554: 0x3e00008  jr          $ra
    ctx->pc = 0x8CC554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CC554u;
        // 0x8cc558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CC554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CC55Cu;
    // 0x8cc55c: 0x0  nop
    ctx->pc = 0x8cc55cu;
    // NOP
    ctx->pc = 0x8cc560u;
}
