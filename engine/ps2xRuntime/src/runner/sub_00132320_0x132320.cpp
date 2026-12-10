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

// Function: sub_00132320
// Address: 0x132320 - 0x132390
void sub_00132320_0x132320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132320_0x132320");
#endif

    switch (ctx->pc) {
        case 0x132338u: goto label_132338;
        case 0x132340u: goto label_132340;
        case 0x132360u: goto label_132360;
        case 0x132368u: goto label_132368;
        case 0x132370u: goto label_132370;
        case 0x132378u: goto label_132378;
        default: break;
    }

    ctx->pc = 0x132320u;

    // 0x132320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x132328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13232c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x13232cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x132330: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x132330u;
    {
        const bool branch_taken_0x132330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x132334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132330u;
        // 0x132334: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132330) {
            ctx->pc = 0x132368u;
            goto label_132368;
        }
    }
    ctx->pc = 0x132338u;
label_132338:
    // 0x132338: 0xc0453ba  jal         func_114EE8
    ctx->pc = 0x132338u;
    SET_GPR_U32(ctx, 31, 0x132340u);
    ctx->pc = 0x114EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114EE8u, 0x132338u, 0x132340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132340u;
label_132340:
    // 0x132340: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x132340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x132344: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x132344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x132348: 0x0  nop
    ctx->pc = 0x132348u;
    // NOP
    // 0x13234c: 0x0  nop
    ctx->pc = 0x13234cu;
    // NOP
    // 0x132350: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x132350u;
    {
        const bool branch_taken_0x132350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132350) {
            ctx->pc = 0x132338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132338;
        }
    }
    ctx->pc = 0x132358u;
    // 0x132358: 0xc043600  jal         func_10D800
    ctx->pc = 0x132358u;
    SET_GPR_U32(ctx, 31, 0x132360u);
    ctx->pc = 0x13235Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132358u;
    // 0x13235c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D800u, 0x132358u, 0x132360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132360u;
label_132360:
    // 0x132360: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x132360u;
    {
        const bool branch_taken_0x132360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132360u;
        // 0x132364: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132360) {
            ctx->pc = 0x132378u;
            goto label_132378;
        }
    }
    ctx->pc = 0x132368u;
label_132368:
    // 0x132368: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x132368u;
    SET_GPR_U32(ctx, 31, 0x132370u);
    ctx->pc = 0x13236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132368u;
    // 0x13236c: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x132368u, 0x132370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132370u;
label_132370:
    // 0x132370: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x132370u;
    {
        const bool branch_taken_0x132370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x132370) {
            ctx->pc = 0x132360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132360;
        }
    }
    ctx->pc = 0x132378u;
label_132378:
    // 0x132378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x132378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13237c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13237cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132380: 0x3e00008  jr          $ra
    ctx->pc = 0x132380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132380u;
        // 0x132384: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132388u;
    // 0x132388: 0x0  nop
    ctx->pc = 0x132388u;
    // NOP
    // 0x13238c: 0x0  nop
    ctx->pc = 0x13238cu;
    // NOP
    ctx->pc = 0x132390u;
}
