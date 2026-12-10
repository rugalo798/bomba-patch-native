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

// Function: sub_001B7940
// Address: 0x1b7940 - 0x1b79d0
void sub_001B7940_0x1b7940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B7940_0x1b7940");
#endif

    switch (ctx->pc) {
        case 0x1b795cu: goto label_1b795c;
        case 0x1b7964u: goto label_1b7964;
        case 0x1b7970u: goto label_1b7970;
        case 0x1b7978u: goto label_1b7978;
        case 0x1b79a0u: goto label_1b79a0;
        case 0x1b79c0u: goto label_1b79c0;
        default: break;
    }

    ctx->pc = 0x1b7940u;

    // 0x1b7940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b7940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b7944: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B7944u;
    {
        const bool branch_taken_0x1b7944 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7944u;
        // 0x1b7948: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7944) {
            ctx->pc = 0x1B7990u;
            goto label_1b7990;
        }
    }
    ctx->pc = 0x1B794Cu;
    // 0x1b794c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B794Cu;
    {
        const bool branch_taken_0x1b794c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B794Cu;
        // 0x1b7950: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b794c) {
            ctx->pc = 0x1B7968u;
            goto label_1b7968;
        }
    }
    ctx->pc = 0x1B7954u;
    // 0x1b7954: 0xc06db40  jal         func_1B6D00
    ctx->pc = 0x1B7954u;
    SET_GPR_U32(ctx, 31, 0x1B795Cu);
    ctx->pc = 0x1B7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7954u;
    // 0x1b7958: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D00u, 0x1B7954u, 0x1B795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B795Cu;
label_1b795c:
    // 0x1b795c: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x1B795Cu;
    SET_GPR_U32(ctx, 31, 0x1B7964u);
    ctx->pc = 0x1B7960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B795Cu;
    // 0x1b7960: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x1B795Cu, 0x1B7964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7964u;
label_1b7964:
    // 0x1b7964: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b7964u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b7968:
    // 0x1b7968: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B7968u;
    {
        const bool branch_taken_0x1b7968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b7968) {
            ctx->pc = 0x1B7990u;
            goto label_1b7990;
        }
    }
    ctx->pc = 0x1B7970u;
label_1b7970:
    // 0x1b7970: 0xc06dd90  jal         func_1B7640
    ctx->pc = 0x1B7970u;
    SET_GPR_U32(ctx, 31, 0x1B7978u);
    ctx->pc = 0x1B7974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7970u;
    // 0x1b7974: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7640u, 0x1B7970u, 0x1B7978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7978u;
label_1b7978:
    // 0x1b7978: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b7978u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b797c: 0x0  nop
    ctx->pc = 0x1b797cu;
    // NOP
    // 0x1b7980: 0x0  nop
    ctx->pc = 0x1b7980u;
    // NOP
    // 0x1b7984: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B7984u;
    {
        const bool branch_taken_0x1b7984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7984) {
            ctx->pc = 0x1B7970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b7970;
        }
    }
    ctx->pc = 0x1B798Cu;
    // 0x1b798c: 0x0  nop
    ctx->pc = 0x1b798cu;
    // NOP
label_1b7990:
    // 0x1b7990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7994: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7994u;
        // 0x1b7998: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B799Cu;
    // 0x1b799c: 0x0  nop
    ctx->pc = 0x1b799cu;
    // NOP
label_1b79a0:
    // 0x1b79a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b79a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b79a4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B79A4u;
    {
        const bool branch_taken_0x1b79a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79A4u;
        // 0x1b79a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b79a4) {
            ctx->pc = 0x1B79C0u;
            goto label_1b79c0;
        }
    }
    ctx->pc = 0x1B79ACu;
    // 0x1b79ac: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B79ACu;
    {
        const bool branch_taken_0x1b79ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b79ac) {
            ctx->pc = 0x1B79C0u;
            goto label_1b79c0;
        }
    }
    ctx->pc = 0x1B79B4u;
    // 0x1b79b4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1b79b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b79b8: 0xc06db48  jal         func_1B6D20
    ctx->pc = 0x1B79B8u;
    SET_GPR_U32(ctx, 31, 0x1B79C0u);
    ctx->pc = 0x1B79BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B79B8u;
    // 0x1b79bc: 0x24a50018  addiu       $a1, $a1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6D20u, 0x1B79B8u, 0x1B79C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B79C0u;
label_1b79c0:
    // 0x1b79c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b79c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b79c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B79C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B79C4u;
        // 0x1b79c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B79C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B79CCu;
    // 0x1b79cc: 0x0  nop
    ctx->pc = 0x1b79ccu;
    // NOP
    ctx->pc = 0x1b79d0u;
}
