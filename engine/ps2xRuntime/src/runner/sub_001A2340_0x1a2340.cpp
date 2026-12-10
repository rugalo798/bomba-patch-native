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

// Function: sub_001A2340
// Address: 0x1a2340 - 0x1a23b0
void sub_001A2340_0x1a2340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A2340_0x1a2340");
#endif

    switch (ctx->pc) {
        case 0x1a235cu: goto label_1a235c;
        case 0x1a2370u: goto label_1a2370;
        case 0x1a2388u: goto label_1a2388;
        case 0x1a2390u: goto label_1a2390;
        case 0x1a2398u: goto label_1a2398;
        default: break;
    }

    ctx->pc = 0x1a2340u;

    // 0x1a2340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a2340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a2344: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a2344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a2348: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a2348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a234c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a234cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a2350: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a2350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2354: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1a2354u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1a2358: 0x26101100  addiu       $s0, $s0, 0x1100
    ctx->pc = 0x1a2358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4352));
label_1a235c:
    // 0x1a235c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1a235cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a2360: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a2360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a2364: 0x50830008  beql        $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A2364u;
    {
        const bool branch_taken_0x1a2364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1a2364) {
            ctx->pc = 0x1A2368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A2364u;
            // 0x1a2368: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A2388u;
            goto label_1a2388;
        }
    }
    ctx->pc = 0x1A236Cu;
    // 0x1a236c: 0x0  nop
    ctx->pc = 0x1a236cu;
    // NOP
label_1a2370:
    // 0x1a2370: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a2370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a2374: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x1a2374u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a2378: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1A2378u;
    {
        const bool branch_taken_0x1a2378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2378u;
        // 0x1a237c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2378) {
            ctx->pc = 0x1A235Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a235c;
        }
    }
    ctx->pc = 0x1A2380u;
    // 0x1a2380: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A2380u;
    {
        const bool branch_taken_0x1a2380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2380) {
            ctx->pc = 0x1A2398u;
            goto label_1a2398;
        }
    }
    ctx->pc = 0x1A2388u;
label_1a2388:
    // 0x1a2388: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A2388u;
    SET_GPR_U32(ctx, 31, 0x1A2390u);
    ctx->pc = 0x1A238Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2388u;
    // 0x1a238c: 0x24440834  addiu       $a0, $v0, 0x834 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A2388u, 0x1A2390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2390u;
label_1a2390:
    // 0x1a2390: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A2390u;
    {
        const bool branch_taken_0x1a2390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2390) {
            ctx->pc = 0x1A2370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a2370;
        }
    }
    ctx->pc = 0x1A2398u;
label_1a2398:
    // 0x1a2398: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a2398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a239c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a239cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a23a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a23a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a23a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1A23A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A23A4u;
        // 0x1a23a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A23A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A23ACu;
    // 0x1a23ac: 0x0  nop
    ctx->pc = 0x1a23acu;
    // NOP
    ctx->pc = 0x1a23b0u;
}
