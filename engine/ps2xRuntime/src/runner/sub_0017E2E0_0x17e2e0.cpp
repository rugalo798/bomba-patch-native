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

// Function: sub_0017E2E0
// Address: 0x17e2e0 - 0x17e370
void sub_0017E2E0_0x17e2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E2E0_0x17e2e0");
#endif

    switch (ctx->pc) {
        case 0x17e30cu: goto label_17e30c;
        case 0x17e320u: goto label_17e320;
        case 0x17e348u: goto label_17e348;
        default: break;
    }

    ctx->pc = 0x17e2e0u;

    // 0x17e2e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17e2e4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e2e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17e2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17e2ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17e2ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e2f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17e2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17e2f4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17e2f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17e2f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17e2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17e2fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17e2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17e300: 0x8c44fa28  lw          $a0, -0x5D8($v0)
    ctx->pc = 0x17e300u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA28u));
    // 0x17e304: 0xc05f504  jal         func_17D410
    ctx->pc = 0x17E304u;
    SET_GPR_U32(ctx, 31, 0x17E30Cu);
    ctx->pc = 0x17E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E304u;
    // 0x17e308: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D410u, 0x17E304u, 0x17E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E30Cu;
label_17e30c:
    // 0x17e30c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17e30cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17e310: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17e310u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e314: 0x8c63fa2c  lw          $v1, -0x5D4($v1)
    ctx->pc = 0x17e314u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA2Cu));
    // 0x17e318: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17e318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17e31c: 0x24720004  addiu       $s2, $v1, 0x4
    ctx->pc = 0x17e31cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_17e320:
    // 0x17e320: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17e320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17e324: 0x12230008  beq         $s1, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x17E324u;
    {
        const bool branch_taken_0x17e324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x17e324) {
            ctx->pc = 0x17E348u;
            goto label_17e348;
        }
    }
    ctx->pc = 0x17E32Cu;
    // 0x17e32c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17e330: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x17e330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17e334: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x17e334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x17e338: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x17E338u;
    {
        const bool branch_taken_0x17e338 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x17e338) {
            ctx->pc = 0x17E348u;
            goto label_17e348;
        }
    }
    ctx->pc = 0x17E340u;
    // 0x17e340: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x17E340u;
    SET_GPR_U32(ctx, 31, 0x17E348u);
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x17E340u, 0x17E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E348u;
label_17e348:
    // 0x17e348: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17e348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17e34c: 0x2a210006  slti        $at, $s1, 0x6
    ctx->pc = 0x17e34cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x17e350: 0x1420fff3  bnez        $at, . + 4 + (-0xD << 2)
    ctx->pc = 0x17E350u;
    {
        const bool branch_taken_0x17e350 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x17E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E350u;
        // 0x17e354: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17e350) {
            ctx->pc = 0x17E320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17e320;
        }
    }
    ctx->pc = 0x17E358u;
    // 0x17e358: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17e358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17e35c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17e35cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17e360: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17e360u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17e364: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17e364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e368: 0x3e00008  jr          $ra
    ctx->pc = 0x17E368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E368u;
        // 0x17e36c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E370u;
}
