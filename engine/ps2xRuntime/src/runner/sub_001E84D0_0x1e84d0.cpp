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

// Function: sub_001E84D0
// Address: 0x1e84d0 - 0x1e8550
void sub_001E84D0_0x1e84d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E84D0_0x1e84d0");
#endif

    switch (ctx->pc) {
        case 0x1e84f0u: goto label_1e84f0;
        case 0x1e84fcu: goto label_1e84fc;
        case 0x1e8534u: goto label_1e8534;
        default: break;
    }

    ctx->pc = 0x1e84d0u;

    // 0x1e84d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e84d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e84d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e84d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e84d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e84d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e84dc: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E84DCu;
    {
        const bool branch_taken_0x1e84dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E84E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E84DCu;
        // 0x1e84e0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e84dc) {
            ctx->pc = 0x1E8534u;
            goto label_1e8534;
        }
    }
    ctx->pc = 0x1E84E4u;
    // 0x1e84e4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1e84e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e84e8: 0xc07a9fc  jal         func_1EA7F0
    ctx->pc = 0x1E84E8u;
    SET_GPR_U32(ctx, 31, 0x1E84F0u);
    ctx->pc = 0x1E84ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E84E8u;
    // 0x1e84ec: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E84E8u, 0x1E84F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84F0u;
label_1e84f0:
    // 0x1e84f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e84f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e84f4: 0xc0738f8  jal         func_1CE3E0
    ctx->pc = 0x1E84F4u;
    SET_GPR_U32(ctx, 31, 0x1E84FCu);
    ctx->pc = 0x1E84F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E84F4u;
    // 0x1e84f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3E0u, 0x1E84F4u, 0x1E84FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E84FCu;
label_1e84fc:
    // 0x1e84fc: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x1e84fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x1e8500: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x1e8500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x1e8504: 0x24426ff0  addiu       $v0, $v0, 0x6FF0
    ctx->pc = 0x1e8504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28656));
    // 0x1e8508: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1e8508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1e850c: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x1e850cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x1e8510: 0x24426fb0  addiu       $v0, $v0, 0x6FB0
    ctx->pc = 0x1e8510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28592));
    // 0x1e8514: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1e8514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1e8518: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e851c: 0x24428450  addiu       $v0, $v0, -0x7BB0
    ctx->pc = 0x1e851cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935632));
    // 0x1e8520: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x1e8520u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x1e8524: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e8524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e8528: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1e8528u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e852c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E852Cu;
    {
        const bool branch_taken_0x1e852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E852Cu;
        // 0x1e8530: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e852c) {
            ctx->pc = 0x1E8538u;
            goto label_1e8538;
        }
    }
    ctx->pc = 0x1E8534u;
label_1e8534:
    // 0x1e8534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8538:
    // 0x1e8538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e853c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e853cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8540: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8540u;
        // 0x1e8544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8548u;
    // 0x1e8548: 0x0  nop
    ctx->pc = 0x1e8548u;
    // NOP
    // 0x1e854c: 0x0  nop
    ctx->pc = 0x1e854cu;
    // NOP
    ctx->pc = 0x1e8550u;
}
