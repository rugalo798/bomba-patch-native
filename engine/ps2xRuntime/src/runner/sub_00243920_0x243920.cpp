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

// Function: sub_00243920
// Address: 0x243920 - 0x2439a0
void sub_00243920_0x243920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243920_0x243920");
#endif

    switch (ctx->pc) {
        case 0x243944u: goto label_243944;
        case 0x24394cu: goto label_24394c;
        case 0x243964u: goto label_243964;
        case 0x243978u: goto label_243978;
        default: break;
    }

    ctx->pc = 0x243920u;

    // 0x243920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x243920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x243924: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x243924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x243928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x243928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24392c: 0x8c430a50  lw          $v1, 0xA50($v0)
    ctx->pc = 0x24392cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x243930: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x243930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x243934: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x243934u;
    {
        const bool branch_taken_0x243934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x243934) {
            ctx->pc = 0x243944u;
            goto label_243944;
        }
    }
    ctx->pc = 0x24393Cu;
    // 0x24393c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x24393Cu;
    {
        const bool branch_taken_0x24393c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24393Cu;
        // 0x243940: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24393c) {
            ctx->pc = 0x24398Cu;
            goto label_24398c;
        }
    }
    ctx->pc = 0x243944u;
label_243944:
    // 0x243944: 0xc06d568  jal         func_1B55A0
    ctx->pc = 0x243944u;
    SET_GPR_U32(ctx, 31, 0x24394Cu);
    ctx->pc = 0x1B55A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B55A0u, 0x243944u, 0x24394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24394Cu;
label_24394c:
    // 0x24394c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x24394Cu;
    {
        const bool branch_taken_0x24394c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24394c) {
            ctx->pc = 0x243988u;
            goto label_243988;
        }
    }
    ctx->pc = 0x243954u;
    // 0x243954: 0x3c04008b  lui         $a0, 0x8B
    ctx->pc = 0x243954u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)139 << 16));
    // 0x243958: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x243958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24395c: 0x2484dfc0  addiu       $a0, $a0, -0x2040
    ctx->pc = 0x24395cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959040));
    // 0x243960: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x243960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_243964:
    // 0x243964: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x243964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x243968: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x243968u;
    {
        const bool branch_taken_0x243968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x243968) {
            ctx->pc = 0x24396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x243968u;
            // 0x24396c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x243978u;
            goto label_243978;
        }
    }
    ctx->pc = 0x243970u;
    // 0x243970: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x243970u;
    {
        const bool branch_taken_0x243970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x243974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243970u;
        // 0x243974: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243970) {
            ctx->pc = 0x24398Cu;
            goto label_24398c;
        }
    }
    ctx->pc = 0x243978u;
label_243978:
    // 0x243978: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x243978u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x24397c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x24397Cu;
    {
        const bool branch_taken_0x24397c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x243980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24397Cu;
        // 0x243980: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24397c) {
            ctx->pc = 0x243964u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_243964;
        }
    }
    ctx->pc = 0x243984u;
    // 0x243984: 0x0  nop
    ctx->pc = 0x243984u;
    // NOP
label_243988:
    // 0x243988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x243988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24398c:
    // 0x24398c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24398cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243990: 0x3e00008  jr          $ra
    ctx->pc = 0x243990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x243994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243990u;
        // 0x243994: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243990u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243998u;
    // 0x243998: 0x0  nop
    ctx->pc = 0x243998u;
    // NOP
    // 0x24399c: 0x0  nop
    ctx->pc = 0x24399cu;
    // NOP
    ctx->pc = 0x2439a0u;
}
