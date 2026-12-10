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

// Function: sub_002643E0
// Address: 0x2643e0 - 0x2644a0
void sub_002643E0_0x2643e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002643E0_0x2643e0");
#endif

    switch (ctx->pc) {
        case 0x2643fcu: goto label_2643fc;
        case 0x264468u: goto label_264468;
        default: break;
    }

    ctx->pc = 0x2643e0u;

    // 0x2643e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2643e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2643e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2643e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2643e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2643e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2643ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2643ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2643f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2643f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2643f4: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2643f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2643f8: 0x2610e1f0  addiu       $s0, $s0, -0x1E10
    ctx->pc = 0x2643f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294959600));
label_2643fc:
    // 0x2643fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2643fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x264400: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x264400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x264404: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x264404u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x264408: 0x2442d2a0  addiu       $v0, $v0, -0x2D60
    ctx->pc = 0x264408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955680));
    // 0x26440c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264410: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x264410u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x264414: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x264414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x264418: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x264418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26441c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x26441cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x264420: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x264420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x264424: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x264424u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x264428: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x264428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26442c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x26442cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x264430: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x264430u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x264434: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x264434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x264438: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x264438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26443c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x26443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x264440: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x264440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x264444: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x264444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x264448: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x264448u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x26444c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x26444cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x264450: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x264450u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x264454: 0xa0c20030  sb          $v0, 0x30($a2)
    ctx->pc = 0x264454u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 48), (uint8_t)GPR_U32(ctx, 2));
    // 0x264458: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x264458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x26445c: 0x90420062  lbu         $v0, 0x62($v0)
    ctx->pc = 0x26445cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 98)));
    // 0x264460: 0xc099144  jal         func_264510
    ctx->pc = 0x264460u;
    SET_GPR_U32(ctx, 31, 0x264468u);
    ctx->pc = 0x264464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264460u;
    // 0x264464: 0xa0c201ff  sb          $v0, 0x1FF($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 511), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264510u, 0x264460u, 0x264468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264468u;
label_264468:
    // 0x264468: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x264468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26446c: 0x2a230016  slti        $v1, $s1, 0x16
    ctx->pc = 0x26446cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x264470: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x264470u;
    {
        const bool branch_taken_0x264470 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x264474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264470u;
        // 0x264474: 0x26100240  addiu       $s0, $s0, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264470) {
            ctx->pc = 0x2643FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2643fc;
        }
    }
    ctx->pc = 0x264478u;
    // 0x264478: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x264478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26447c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26447cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264480: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x264480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264484: 0x3e00008  jr          $ra
    ctx->pc = 0x264484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264484u;
        // 0x264488: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26448Cu;
    // 0x26448c: 0x0  nop
    ctx->pc = 0x26448cu;
    // NOP
    // 0x264490: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x264490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x264494: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x264494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x264498: 0x8099144  j           func_264510
    ctx->pc = 0x264498u;
    ctx->pc = 0x26449Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264498u;
    // 0x26449c: 0xa0450030  sb          $a1, 0x30($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264510u;
    sub_00264510_0x264510(rdram, ctx, runtime); return;
    ctx->pc = 0x2644A0u;
}
