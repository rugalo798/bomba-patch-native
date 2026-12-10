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

// Function: sub_00134660
// Address: 0x134660 - 0x1346e0
void sub_00134660_0x134660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00134660_0x134660");
#endif

    switch (ctx->pc) {
        case 0x134674u: goto label_134674;
        case 0x134688u: goto label_134688;
        case 0x134690u: goto label_134690;
        case 0x1346bcu: goto label_1346bc;
        default: break;
    }

    ctx->pc = 0x134660u;

    // 0x134660: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x134660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x134664: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x134664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x134668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x134668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13466c: 0xc050848  jal         func_142120
    ctx->pc = 0x13466Cu;
    SET_GPR_U32(ctx, 31, 0x134674u);
    ctx->pc = 0x134670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13466Cu;
    // 0x134670: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13466Cu, 0x134674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134674u;
label_134674:
    // 0x134674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x134674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134678: 0x2e21000c  sltiu       $at, $s1, 0xC
    ctx->pc = 0x134678u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x13467c: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x13467Cu;
    {
        const bool branch_taken_0x13467c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x13467c) {
            ctx->pc = 0x134688u;
            goto label_134688;
        }
    }
    ctx->pc = 0x134684u;
    // 0x134684: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x134684u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_134688:
    // 0x134688: 0xc04d1b8  jal         func_1346E0
    ctx->pc = 0x134688u;
    SET_GPR_U32(ctx, 31, 0x134690u);
    ctx->pc = 0x13468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134688u;
    // 0x13468c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1346E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1346E0u, 0x134688u, 0x134690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134690u;
label_134690:
    // 0x134690: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x134690u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134694: 0x0  nop
    ctx->pc = 0x134694u;
    // NOP
    // 0x134698: 0x0  nop
    ctx->pc = 0x134698u;
    // NOP
    // 0x13469c: 0x1200fffa  beqz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x13469Cu;
    {
        const bool branch_taken_0x13469c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x13469c) {
            ctx->pc = 0x134688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_134688;
        }
    }
    ctx->pc = 0x1346A4u;
    // 0x1346a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1346a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1346a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1346a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1346ac: 0x2221004  sllv        $v0, $v0, $s1
    ctx->pc = 0x1346acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1346b0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1346b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1346b4: 0xc041766  jal         func_105D98
    ctx->pc = 0x1346B4u;
    SET_GPR_U32(ctx, 31, 0x1346BCu);
    ctx->pc = 0x1346B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1346B4u;
    // 0x1346b8: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105D98u, 0x1346B4u, 0x1346BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1346BCu;
label_1346bc:
    // 0x1346bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1346bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1346c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1346c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1346c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1346c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1346c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1346c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1346cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1346CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1346D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1346CCu;
        // 0x1346d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1346CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1346D4u;
    // 0x1346d4: 0x0  nop
    ctx->pc = 0x1346d4u;
    // NOP
    // 0x1346d8: 0x0  nop
    ctx->pc = 0x1346d8u;
    // NOP
    // 0x1346dc: 0x0  nop
    ctx->pc = 0x1346dcu;
    // NOP
    ctx->pc = 0x1346e0u;
}
