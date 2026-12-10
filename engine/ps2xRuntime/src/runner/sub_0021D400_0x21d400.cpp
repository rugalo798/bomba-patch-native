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

// Function: sub_0021D400
// Address: 0x21d400 - 0x21d4a0
void sub_0021D400_0x21d400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021D400_0x21d400");
#endif

    switch (ctx->pc) {
        case 0x21d414u: goto label_21d414;
        case 0x21d428u: goto label_21d428;
        case 0x21d458u: goto label_21d458;
        case 0x21d460u: goto label_21d460;
        case 0x21d474u: goto label_21d474;
        case 0x21d488u: goto label_21d488;
        case 0x21d490u: goto label_21d490;
        default: break;
    }

    ctx->pc = 0x21d400u;

    // 0x21d400: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21d400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21d404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d408: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21d408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21d40c: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D40Cu;
    SET_GPR_U32(ctx, 31, 0x21D414u);
    ctx->pc = 0x21D410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D40Cu;
    // 0x21d410: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D40Cu, 0x21D414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D414u;
label_21d414:
    // 0x21d414: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d418: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D418u;
    {
        const bool branch_taken_0x21d418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d418) {
            ctx->pc = 0x21D41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D418u;
            // 0x21d41c: 0x8f8483ac  lw          $a0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D428u;
            goto label_21d428;
        }
    }
    ctx->pc = 0x21D420u;
    // 0x21d420: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x21D420u;
    {
        const bool branch_taken_0x21d420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D420u;
        // 0x21d424: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d420) {
            ctx->pc = 0x21D458u;
            goto label_21d458;
        }
    }
    ctx->pc = 0x21D428u;
label_21d428:
    // 0x21d428: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21D428u;
    {
        const bool branch_taken_0x21d428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d428) {
            ctx->pc = 0x21D488u;
            goto label_21d488;
        }
    }
    ctx->pc = 0x21D430u;
    // 0x21d430: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x21d430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21d434: 0x28610050  slti        $at, $v1, 0x50
    ctx->pc = 0x21d434u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x21d438: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x21D438u;
    {
        const bool branch_taken_0x21d438 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d438) {
            ctx->pc = 0x21D488u;
            goto label_21d488;
        }
    }
    ctx->pc = 0x21D440u;
    // 0x21d440: 0x240204d4  addiu       $v0, $zero, 0x4D4
    ctx->pc = 0x21d440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1236));
    // 0x21d444: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x21d444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x21d448: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x21d448u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x21d44c: 0x3421418c  ori         $at, $at, 0x418C
    ctx->pc = 0x21d44cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16780);
    // 0x21d450: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x21d450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21d454: 0x418021  addu        $s0, $v0, $at
    ctx->pc = 0x21d454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_21d458:
    // 0x21d458: 0xc08a010  jal         func_228040
    ctx->pc = 0x21D458u;
    SET_GPR_U32(ctx, 31, 0x21D460u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21D458u, 0x21D460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D460u;
label_21d460:
    // 0x21d460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21d460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d464: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D464u;
    {
        const bool branch_taken_0x21d464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21d464) {
            ctx->pc = 0x21D474u;
            goto label_21d474;
        }
    }
    ctx->pc = 0x21D46Cu;
    // 0x21d46c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21D46Cu;
    {
        const bool branch_taken_0x21d46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D46Cu;
        // 0x21d470: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d46c) {
            ctx->pc = 0x21D490u;
            goto label_21d490;
        }
    }
    ctx->pc = 0x21D474u;
label_21d474:
    // 0x21d474: 0x56000002  bnel        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21D474u;
    {
        const bool branch_taken_0x21d474 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21d474) {
            ctx->pc = 0x21D478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21D474u;
            // 0x21d478: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21D480u;
            goto label_21d480;
        }
    }
    ctx->pc = 0x21D47Cu;
    // 0x21d47c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x21d47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_21d480:
    // 0x21d480: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21D480u;
    {
        const bool branch_taken_0x21d480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D480u;
        // 0x21d484: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d480) {
            ctx->pc = 0x21D494u;
            goto label_21d494;
        }
    }
    ctx->pc = 0x21D488u;
label_21d488:
    // 0x21d488: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x21D488u;
    {
        const bool branch_taken_0x21d488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D488u;
        // 0x21d48c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d488) {
            ctx->pc = 0x21D458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21d458;
        }
    }
    ctx->pc = 0x21D490u;
label_21d490:
    // 0x21d490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21d494:
    // 0x21d494: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21d494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d498: 0x3e00008  jr          $ra
    ctx->pc = 0x21D498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D498u;
        // 0x21d49c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D4A0u;
}
