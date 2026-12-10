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

// Function: sub_0010A1A0
// Address: 0x10a1a0 - 0x10a1e8
void sub_0010A1A0_0x10a1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A1A0_0x10a1a0");
#endif

    switch (ctx->pc) {
        case 0x10a1a0u: goto label_10a1a0;
        case 0x10a1a4u: goto label_10a1a4;
        case 0x10a1a8u: goto label_10a1a8;
        case 0x10a1acu: goto label_10a1ac;
        case 0x10a1b0u: goto label_10a1b0;
        case 0x10a1b4u: goto label_10a1b4;
        case 0x10a1b8u: goto label_10a1b8;
        case 0x10a1bcu: goto label_10a1bc;
        case 0x10a1c0u: goto label_10a1c0;
        case 0x10a1c4u: goto label_10a1c4;
        case 0x10a1c8u: goto label_10a1c8;
        case 0x10a1ccu: goto label_10a1cc;
        case 0x10a1d0u: goto label_10a1d0;
        case 0x10a1d4u: goto label_10a1d4;
        case 0x10a1d8u: goto label_10a1d8;
        case 0x10a1dcu: goto label_10a1dc;
        case 0x10a1e0u: goto label_10a1e0;
        case 0x10a1e4u: goto label_10a1e4;
        default: break;
    }

    ctx->pc = 0x10a1a0u;

label_10a1a0:
    // 0x10a1a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10a1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_10a1a4:
    // 0x10a1a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x10a1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_10a1a8:
    // 0x10a1a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10a1a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_10a1ac:
    // 0x10a1ac: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_10a1b0:
    if (ctx->pc == 0x10A1B0u) {
        ctx->pc = 0x10A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1ACu;
        // 0x10a1b0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A1B4u;
        goto label_10a1b4;
    }
    ctx->pc = 0x10A1ACu;
    {
        const bool branch_taken_0x10a1ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1ACu;
        // 0x10a1b0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a1ac) {
            ctx->pc = 0x10A1CCu;
            goto label_10a1cc;
        }
    }
    ctx->pc = 0x10A1B4u;
label_10a1b4:
    // 0x10a1b4: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10a1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
label_10a1b8:
    // 0x10a1b8: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x10a1b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_10a1bc:
    // 0x10a1bc: 0x8c5cefc0  lw          $gp, -0x1040($v0)
    ctx->pc = 0x10a1bcu;
    SET_GPR_S32(ctx, 28, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963136)));
label_10a1c0:
    // 0x10a1c0: 0x60f809  jalr        $v1
label_10a1c4:
    if (ctx->pc == 0x10A1C4u) {
        ctx->pc = 0x10A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1C0u;
        // 0x10a1c4: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A1C8u;
        goto label_10a1c8;
    }
    ctx->pc = 0x10A1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x10A1C8u);
        ctx->pc = 0x10A1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1C0u;
        // 0x10a1c4: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A1C0u, 0x10A1C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10A1C8u;
label_10a1c8:
    // 0x10a1c8: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x10a1c8u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10a1cc:
    // 0x10a1cc: 0xf  sync
    ctx->pc = 0x10a1ccu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_10a1d0:
    // 0x10a1d0: 0x42000038  ei
    ctx->pc = 0x10a1d0u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_10a1d4:
    // 0x10a1d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10a1d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10a1d8:
    // 0x10a1d8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a1d8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_10a1dc:
    // 0x10a1dc: 0x3e00008  jr          $ra
label_10a1e0:
    if (ctx->pc == 0x10A1E0u) {
        ctx->pc = 0x10A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1DCu;
        // 0x10a1e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x10A1E4u;
        goto label_10a1e4;
    }
    ctx->pc = 0x10A1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A1DCu;
        // 0x10a1e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A1E4u;
label_10a1e4:
    // 0x10a1e4: 0x0  nop
    ctx->pc = 0x10a1e4u;
    // NOP
    ctx->pc = 0x10a1e8u;
}
