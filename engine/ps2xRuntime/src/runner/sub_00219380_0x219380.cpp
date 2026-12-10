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

// Function: sub_00219380
// Address: 0x219380 - 0x219410
void sub_00219380_0x219380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219380_0x219380");
#endif

    switch (ctx->pc) {
        case 0x219394u: goto label_219394;
        case 0x2193c0u: goto label_2193c0;
        case 0x2193c8u: goto label_2193c8;
        case 0x2193d0u: goto label_2193d0;
        case 0x2193e0u: goto label_2193e0;
        case 0x219404u: goto label_219404;
        default: break;
    }

    ctx->pc = 0x219380u;

    // 0x219380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x219380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x219384: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x219384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x219388: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21938c: 0xc086afc  jal         func_21ABF0
    ctx->pc = 0x21938Cu;
    SET_GPR_U32(ctx, 31, 0x219394u);
    ctx->pc = 0x219390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21938Cu;
    // 0x219390: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21ABF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21ABF0u, 0x21938Cu, 0x219394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219394u;
label_219394:
    // 0x219394: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x219394u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x219398: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x219398u;
    {
        const bool branch_taken_0x219398 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21939Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219398u;
        // 0x21939c: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x219398) {
            ctx->pc = 0x2193C8u;
            goto label_2193c8;
        }
    }
    ctx->pc = 0x2193A0u;
    // 0x2193a0: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x2193a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2193a4: 0x28621770  slti        $v0, $v1, 0x1770
    ctx->pc = 0x2193a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6000) ? 1 : 0);
    // 0x2193a8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2193A8u;
    {
        const bool branch_taken_0x2193a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2193a8) {
            ctx->pc = 0x2193D0u;
            goto label_2193d0;
        }
    }
    ctx->pc = 0x2193B0u;
    // 0x2193b0: 0x286118f7  slti        $at, $v1, 0x18F7
    ctx->pc = 0x2193b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6391) ? 1 : 0);
    // 0x2193b4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x2193B4u;
    {
        const bool branch_taken_0x2193b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2193b4) {
            ctx->pc = 0x2193D0u;
            goto label_2193d0;
        }
    }
    ctx->pc = 0x2193BCu;
    // 0x2193bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2193bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2193c0:
    // 0x2193c0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2193C0u;
    {
        const bool branch_taken_0x2193c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2193C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2193C0u;
        // 0x2193c4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2193c0) {
            ctx->pc = 0x219404u;
            goto label_219404;
        }
    }
    ctx->pc = 0x2193C8u;
label_2193c8:
    // 0x2193c8: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x2193C8u;
    {
        const bool branch_taken_0x2193c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2193CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2193C8u;
        // 0x2193cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2193c8) {
            ctx->pc = 0x2193C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2193c0;
        }
    }
    ctx->pc = 0x2193D0u;
label_2193d0:
    // 0x2193d0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2193d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2193d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2193d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2193d8: 0xc086974  jal         func_21A5D0
    ctx->pc = 0x2193D8u;
    SET_GPR_U32(ctx, 31, 0x2193E0u);
    ctx->pc = 0x2193DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2193D8u;
    // 0x2193dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5D0u, 0x2193D8u, 0x2193E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2193E0u;
label_2193e0:
    // 0x2193e0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2193e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2193e4: 0x278280e4  addiu       $v0, $gp, -0x7F1C
    ctx->pc = 0x2193e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934756));
    // 0x2193e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2193e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2193ec: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x2193ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2193f0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2193f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2193f4: 0x5040fff2  beql        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x2193F4u;
    {
        const bool branch_taken_0x2193f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2193f4) {
            ctx->pc = 0x2193F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2193F4u;
            // 0x2193f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2193C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2193c0;
        }
    }
    ctx->pc = 0x2193FCu;
    // 0x2193fc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x2193FCu;
    {
        const bool branch_taken_0x2193fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x219400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2193FCu;
        // 0x219400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2193fc) {
            ctx->pc = 0x2193C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2193c0;
        }
    }
    ctx->pc = 0x219404u;
label_219404:
    // 0x219404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219408: 0x3e00008  jr          $ra
    ctx->pc = 0x219408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21940Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219408u;
        // 0x21940c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219410u;
}
