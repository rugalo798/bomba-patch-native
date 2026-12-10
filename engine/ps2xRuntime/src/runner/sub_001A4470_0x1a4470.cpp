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

// Function: sub_001A4470
// Address: 0x1a4470 - 0x1a44f0
void sub_001A4470_0x1a4470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A4470_0x1a4470");
#endif

    switch (ctx->pc) {
        case 0x1a44a0u: goto label_1a44a0;
        case 0x1a44a8u: goto label_1a44a8;
        case 0x1a44b8u: goto label_1a44b8;
        case 0x1a44d0u: goto label_1a44d0;
        default: break;
    }

    ctx->pc = 0x1a4470u;

    // 0x1a4470: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a4470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a4474: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a4474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a4478: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1a4478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1a447c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a447cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a4480: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1a4480u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a4484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a4488: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x1a4488u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a448c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a4490: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1a4490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a4494: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x1A4494u;
    {
        const bool branch_taken_0x1a4494 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4494u;
        // 0x1a4498: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a4494) {
            ctx->pc = 0x1A44C8u;
            goto label_1a44c8;
        }
    }
    ctx->pc = 0x1A449Cu;
    // 0x1a449c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a449cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1a44a0:
    // 0x1a44a0: 0xc050250  jal         func_140940
    ctx->pc = 0x1A44A0u;
    SET_GPR_U32(ctx, 31, 0x1A44A8u);
    ctx->pc = 0x1A44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A44A0u;
    // 0x1a44a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1A44A0u, 0x1A44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A44A8u;
label_1a44a8:
    // 0x1a44a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A44A8u;
    {
        const bool branch_taken_0x1a44a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a44a8) {
            ctx->pc = 0x1A44B8u;
            goto label_1a44b8;
        }
    }
    ctx->pc = 0x1A44B0u;
    // 0x1a44b0: 0xc050284  jal         func_140A10
    ctx->pc = 0x1A44B0u;
    SET_GPR_U32(ctx, 31, 0x1A44B8u);
    ctx->pc = 0x1A44B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A44B0u;
    // 0x1a44b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x1A44B0u, 0x1A44B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A44B8u;
label_1a44b8:
    // 0x1a44b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a44b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a44bc: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x1a44bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a44c0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A44C0u;
    {
        const bool branch_taken_0x1a44c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A44C0u;
        // 0x1a44c4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a44c0) {
            ctx->pc = 0x1A44A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a44a0;
        }
    }
    ctx->pc = 0x1A44C8u;
label_1a44c8:
    // 0x1a44c8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1A44C8u;
    SET_GPR_U32(ctx, 31, 0x1A44D0u);
    ctx->pc = 0x1A44CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A44C8u;
    // 0x1a44cc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1A44C8u, 0x1A44D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A44D0u;
label_1a44d0:
    // 0x1a44d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a44d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a44d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1a44d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a44d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a44d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a44dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a44dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a44e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a44e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a44e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A44E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A44E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A44E4u;
        // 0x1a44e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A44E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A44ECu;
    // 0x1a44ec: 0x0  nop
    ctx->pc = 0x1a44ecu;
    // NOP
    ctx->pc = 0x1a44f0u;
}
