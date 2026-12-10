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

// Function: sub_002E7560
// Address: 0x2e7560 - 0x2e75b0
void sub_002E7560_0x2e7560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E7560_0x2e7560");
#endif

    switch (ctx->pc) {
        case 0x2e7574u: goto label_2e7574;
        case 0x2e7584u: goto label_2e7584;
        case 0x2e758cu: goto label_2e758c;
        case 0x2e7594u: goto label_2e7594;
        case 0x2e759cu: goto label_2e759c;
        default: break;
    }

    ctx->pc = 0x2e7560u;

    // 0x2e7560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2e7560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2e7564: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e7564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2e7568: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e7568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e756c: 0xc08c4a8  jal         func_2312A0
    ctx->pc = 0x2E756Cu;
    SET_GPR_U32(ctx, 31, 0x2E7574u);
    ctx->pc = 0x2E7570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E756Cu;
    // 0x2e7570: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2312A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2312A0u, 0x2E756Cu, 0x2E7574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7574u;
label_2e7574:
    // 0x2e7574: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E7574u;
    {
        const bool branch_taken_0x2e7574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e7574) {
            ctx->pc = 0x2E7578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E7574u;
            // 0x2e7578: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E7584u;
            goto label_2e7584;
        }
    }
    ctx->pc = 0x2E757Cu;
    // 0x2e757c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2E757Cu;
    {
        const bool branch_taken_0x2e757c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E7580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E757Cu;
        // 0x2e7580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e757c) {
            ctx->pc = 0x2E75A0u;
            goto label_2e75a0;
        }
    }
    ctx->pc = 0x2E7584u;
label_2e7584:
    // 0x2e7584: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E7584u;
    SET_GPR_U32(ctx, 31, 0x2E758Cu);
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E7584u, 0x2E758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E758Cu;
label_2e758c:
    // 0x2e758c: 0xc0b0b6c  jal         func_2C2DB0
    ctx->pc = 0x2E758Cu;
    SET_GPR_U32(ctx, 31, 0x2E7594u);
    ctx->pc = 0x2E7590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E758Cu;
    // 0x2e7590: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2DB0u, 0x2E758Cu, 0x2E7594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E7594u;
label_2e7594:
    // 0x2e7594: 0xc0bbb40  jal         func_2EED00
    ctx->pc = 0x2E7594u;
    SET_GPR_U32(ctx, 31, 0x2E759Cu);
    ctx->pc = 0x2E7598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E7594u;
    // 0x2e7598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED00u, 0x2E7594u, 0x2E759Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E759Cu;
label_2e759c:
    // 0x2e759c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e759cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e75a0:
    // 0x2e75a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e75a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e75a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e75a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e75a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2E75A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E75ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E75A8u;
        // 0x2e75ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E75A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E75B0u;
}
