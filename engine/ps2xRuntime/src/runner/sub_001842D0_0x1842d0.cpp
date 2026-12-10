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

// Function: sub_001842D0
// Address: 0x1842d0 - 0x184340
void sub_001842D0_0x1842d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001842D0_0x1842d0");
#endif

    switch (ctx->pc) {
        case 0x1842f0u: goto label_1842f0;
        case 0x184308u: goto label_184308;
        case 0x184310u: goto label_184310;
        case 0x184324u: goto label_184324;
        default: break;
    }

    ctx->pc = 0x1842d0u;

    // 0x1842d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1842d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1842d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1842d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1842d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1842d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1842dc: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1842DCu;
    {
        const bool branch_taken_0x1842dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1842E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1842DCu;
        // 0x1842e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1842dc) {
            ctx->pc = 0x1842F0u;
            goto label_1842f0;
        }
    }
    ctx->pc = 0x1842E4u;
    // 0x1842e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1842e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1842e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1842E8u;
    {
        const bool branch_taken_0x1842e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1842ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1842E8u;
        // 0x1842ec: 0x9042f9c9  lbu         $v0, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1842e8) {
            ctx->pc = 0x1842F8u;
            goto label_1842f8;
        }
    }
    ctx->pc = 0x1842F0u;
label_1842f0:
    // 0x1842f0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1842f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1842f4: 0x9042f9c8  lbu         $v0, -0x638($v0)
    ctx->pc = 0x1842f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9C8u));
label_1842f8:
    // 0x1842f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1842F8u;
    {
        const bool branch_taken_0x1842f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1842f8) {
            ctx->pc = 0x1842FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1842F8u;
            // 0x1842fc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184308u;
            goto label_184308;
        }
    }
    ctx->pc = 0x184300u;
    // 0x184300: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x184300u;
    {
        const bool branch_taken_0x184300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184300u;
        // 0x184304: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184300) {
            ctx->pc = 0x184328u;
            goto label_184328;
        }
    }
    ctx->pc = 0x184308u;
label_184308:
    // 0x184308: 0xc061128  jal         func_1844A0
    ctx->pc = 0x184308u;
    SET_GPR_U32(ctx, 31, 0x184310u);
    ctx->pc = 0x18430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184308u;
    // 0x18430c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1844A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1844A0u, 0x184308u, 0x184310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184310u;
label_184310:
    // 0x184310: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x184310u;
    {
        const bool branch_taken_0x184310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x184310) {
            ctx->pc = 0x184314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x184310u;
            // 0x184314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x184328u;
            goto label_184328;
        }
    }
    ctx->pc = 0x184318u;
    // 0x184318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x184318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18431c: 0xc0611b0  jal         func_1846C0
    ctx->pc = 0x18431Cu;
    SET_GPR_U32(ctx, 31, 0x184324u);
    ctx->pc = 0x184320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18431Cu;
    // 0x184320: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1846C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1846C0u, 0x18431Cu, 0x184324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184324u;
label_184324:
    // 0x184324: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x184324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_184328:
    // 0x184328: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x184328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18432c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18432cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x184330: 0x3e00008  jr          $ra
    ctx->pc = 0x184330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184330u;
        // 0x184334: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184338u;
    // 0x184338: 0x0  nop
    ctx->pc = 0x184338u;
    // NOP
    // 0x18433c: 0x0  nop
    ctx->pc = 0x18433cu;
    // NOP
    ctx->pc = 0x184340u;
}
