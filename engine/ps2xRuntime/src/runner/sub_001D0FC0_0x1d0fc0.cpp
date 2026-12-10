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

// Function: sub_001D0FC0
// Address: 0x1d0fc0 - 0x1d1030
void sub_001D0FC0_0x1d0fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0FC0_0x1d0fc0");
#endif

    switch (ctx->pc) {
        case 0x1d1024u: goto label_1d1024;
        default: break;
    }

    ctx->pc = 0x1d0fc0u;

    // 0x1d0fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d0fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d0fc4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0fc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d0fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d0fcc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d0fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fd0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d0fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d0fd4: 0x8c43a62c  lw          $v1, -0x59D4($v0)
    ctx->pc = 0x1d0fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A62Cu));
    // 0x1d0fd8: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D0FD8u;
    {
        const bool branch_taken_0x1d0fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0FD8u;
        // 0x1d0fdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0fd8) {
            ctx->pc = 0x1D1014u;
            goto label_1d1014;
        }
    }
    ctx->pc = 0x1D0FE0u;
    // 0x1d0fe0: 0x4a0000c  bltz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x1D0FE0u;
    {
        const bool branch_taken_0x1d0fe0 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1d0fe0) {
            ctx->pc = 0x1D1014u;
            goto label_1d1014;
        }
    }
    ctx->pc = 0x1D0FE8u;
    // 0x1d0fe8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1d0fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1d0fec: 0x8c42a610  lw          $v0, -0x59F0($v0)
    ctx->pc = 0x1d0fecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A610u));
    // 0x1d0ff0: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x1d0ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d0ff4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D0FF4u;
    {
        const bool branch_taken_0x1d0ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0ff4) {
            ctx->pc = 0x1D1014u;
            goto label_1d1014;
        }
    }
    ctx->pc = 0x1D0FFCu;
    // 0x1d0ffc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x1d0ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1d1000: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1d1000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1d1004: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1d1004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1d1008: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1d1008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1d100c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1d100cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d1010: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1d1010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d1014:
    // 0x1d1014: 0x8cc20048  lw          $v0, 0x48($a2)
    ctx->pc = 0x1d1014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x1d1018: 0xac820044  sw          $v0, 0x44($a0)
    ctx->pc = 0x1d1018u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
    // 0x1d101c: 0xc074444  jal         func_1D1110
    ctx->pc = 0x1D101Cu;
    SET_GPR_U32(ctx, 31, 0x1D1024u);
    ctx->pc = 0x1D1020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D101Cu;
    // 0x1d1020: 0x8cc50044  lw          $a1, 0x44($a2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1110u, 0x1D101Cu, 0x1D1024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1024u;
label_1d1024:
    // 0x1d1024: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d1024u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1028: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1028u;
        // 0x1d102c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1030u;
}
