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

// Function: sub_001E1770
// Address: 0x1e1770 - 0x1e17d0
void sub_001E1770_0x1e1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1770_0x1e1770");
#endif

    switch (ctx->pc) {
        case 0x1e178cu: goto label_1e178c;
        case 0x1e1798u: goto label_1e1798;
        case 0x1e17a0u: goto label_1e17a0;
        case 0x1e17a8u: goto label_1e17a8;
        case 0x1e17b4u: goto label_1e17b4;
        case 0x1e17c0u: goto label_1e17c0;
        default: break;
    }

    ctx->pc = 0x1e1770u;

    // 0x1e1770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e1774: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E1774u;
    {
        const bool branch_taken_0x1e1774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1774u;
        // 0x1e1778: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1774) {
            ctx->pc = 0x1E17C0u;
            goto label_1e17c0;
        }
    }
    ctx->pc = 0x1E177Cu;
    // 0x1e177c: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x1e177cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1e1780: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1780u;
    {
        const bool branch_taken_0x1e1780 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1780u;
        // 0x1e1784: 0x8c83000c  lw          $v1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1780) {
            ctx->pc = 0x1E17A8u;
            goto label_1e17a8;
        }
    }
    ctx->pc = 0x1E1788u;
    // 0x1e1788: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x1e1788u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 3));
label_1e178c:
    // 0x1e178c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E178Cu;
    {
        const bool branch_taken_0x1e178c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e178c) {
            ctx->pc = 0x1E17B4u;
            goto label_1e17b4;
        }
    }
    ctx->pc = 0x1E1794u;
    // 0x1e1794: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x1e1794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
label_1e1798:
    // 0x1e1798: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E1798u;
    SET_GPR_U32(ctx, 31, 0x1E17A0u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E1798u, 0x1E17A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E17A0u;
label_1e17a0:
    // 0x1e17a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1E17A0u;
    {
        const bool branch_taken_0x1e17a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E17A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17A0u;
        // 0x1e17a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e17a0) {
            ctx->pc = 0x1E17C4u;
            goto label_1e17c4;
        }
    }
    ctx->pc = 0x1E17A8u;
label_1e17a8:
    // 0x1e17a8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e17a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e17ac: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E17ACu;
    {
        const bool branch_taken_0x1e17ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E17B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17ACu;
        // 0x1e17b0: 0xac43abc8  sw          $v1, -0x5438($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945736), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e17ac) {
            ctx->pc = 0x1E178Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e178c;
        }
    }
    ctx->pc = 0x1E17B4u;
label_1e17b4:
    // 0x1e17b4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e17b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e17b8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1E17B8u;
    {
        const bool branch_taken_0x1e17b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17B8u;
        // 0x1e17bc: 0xac45abcc  sw          $a1, -0x5434($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294945740), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e17b8) {
            ctx->pc = 0x1E1798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1798;
        }
    }
    ctx->pc = 0x1E17C0u;
label_1e17c0:
    // 0x1e17c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e17c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e17c4:
    // 0x1e17c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E17C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E17C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E17C4u;
        // 0x1e17c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E17C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E17CCu;
    // 0x1e17cc: 0x0  nop
    ctx->pc = 0x1e17ccu;
    // NOP
    ctx->pc = 0x1e17d0u;
}
