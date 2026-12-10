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

// Function: sub_00126190
// Address: 0x126190 - 0x126210
void sub_00126190_0x126190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00126190_0x126190");
#endif

    switch (ctx->pc) {
        case 0x1261b4u: goto label_1261b4;
        case 0x1261c4u: goto label_1261c4;
        case 0x1261ccu: goto label_1261cc;
        case 0x1261d4u: goto label_1261d4;
        case 0x1261dcu: goto label_1261dc;
        case 0x1261e4u: goto label_1261e4;
        case 0x1261f8u: goto label_1261f8;
        default: break;
    }

    ctx->pc = 0x126190u;

    // 0x126190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x126190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x126194: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x126194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x126198: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x126198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12619c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12619cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1261a0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1261a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1261a4: 0x8c5182a0  lw          $s1, -0x7D60($v0)
    ctx->pc = 0x1261a4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x3582A0u));
    // 0x1261a8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1261a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1261ac: 0x6210005  bgez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1261ACu;
    {
        const bool branch_taken_0x1261ac = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1261B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261ACu;
        // 0x1261b0: 0x8c5082a4  lw          $s0, -0x7D5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294935204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1261ac) {
            ctx->pc = 0x1261C4u;
            goto label_1261c4;
        }
    }
    ctx->pc = 0x1261B4u;
label_1261b4:
    // 0x1261b4: 0xf  sync
    ctx->pc = 0x1261b4u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1261b8: 0x42000038  ei
    ctx->pc = 0x1261b8u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x1261bc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1261BCu;
    {
        const bool branch_taken_0x1261bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1261C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1261BCu;
        // 0x1261c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1261bc) {
            ctx->pc = 0x1261F8u;
            goto label_1261f8;
        }
    }
    ctx->pc = 0x1261C4u;
label_1261c4:
    // 0x1261c4: 0xc0414f0  jal         func_1053C0
    ctx->pc = 0x1261C4u;
    SET_GPR_U32(ctx, 31, 0x1261CCu);
    ctx->pc = 0x1261C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1261C4u;
    // 0x1261c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053C0u, 0x1261C4u, 0x1261CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1261CCu;
label_1261cc:
    // 0x1261cc: 0x1622fff9  bne         $s1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1261CCu;
    {
        const bool branch_taken_0x1261cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1261cc) {
            ctx->pc = 0x1261B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1261b4;
        }
    }
    ctx->pc = 0x1261D4u;
label_1261d4:
    // 0x1261d4: 0xc0414e4  jal         func_105390
    ctx->pc = 0x1261D4u;
    SET_GPR_U32(ctx, 31, 0x1261DCu);
    ctx->pc = 0x1261D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1261D4u;
    // 0x1261d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105390u, 0x1261D4u, 0x1261DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1261DCu;
label_1261dc:
    // 0x1261dc: 0xc0414f0  jal         func_1053C0
    ctx->pc = 0x1261DCu;
    SET_GPR_U32(ctx, 31, 0x1261E4u);
    ctx->pc = 0x1261E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1261DCu;
    // 0x1261e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053C0u, 0x1261DCu, 0x1261E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1261E4u;
label_1261e4:
    // 0x1261e4: 0x0  nop
    ctx->pc = 0x1261e4u;
    // NOP
    // 0x1261e8: 0x1222fffa  beq         $s1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1261E8u;
    {
        const bool branch_taken_0x1261e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1261e8) {
            ctx->pc = 0x1261D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1261d4;
        }
    }
    ctx->pc = 0x1261F0u;
    // 0x1261f0: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1261F0u;
    {
        const bool branch_taken_0x1261f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1261f0) {
            ctx->pc = 0x1261B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1261b4;
        }
    }
    ctx->pc = 0x1261F8u;
label_1261f8:
    // 0x1261f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1261f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1261fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1261fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126200: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x126200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x126204: 0x3e00008  jr          $ra
    ctx->pc = 0x126204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126204u;
        // 0x126208: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12620Cu;
    // 0x12620c: 0x0  nop
    ctx->pc = 0x12620cu;
    // NOP
    ctx->pc = 0x126210u;
}
