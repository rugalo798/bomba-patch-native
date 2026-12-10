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

// Function: sub_001E89E0
// Address: 0x1e89e0 - 0x1e8a50
void sub_001E89E0_0x1e89e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E89E0_0x1e89e0");
#endif

    switch (ctx->pc) {
        case 0x1e89fcu: goto label_1e89fc;
        case 0x1e8a04u: goto label_1e8a04;
        case 0x1e8a3cu: goto label_1e8a3c;
        default: break;
    }

    ctx->pc = 0x1e89e0u;

    // 0x1e89e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e89e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e89e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e89e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e89e8: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E89E8u;
    {
        const bool branch_taken_0x1e89e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E89ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E89E8u;
        // 0x1e89ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e89e8) {
            ctx->pc = 0x1E8A3Cu;
            goto label_1e8a3c;
        }
    }
    ctx->pc = 0x1E89F0u;
    // 0x1e89f0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x1e89f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e89f4: 0xc07a9fc  jal         func_1EA7F0
    ctx->pc = 0x1E89F4u;
    SET_GPR_U32(ctx, 31, 0x1E89FCu);
    ctx->pc = 0x1E89F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89F4u;
    // 0x1e89f8: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E89F4u, 0x1E89FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E89FCu;
label_1e89fc:
    // 0x1e89fc: 0xc079170  jal         func_1E45C0
    ctx->pc = 0x1E89FCu;
    SET_GPR_U32(ctx, 31, 0x1E8A04u);
    ctx->pc = 0x1E8A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E89FCu;
    // 0x1e8a00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E45C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E45C0u, 0x1E89FCu, 0x1E8A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8A04u;
label_1e8a04:
    // 0x1e8a04: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x1e8a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x1e8a08: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e8a0c: 0x24428af0  addiu       $v0, $v0, -0x7510
    ctx->pc = 0x1e8a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937328));
    // 0x1e8a10: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1e8a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1e8a14: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e8a18: 0x24428a50  addiu       $v0, $v0, -0x75B0
    ctx->pc = 0x1e8a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937168));
    // 0x1e8a1c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1e8a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1e8a20: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e8a24: 0x24428960  addiu       $v0, $v0, -0x76A0
    ctx->pc = 0x1e8a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936928));
    // 0x1e8a28: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x1e8a28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x1e8a2c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1e8a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e8a30: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1e8a30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e8a34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1E8A34u;
    {
        const bool branch_taken_0x1e8a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A34u;
        // 0x1e8a38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8a34) {
            ctx->pc = 0x1E8A40u;
            goto label_1e8a40;
        }
    }
    ctx->pc = 0x1E8A3Cu;
label_1e8a3c:
    // 0x1e8a3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e8a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e8a40:
    // 0x1e8a40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e8a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e8a44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e8a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e8a48: 0x3e00008  jr          $ra
    ctx->pc = 0x1E8A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8A48u;
        // 0x1e8a4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E8A50u;
}
