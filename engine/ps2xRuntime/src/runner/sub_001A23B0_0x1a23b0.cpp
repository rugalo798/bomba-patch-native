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

// Function: sub_001A23B0
// Address: 0x1a23b0 - 0x1a2440
void sub_001A23B0_0x1a23b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A23B0_0x1a23b0");
#endif

    switch (ctx->pc) {
        case 0x1a23e0u: goto label_1a23e0;
        case 0x1a240cu: goto label_1a240c;
        case 0x1a2418u: goto label_1a2418;
        default: break;
    }

    ctx->pc = 0x1a23b0u;

    // 0x1a23b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a23b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a23b4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a23b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a23b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a23b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a23bc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1a23bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1a23c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a23c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a23c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a23c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a23c8: 0x8c632870  lw          $v1, 0x2870($v1)
    ctx->pc = 0x1a23c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x392870u));
    // 0x1a23cc: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A23CCu;
    {
        const bool branch_taken_0x1a23cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a23cc) {
            ctx->pc = 0x1A2428u;
            goto label_1a2428;
        }
    }
    ctx->pc = 0x1A23D4u;
    // 0x1a23d4: 0x3c100050  lui         $s0, 0x50
    ctx->pc = 0x1a23d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)80 << 16));
    // 0x1a23d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1a23d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a23dc: 0x26101100  addiu       $s0, $s0, 0x1100
    ctx->pc = 0x1a23dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4352));
label_1a23e0:
    // 0x1a23e0: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x1a23e0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1a23e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a23e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a23e8: 0x1483000b  bne         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1A23E8u;
    {
        const bool branch_taken_0x1a23e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a23e8) {
            ctx->pc = 0x1A2418u;
            goto label_1a2418;
        }
    }
    ctx->pc = 0x1A23F0u;
    // 0x1a23f0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1a23f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1a23f4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A23F4u;
    {
        const bool branch_taken_0x1a23f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a23f4) {
            ctx->pc = 0x1A2418u;
            goto label_1a2418;
        }
    }
    ctx->pc = 0x1A23FCu;
    // 0x1a23fc: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x1a23fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x1a2400: 0x24520866  addiu       $s2, $v0, 0x866
    ctx->pc = 0x1a2400u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2150));
    // 0x1a2404: 0xc050cd4  jal         func_143350
    ctx->pc = 0x1A2404u;
    SET_GPR_U32(ctx, 31, 0x1A240Cu);
    ctx->pc = 0x1A2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2404u;
    // 0x1a2408: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143350u, 0x1A2404u, 0x1A240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A240Cu;
label_1a240c:
    // 0x1a240c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a240cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a2410: 0xc050ce4  jal         func_143390
    ctx->pc = 0x1A2410u;
    SET_GPR_U32(ctx, 31, 0x1A2418u);
    ctx->pc = 0x1A2414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2410u;
    // 0x1a2414: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143390u, 0x1A2410u, 0x1A2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2418u;
label_1a2418:
    // 0x1a2418: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1a2418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1a241c: 0x2a230017  slti        $v1, $s1, 0x17
    ctx->pc = 0x1a241cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x1a2420: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1A2420u;
    {
        const bool branch_taken_0x1a2420 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2420u;
        // 0x1a2424: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2420) {
            ctx->pc = 0x1A23E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a23e0;
        }
    }
    ctx->pc = 0x1A2428u;
label_1a2428:
    // 0x1a2428: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a2428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a242c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1a242cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a2430: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a2430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a2434: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a2434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2438: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2438u;
        // 0x1a243c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2440u;
}
