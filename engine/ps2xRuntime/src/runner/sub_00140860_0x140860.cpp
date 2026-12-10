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

// Function: sub_00140860
// Address: 0x140860 - 0x1408c0
void sub_00140860_0x140860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140860_0x140860");
#endif

    switch (ctx->pc) {
        case 0x140884u: goto label_140884;
        case 0x14088cu: goto label_14088c;
        case 0x140898u: goto label_140898;
        case 0x1408a0u: goto label_1408a0;
        case 0x1408acu: goto label_1408ac;
        case 0x1408b4u: goto label_1408b4;
        default: break;
    }

    ctx->pc = 0x140860u;

    // 0x140860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x140860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x140864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x140864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x140868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x140868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14086c: 0x8f828054  lw          $v0, -0x7FAC($gp)
    ctx->pc = 0x14086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140870: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x140870u;
    {
        const bool branch_taken_0x140870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x140874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140870u;
        // 0x140874: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140870) {
            ctx->pc = 0x140884u;
            goto label_140884;
        }
    }
    ctx->pc = 0x140878u;
    // 0x140878: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x14087c: 0xc049884  jal         func_126210
    ctx->pc = 0x14087Cu;
    SET_GPR_U32(ctx, 31, 0x140884u);
    ctx->pc = 0x140880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14087Cu;
    // 0x140880: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x14087Cu, 0x140884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140884u;
label_140884:
    // 0x140884: 0xc05148c  jal         func_145230
    ctx->pc = 0x140884u;
    SET_GPR_U32(ctx, 31, 0x14088Cu);
    ctx->pc = 0x140888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140884u;
    // 0x140888: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145230u, 0x140884u, 0x14088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14088Cu;
label_14088c:
    // 0x14088c: 0x8f838054  lw          $v1, -0x7FAC($gp)
    ctx->pc = 0x14088cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934612)));
    // 0x140890: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x140890u;
    {
        const bool branch_taken_0x140890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140890) {
            ctx->pc = 0x1408A0u;
            goto label_1408a0;
        }
    }
    ctx->pc = 0x140898u;
label_140898:
    // 0x140898: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x140898u;
    {
        const bool branch_taken_0x140898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140898u;
        // 0x14089c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140898) {
            ctx->pc = 0x1408B4u;
            goto label_1408b4;
        }
    }
    ctx->pc = 0x1408A0u;
label_1408a0:
    // 0x1408a0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1408a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1408a4: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x1408A4u;
    SET_GPR_U32(ctx, 31, 0x1408ACu);
    ctx->pc = 0x1408A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1408A4u;
    // 0x1408a8: 0x8c44750c  lw          $a0, 0x750C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 29964)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x1408A4u, 0x1408ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1408ACu;
label_1408ac:
    // 0x1408ac: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1408ACu;
    {
        const bool branch_taken_0x1408ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1408ac) {
            ctx->pc = 0x140898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140898;
        }
    }
    ctx->pc = 0x1408B4u;
label_1408b4:
    // 0x1408b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1408b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1408b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1408B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1408BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1408B8u;
        // 0x1408bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1408B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1408C0u;
}
