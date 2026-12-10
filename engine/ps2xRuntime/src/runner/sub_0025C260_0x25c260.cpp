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

// Function: sub_0025C260
// Address: 0x25c260 - 0x25c2f0
void sub_0025C260_0x25c260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C260_0x25c260");
#endif

    switch (ctx->pc) {
        case 0x25c28cu: goto label_25c28c;
        case 0x25c298u: goto label_25c298;
        case 0x25c2c0u: goto label_25c2c0;
        case 0x25c2c8u: goto label_25c2c8;
        case 0x25c2d0u: goto label_25c2d0;
        default: break;
    }

    ctx->pc = 0x25c260u;

    // 0x25c260: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25c260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25c264: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25c264u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c268: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25c268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25c26c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25c26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25c270: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25c274: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25c274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c278: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25c278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25c27c: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x25c27cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x25c280: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x25c280u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x25c284: 0x2631d170  addiu       $s1, $s1, -0x2E90
    ctx->pc = 0x25c284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955376));
    // 0x25c288: 0x2610d150  addiu       $s0, $s0, -0x2EB0
    ctx->pc = 0x25c288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955344));
label_25c28c:
    // 0x25c28c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x25c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25c290: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x25C290u;
    {
        const bool branch_taken_0x25c290 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c290) {
            ctx->pc = 0x25C294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C290u;
            // 0x25c294: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C2C0u;
            goto label_25c2c0;
        }
    }
    ctx->pc = 0x25C298u;
label_25c298:
    // 0x25c298: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25c298u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25c29c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x25c29cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x25c2a0: 0x2e430008  sltiu       $v1, $s2, 0x8
    ctx->pc = 0x25c2a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x25c2a4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x25c2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x25c2a8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25c2a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x25c2ac: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25C2ACu;
    {
        const bool branch_taken_0x25c2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2ACu;
        // 0x25c2b0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2ac) {
            ctx->pc = 0x25C28Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c28c;
        }
    }
    ctx->pc = 0x25C2B4u;
    // 0x25c2b4: 0xaf809f60  sw          $zero, -0x60A0($gp)
    ctx->pc = 0x25c2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942560), GPR_U32(ctx, 0));
    // 0x25c2b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25C2B8u;
    {
        const bool branch_taken_0x25c2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2B8u;
        // 0x25c2bc: 0xaf809f5c  sw          $zero, -0x60A4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942556), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2b8) {
            ctx->pc = 0x25C2D0u;
            goto label_25c2d0;
        }
    }
    ctx->pc = 0x25C2C0u;
label_25c2c0:
    // 0x25c2c0: 0xc074e70  jal         func_1D39C0
    ctx->pc = 0x25C2C0u;
    SET_GPR_U32(ctx, 31, 0x25C2C8u);
    ctx->pc = 0x1D39C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D39C0u, 0x25C2C0u, 0x25C2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C2C8u;
label_25c2c8:
    // 0x25c2c8: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x25C2C8u;
    {
        const bool branch_taken_0x25c2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2C8u;
        // 0x25c2cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c2c8) {
            ctx->pc = 0x25C298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c298;
        }
    }
    ctx->pc = 0x25C2D0u;
label_25c2d0:
    // 0x25c2d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25c2d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c2d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c2d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c2d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c2d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c2dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25c2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x25C2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C2E0u;
        // 0x25c2e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C2E8u;
    // 0x25c2e8: 0x0  nop
    ctx->pc = 0x25c2e8u;
    // NOP
    // 0x25c2ec: 0x0  nop
    ctx->pc = 0x25c2ecu;
    // NOP
    ctx->pc = 0x25c2f0u;
}
