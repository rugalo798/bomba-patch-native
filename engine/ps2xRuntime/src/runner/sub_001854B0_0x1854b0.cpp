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

// Function: sub_001854B0
// Address: 0x1854b0 - 0x185530
void sub_001854B0_0x1854b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001854B0_0x1854b0");
#endif

    switch (ctx->pc) {
        case 0x1854ccu: goto label_1854cc;
        case 0x1854d8u: goto label_1854d8;
        case 0x1854e0u: goto label_1854e0;
        case 0x185500u: goto label_185500;
        case 0x185518u: goto label_185518;
        case 0x185520u: goto label_185520;
        default: break;
    }

    ctx->pc = 0x1854b0u;

    // 0x1854b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1854b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1854b4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1854b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1854b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1854b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1854bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1854bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1854c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1854c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1854c4: 0x12030004  beq         $s0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1854C4u;
    {
        const bool branch_taken_0x1854c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1854c4) {
            ctx->pc = 0x1854D8u;
            goto label_1854d8;
        }
    }
    ctx->pc = 0x1854CCu;
label_1854cc:
    // 0x1854cc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1854ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1854d0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1854D0u;
    {
        const bool branch_taken_0x1854d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1854D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1854D0u;
        // 0x1854d4: 0xa070fb81  sb          $s0, -0x47F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4294966145), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1854d0) {
            ctx->pc = 0x185520u;
            goto label_185520;
        }
    }
    ctx->pc = 0x1854D8u;
label_1854d8:
    // 0x1854d8: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x1854D8u;
    SET_GPR_U32(ctx, 31, 0x1854E0u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x1854D8u, 0x1854E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1854E0u;
label_1854e0:
    // 0x1854e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1854e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1854e4: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1854E4u;
    {
        const bool branch_taken_0x1854e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1854e4) {
            ctx->pc = 0x185500u;
            goto label_185500;
        }
    }
    ctx->pc = 0x1854ECu;
    // 0x1854ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1854ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1854f0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1854F0u;
    {
        const bool branch_taken_0x1854f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1854f0) {
            ctx->pc = 0x185500u;
            goto label_185500;
        }
    }
    ctx->pc = 0x1854F8u;
    // 0x1854f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1854F8u;
    {
        const bool branch_taken_0x1854f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1854FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1854F8u;
        // 0x1854fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1854f8) {
            ctx->pc = 0x185518u;
            goto label_185518;
        }
    }
    ctx->pc = 0x185500u;
label_185500:
    // 0x185500: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x185500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x185504: 0x9463f9d4  lhu         $v1, -0x62C($v1)
    ctx->pc = 0x185504u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x4FF9D4u));
    // 0x185508: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x185508u;
    {
        const bool branch_taken_0x185508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x185508) {
            ctx->pc = 0x1854CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1854cc;
        }
    }
    ctx->pc = 0x185510u;
    // 0x185510: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x185510u;
    {
        const bool branch_taken_0x185510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x185514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185510u;
        // 0x185514: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x185510) {
            ctx->pc = 0x1854CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1854cc;
        }
    }
    ctx->pc = 0x185518u;
label_185518:
    // 0x185518: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x185518u;
    {
        const bool branch_taken_0x185518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x185518) {
            ctx->pc = 0x1854CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1854cc;
        }
    }
    ctx->pc = 0x185520u;
label_185520:
    // 0x185520: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x185520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185524: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185528: 0x3e00008  jr          $ra
    ctx->pc = 0x185528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185528u;
        // 0x18552c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185530u;
}
