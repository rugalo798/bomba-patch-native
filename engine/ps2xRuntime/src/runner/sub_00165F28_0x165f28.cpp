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

// Function: sub_00165F28
// Address: 0x165f28 - 0x165fa8
void sub_00165F28_0x165f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00165F28_0x165f28");
#endif

    switch (ctx->pc) {
        case 0x165f58u: goto label_165f58;
        case 0x165f68u: goto label_165f68;
        case 0x165f78u: goto label_165f78;
        default: break;
    }

    ctx->pc = 0x165f28u;

    // 0x165f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x165f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x165f2c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x165f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x165f30: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x165f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x165f34: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x165f34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x165f38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x165f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165f3c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x165f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x165f40: 0x2451e004  addiu       $s1, $v0, -0x1FFC
    ctx->pc = 0x165f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959108));
    // 0x165f44: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x165f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x165f48: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x165f48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165f4c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x165f4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x165f50: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x165f50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165f54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x165f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_165f58:
    // 0x165f58: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x165f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x165f5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x165f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165f60: 0xc070582  jal         func_1C1608
    ctx->pc = 0x165F60u;
    SET_GPR_U32(ctx, 31, 0x165F68u);
    ctx->pc = 0x165F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165F60u;
    // 0x165f64: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1608u, 0x165F60u, 0x165F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165F68u;
label_165f68:
    // 0x165f68: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x165F68u;
    {
        const bool branch_taken_0x165f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F68u;
        // 0x165f6c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f68) {
            ctx->pc = 0x165F78u;
            goto label_165f78;
        }
    }
    ctx->pc = 0x165F70u;
    // 0x165f70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x165F70u;
    {
        const bool branch_taken_0x165f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x165F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F70u;
        // 0x165f74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f70) {
            ctx->pc = 0x165F88u;
            goto label_165f88;
        }
    }
    ctx->pc = 0x165F78u;
label_165f78:
    // 0x165f78: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x165f78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x165f7c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x165F7Cu;
    {
        const bool branch_taken_0x165f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F7Cu;
        // 0x165f80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165f7c) {
            ctx->pc = 0x165F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_165f58;
        }
    }
    ctx->pc = 0x165F84u;
    // 0x165f84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x165f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_165f88:
    // 0x165f88: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x165f88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x165f8c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x165f8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x165f90: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x165f90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165f94: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x165f94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x165f98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x165f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x165F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165F9Cu;
        // 0x165fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165FA4u;
    // 0x165fa4: 0x0  nop
    ctx->pc = 0x165fa4u;
    // NOP
    ctx->pc = 0x165fa8u;
}
