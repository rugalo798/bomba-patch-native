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

// Function: sub_00325350
// Address: 0x325350 - 0x3253c0
void sub_00325350_0x325350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325350_0x325350");
#endif

    switch (ctx->pc) {
        case 0x325370u: goto label_325370;
        case 0x325378u: goto label_325378;
        case 0x325384u: goto label_325384;
        default: break;
    }

    ctx->pc = 0x325350u;

    // 0x325350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x325350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x325354: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x325354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x325358: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x325358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32535c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x32535cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325360: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x325360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x325364: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x325364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x325368: 0xc0bd8c4  jal         func_2F6310
    ctx->pc = 0x325368u;
    SET_GPR_U32(ctx, 31, 0x325370u);
    ctx->pc = 0x32536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325368u;
    // 0x32536c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6310u, 0x325368u, 0x325370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325370u;
label_325370:
    // 0x325370: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x325370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325374: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x325374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_325378:
    // 0x325378: 0x93a2004f  lbu         $v0, 0x4F($sp)
    ctx->pc = 0x325378u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x32537c: 0xc0bd940  jal         func_2F6500
    ctx->pc = 0x32537Cu;
    SET_GPR_U32(ctx, 31, 0x325384u);
    ctx->pc = 0x325380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32537Cu;
    // 0x325380: 0x512021  addu        $a0, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6500u, 0x32537Cu, 0x325384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325384u;
label_325384:
    // 0x325384: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x325384u;
    {
        const bool branch_taken_0x325384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x325384) {
            ctx->pc = 0x325390u;
            goto label_325390;
        }
    }
    ctx->pc = 0x32538Cu;
    // 0x32538c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x32538cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_325390:
    // 0x325390: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x325390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x325394: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x325394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x325398: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x325398u;
    {
        const bool branch_taken_0x325398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325398) {
            ctx->pc = 0x325378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325378;
        }
    }
    ctx->pc = 0x3253A0u;
    // 0x3253a0: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x3253a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
    // 0x3253a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3253a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3253a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3253a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3253ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3253acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3253b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3253b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3253b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3253b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3253b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3253B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3253BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3253B8u;
        // 0x3253bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3253B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3253C0u;
}
