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

// Function: sub_001873B0
// Address: 0x1873b0 - 0x187440
void sub_001873B0_0x1873b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001873B0_0x1873b0");
#endif

    switch (ctx->pc) {
        case 0x1873d8u: goto label_1873d8;
        case 0x1873e8u: goto label_1873e8;
        case 0x187400u: goto label_187400;
        case 0x187408u: goto label_187408;
        case 0x187420u: goto label_187420;
        default: break;
    }

    ctx->pc = 0x1873b0u;

    // 0x1873b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1873b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1873b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1873b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1873b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1873b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1873bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1873bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1873c0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1873c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1873c4: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x1873c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x1873c8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1873C8u;
    {
        const bool branch_taken_0x1873c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1873c8) {
            ctx->pc = 0x187420u;
            goto label_187420;
        }
    }
    ctx->pc = 0x1873D0u;
    // 0x1873d0: 0x24700004  addiu       $s0, $v1, 0x4
    ctx->pc = 0x1873d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1873d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1873d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1873d8:
    // 0x1873d8: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x1873d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1873dc: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x1873dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1873e0: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1873E0u;
    {
        const bool branch_taken_0x1873e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1873e0) {
            ctx->pc = 0x187400u;
            goto label_187400;
        }
    }
    ctx->pc = 0x1873E8u;
label_1873e8:
    // 0x1873e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1873e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1873ec: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1873ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1873f0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1873F0u;
    {
        const bool branch_taken_0x1873f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1873F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1873F0u;
        // 0x1873f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1873f0) {
            ctx->pc = 0x1873D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1873d8;
        }
    }
    ctx->pc = 0x1873F8u;
    // 0x1873f8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1873F8u;
    {
        const bool branch_taken_0x1873f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1873f8) {
            ctx->pc = 0x187420u;
            goto label_187420;
        }
    }
    ctx->pc = 0x187400u;
label_187400:
    // 0x187400: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x187400u;
    SET_GPR_U32(ctx, 31, 0x187408u);
    ctx->pc = 0x187404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187400u;
    // 0x187404: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x187400u, 0x187408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187408u;
label_187408:
    // 0x187408: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x187408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x18740c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x18740Cu;
    {
        const bool branch_taken_0x18740c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18740c) {
            ctx->pc = 0x1873E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1873e8;
        }
    }
    ctx->pc = 0x187414u;
    // 0x187414: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x187414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x187418: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x187418u;
    {
        const bool branch_taken_0x187418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187418u;
        // 0x18741c: 0xa2030002  sb          $v1, 0x2($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187418) {
            ctx->pc = 0x1873E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1873e8;
        }
    }
    ctx->pc = 0x187420u;
label_187420:
    // 0x187420: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x187420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x187424: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x187424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x187428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18742c: 0x3e00008  jr          $ra
    ctx->pc = 0x18742Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18742Cu;
        // 0x187430: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18742Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187434u;
    // 0x187434: 0x0  nop
    ctx->pc = 0x187434u;
    // NOP
    // 0x187438: 0x0  nop
    ctx->pc = 0x187438u;
    // NOP
    // 0x18743c: 0x0  nop
    ctx->pc = 0x18743cu;
    // NOP
    ctx->pc = 0x187440u;
}
