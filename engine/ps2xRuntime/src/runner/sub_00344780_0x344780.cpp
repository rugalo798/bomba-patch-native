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

// Function: sub_00344780
// Address: 0x344780 - 0x344860
void sub_00344780_0x344780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344780_0x344780");
#endif

    ctx->pc = 0x344780u;

    // 0x344780: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x344780u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x344784: 0x28a300ca  slti        $v1, $a1, 0xCA
    ctx->pc = 0x344784u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x344788: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x344788u;
    {
        const bool branch_taken_0x344788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x344788) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x344790u;
    // 0x344790: 0x240200db  addiu       $v0, $zero, 0xDB
    ctx->pc = 0x344790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x344794: 0x10a2002f  beq         $a1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x344794u;
    {
        const bool branch_taken_0x344794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x344794) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x34479Cu;
    // 0x34479c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x34479cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x3447a0: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3447A0u;
    {
        const bool branch_taken_0x3447a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447a0) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447A8u;
    // 0x3447a8: 0x2402010e  addiu       $v0, $zero, 0x10E
    ctx->pc = 0x3447a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 270));
    // 0x3447ac: 0x10a20029  beq         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3447ACu;
    {
        const bool branch_taken_0x3447ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447ac) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447B4u;
    // 0x3447b4: 0x2402010f  addiu       $v0, $zero, 0x10F
    ctx->pc = 0x3447b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 271));
    // 0x3447b8: 0x10a20026  beq         $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x3447B8u;
    {
        const bool branch_taken_0x3447b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447b8) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447C0u;
    // 0x3447c0: 0x24020126  addiu       $v0, $zero, 0x126
    ctx->pc = 0x3447c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
    // 0x3447c4: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3447C4u;
    {
        const bool branch_taken_0x3447c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447c4) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447CCu;
    // 0x3447cc: 0x24020125  addiu       $v0, $zero, 0x125
    ctx->pc = 0x3447ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 293));
    // 0x3447d0: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3447D0u;
    {
        const bool branch_taken_0x3447d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447d0) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447D8u;
    // 0x3447d8: 0x2402011d  addiu       $v0, $zero, 0x11D
    ctx->pc = 0x3447d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 285));
    // 0x3447dc: 0x10a2001d  beq         $a1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3447DCu;
    {
        const bool branch_taken_0x3447dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447dc) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447E4u;
    // 0x3447e4: 0x24020111  addiu       $v0, $zero, 0x111
    ctx->pc = 0x3447e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 273));
    // 0x3447e8: 0x10a2001a  beq         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3447E8u;
    {
        const bool branch_taken_0x3447e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3447e8) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x3447F0u;
    // 0x3447f0: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3447F0u;
    {
        const bool branch_taken_0x3447f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3447f0) {
            ctx->pc = 0x344804u;
            goto label_344804;
        }
    }
    ctx->pc = 0x3447F8u;
    // 0x3447f8: 0x28a100db  slti        $at, $a1, 0xDB
    ctx->pc = 0x3447f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x3447fc: 0x14200015  bnez        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x3447FCu;
    {
        const bool branch_taken_0x3447fc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3447fc) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x344804u;
label_344804:
    // 0x344804: 0x28a200fc  slti        $v0, $a1, 0xFC
    ctx->pc = 0x344804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x344808: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x344808u;
    {
        const bool branch_taken_0x344808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344808) {
            ctx->pc = 0x34481Cu;
            goto label_34481c;
        }
    }
    ctx->pc = 0x344810u;
    // 0x344810: 0x28a1010c  slti        $at, $a1, 0x10C
    ctx->pc = 0x344810u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x344814: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x344814u;
    {
        const bool branch_taken_0x344814 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x344814) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x34481Cu;
label_34481c:
    // 0x34481c: 0x28a2010c  slti        $v0, $a1, 0x10C
    ctx->pc = 0x34481cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x344820: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x344820u;
    {
        const bool branch_taken_0x344820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344820) {
            ctx->pc = 0x344834u;
            goto label_344834;
        }
    }
    ctx->pc = 0x344828u;
    // 0x344828: 0x28a1010e  slti        $at, $a1, 0x10E
    ctx->pc = 0x344828u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)270) ? 1 : 0);
    // 0x34482c: 0x14200009  bnez        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x34482Cu;
    {
        const bool branch_taken_0x34482c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34482c) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x344834u;
label_344834:
    // 0x344834: 0x28a200db  slti        $v0, $a1, 0xDB
    ctx->pc = 0x344834u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x344838: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x344838u;
    {
        const bool branch_taken_0x344838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344838) {
            ctx->pc = 0x34484Cu;
            goto label_34484c;
        }
    }
    ctx->pc = 0x344840u;
    // 0x344840: 0x28a100fc  slti        $at, $a1, 0xFC
    ctx->pc = 0x344840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x344844: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x344844u;
    {
        const bool branch_taken_0x344844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x344844) {
            ctx->pc = 0x344854u;
            goto label_344854;
        }
    }
    ctx->pc = 0x34484Cu;
label_34484c:
    // 0x34484c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x34484cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x344850: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x344850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_344854:
    // 0x344854: 0x3e00008  jr          $ra
    ctx->pc = 0x344854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344854u;
        // 0x344858: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34485Cu;
    // 0x34485c: 0x0  nop
    ctx->pc = 0x34485cu;
    // NOP
    ctx->pc = 0x344860u;
}
