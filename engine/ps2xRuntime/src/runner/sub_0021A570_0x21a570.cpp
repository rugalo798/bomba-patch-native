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

// Function: sub_0021A570
// Address: 0x21a570 - 0x21a5d0
void sub_0021A570_0x21a570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A570_0x21a570");
#endif

    switch (ctx->pc) {
        case 0x21a590u: goto label_21a590;
        case 0x21a59cu: goto label_21a59c;
        case 0x21a5a4u: goto label_21a5a4;
        case 0x21a5b4u: goto label_21a5b4;
        case 0x21a5c0u: goto label_21a5c0;
        default: break;
    }

    ctx->pc = 0x21a570u;

    // 0x21a570: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a57c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a580: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21a580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x21a584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a588: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x21A588u;
    SET_GPR_U32(ctx, 31, 0x21A590u);
    ctx->pc = 0x21A58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A588u;
    // 0x21a58c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x21A588u, 0x21A590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A590u;
label_21a590:
    // 0x21a590: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x21a590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x21a594: 0x16030003  bne         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A594u;
    {
        const bool branch_taken_0x21a594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x21a594) {
            ctx->pc = 0x21A5A4u;
            goto label_21a5a4;
        }
    }
    ctx->pc = 0x21A59Cu;
label_21a59c:
    // 0x21a59c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21A59Cu;
    {
        const bool branch_taken_0x21a59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A59Cu;
        // 0x21a5a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a59c) {
            ctx->pc = 0x21A5C0u;
            goto label_21a5c0;
        }
    }
    ctx->pc = 0x21A5A4u;
label_21a5a4:
    // 0x21a5a4: 0x3c050052  lui         $a1, 0x52
    ctx->pc = 0x21a5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)82 << 16));
    // 0x21a5a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x21a5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a5ac: 0xc07bb84  jal         func_1EEE10
    ctx->pc = 0x21A5ACu;
    SET_GPR_U32(ctx, 31, 0x21A5B4u);
    ctx->pc = 0x21A5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A5ACu;
    // 0x21a5b0: 0x24a58f30  addiu       $a1, $a1, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEE10u, 0x21A5ACu, 0x21A5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A5B4u;
label_21a5b4:
    // 0x21a5b4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x21a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21a5b8: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x21A5B8u;
    {
        const bool branch_taken_0x21a5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A5B8u;
        // 0x21a5bc: 0x24428f30  addiu       $v0, $v0, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a5b8) {
            ctx->pc = 0x21A59Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21a59c;
        }
    }
    ctx->pc = 0x21A5C0u;
label_21a5c0:
    // 0x21a5c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a5c4: 0x3e00008  jr          $ra
    ctx->pc = 0x21A5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A5C4u;
        // 0x21a5c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A5C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A5CCu;
    // 0x21a5cc: 0x0  nop
    ctx->pc = 0x21a5ccu;
    // NOP
    ctx->pc = 0x21a5d0u;
}
