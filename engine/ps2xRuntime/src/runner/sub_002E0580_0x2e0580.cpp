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

// Function: sub_002E0580
// Address: 0x2e0580 - 0x2e0620
void sub_002E0580_0x2e0580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E0580_0x2e0580");
#endif

    switch (ctx->pc) {
        case 0x2e05a8u: goto label_2e05a8;
        case 0x2e05bcu: goto label_2e05bc;
        case 0x2e05c4u: goto label_2e05c4;
        case 0x2e05ccu: goto label_2e05cc;
        case 0x2e05d4u: goto label_2e05d4;
        case 0x2e05f0u: goto label_2e05f0;
        case 0x2e05f8u: goto label_2e05f8;
        case 0x2e0600u: goto label_2e0600;
        case 0x2e0608u: goto label_2e0608;
        default: break;
    }

    ctx->pc = 0x2e0580u;

    // 0x2e0580: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e0580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e0584: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e0584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e0588: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e058c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e058cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e0590: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e0590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0594: 0x1240001c  beqz        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x2E0594u;
    {
        const bool branch_taken_0x2e0594 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0594u;
        // 0x2e0598: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0594) {
            ctx->pc = 0x2E0608u;
            goto label_2e0608;
        }
    }
    ctx->pc = 0x2E059Cu;
    // 0x2e059c: 0x92420003  lbu         $v0, 0x3($s2)
    ctx->pc = 0x2e059cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
    // 0x2e05a0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2E05A0u;
    {
        const bool branch_taken_0x2e05a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e05a0) {
            ctx->pc = 0x2E05F8u;
            goto label_2e05f8;
        }
    }
    ctx->pc = 0x2E05A8u;
label_2e05a8:
    // 0x2e05a8: 0x8e4400b0  lw          $a0, 0xB0($s2)
    ctx->pc = 0x2e05a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 176)));
    // 0x2e05ac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E05ACu;
    {
        const bool branch_taken_0x2e05ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e05ac) {
            ctx->pc = 0x2E05BCu;
            goto label_2e05bc;
        }
    }
    ctx->pc = 0x2E05B4u;
    // 0x2e05b4: 0xc06d500  jal         func_1B5400
    ctx->pc = 0x2E05B4u;
    SET_GPR_U32(ctx, 31, 0x2E05BCu);
    ctx->pc = 0x1B5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5400u, 0x2E05B4u, 0x2E05BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E05BCu;
label_2e05bc:
    // 0x2e05bc: 0xc0b69c4  jal         func_2DA710
    ctx->pc = 0x2E05BCu;
    SET_GPR_U32(ctx, 31, 0x2E05C4u);
    ctx->pc = 0x2E05C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E05BCu;
    // 0x2e05c0: 0x26440010  addiu       $a0, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA710u, 0x2E05BCu, 0x2E05C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E05C4u;
label_2e05c4:
    // 0x2e05c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2e05c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e05c8: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2e05c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2e05cc:
    // 0x2e05cc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E05CCu;
    SET_GPR_U32(ctx, 31, 0x2E05D4u);
    ctx->pc = 0x2E05D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E05CCu;
    // 0x2e05d0: 0x8e0400b8  lw          $a0, 0xB8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E05CCu, 0x2E05D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E05D4u;
label_2e05d4:
    // 0x2e05d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e05d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2e05d8: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x2e05d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2e05dc: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2e05dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2e05e0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2E05E0u;
    {
        const bool branch_taken_0x2e05e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e05e0) {
            ctx->pc = 0x2E05CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e05cc;
        }
    }
    ctx->pc = 0x2E05E8u;
    // 0x2e05e8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2E05E8u;
    SET_GPR_U32(ctx, 31, 0x2E05F0u);
    ctx->pc = 0x2E05ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E05E8u;
    // 0x2e05ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2E05E8u, 0x2E05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E05F0u;
label_2e05f0:
    // 0x2e05f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2E05F0u;
    {
        const bool branch_taken_0x2e05f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E05F0u;
        // 0x2e05f4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e05f0) {
            ctx->pc = 0x2E060Cu;
            goto label_2e060c;
        }
    }
    ctx->pc = 0x2E05F8u;
label_2e05f8:
    // 0x2e05f8: 0xc06c34c  jal         func_1B0D30
    ctx->pc = 0x2E05F8u;
    SET_GPR_U32(ctx, 31, 0x2E0600u);
    ctx->pc = 0x1B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D30u, 0x2E05F8u, 0x2E0600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0600u;
label_2e0600:
    // 0x2e0600: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2E0600u;
    {
        const bool branch_taken_0x2e0600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0600u;
        // 0x2e0604: 0xa2400003  sb          $zero, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0600) {
            ctx->pc = 0x2E05A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e05a8;
        }
    }
    ctx->pc = 0x2E0608u;
label_2e0608:
    // 0x2e0608: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e0608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2e060c:
    // 0x2e060c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e060cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e0610: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e0610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e0614: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e0614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e0618: 0x3e00008  jr          $ra
    ctx->pc = 0x2E0618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0618u;
        // 0x2e061c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0620u;
}
