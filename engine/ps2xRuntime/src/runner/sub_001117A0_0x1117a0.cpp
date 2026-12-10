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

// Function: sub_001117A0
// Address: 0x1117a0 - 0x1117e8
void sub_001117A0_0x1117a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001117A0_0x1117a0");
#endif

    switch (ctx->pc) {
        case 0x1117a0u: goto label_1117a0;
        case 0x1117a4u: goto label_1117a4;
        case 0x1117a8u: goto label_1117a8;
        case 0x1117acu: goto label_1117ac;
        case 0x1117b0u: goto label_1117b0;
        case 0x1117b4u: goto label_1117b4;
        case 0x1117b8u: goto label_1117b8;
        case 0x1117bcu: goto label_1117bc;
        case 0x1117c0u: goto label_1117c0;
        case 0x1117c4u: goto label_1117c4;
        case 0x1117c8u: goto label_1117c8;
        case 0x1117ccu: goto label_1117cc;
        case 0x1117d0u: goto label_1117d0;
        case 0x1117d4u: goto label_1117d4;
        case 0x1117d8u: goto label_1117d8;
        case 0x1117dcu: goto label_1117dc;
        case 0x1117e0u: goto label_1117e0;
        case 0x1117e4u: goto label_1117e4;
        default: break;
    }

    ctx->pc = 0x1117a0u;

label_1117a0:
    // 0x1117a0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1117a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
label_1117a4:
    // 0x1117a4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1117a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1117a8:
    // 0x1117a8: 0x8c435258  lw          $v1, 0x5258($v0)
    ctx->pc = 0x1117a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21080)));
label_1117ac:
    // 0x1117ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1117acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1117b0:
    // 0x1117b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1117b4:
    if (ctx->pc == 0x1117B4u) {
        ctx->pc = 0x1117B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117B0u;
        // 0x1117b4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117B8u;
        goto label_1117b8;
    }
    ctx->pc = 0x1117B0u;
    {
        const bool branch_taken_0x1117b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1117B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117B0u;
        // 0x1117b4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1117b0) {
            ctx->pc = 0x1117D0u;
            goto label_1117d0;
        }
    }
    ctx->pc = 0x1117B8u;
label_1117b8:
    // 0x1117b8: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x1117b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_1117bc:
    // 0x1117bc: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x1117bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_1117c0:
    // 0x1117c0: 0x8c5c2fc0  lw          $gp, 0x2FC0($v0)
    ctx->pc = 0x1117c0u;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12224)));
label_1117c4:
    // 0x1117c4: 0x60f809  jalr        $v1
label_1117c8:
    if (ctx->pc == 0x1117C8u) {
        ctx->pc = 0x1117C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117C4u;
        // 0x1117c8: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117CCu;
        goto label_1117cc;
    }
    ctx->pc = 0x1117C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1117CCu);
        ctx->pc = 0x1117C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117C4u;
        // 0x1117c8: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1117C4u, 0x1117CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1117CCu;
label_1117cc:
    // 0x1117cc: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x1117ccu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1117d0:
    // 0x1117d0: 0xf  sync
    ctx->pc = 0x1117d0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_1117d4:
    // 0x1117d4: 0x42000038  ei
    ctx->pc = 0x1117d4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_1117d8:
    // 0x1117d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1117d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1117dc:
    // 0x1117dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1117dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1117e0:
    // 0x1117e0: 0x3e00008  jr          $ra
label_1117e4:
    if (ctx->pc == 0x1117E4u) {
        ctx->pc = 0x1117E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117E0u;
        // 0x1117e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1117E8u;
        goto label_fallthrough_0x1117e0;
    }
    ctx->pc = 0x1117E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1117E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1117E0u;
        // 0x1117e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1117E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1117e0:
    ctx->pc = 0x1117E8u;
}
