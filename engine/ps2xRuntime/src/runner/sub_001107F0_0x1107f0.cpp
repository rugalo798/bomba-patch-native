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

// Function: sub_001107F0
// Address: 0x1107f0 - 0x1108a0
void sub_001107F0_0x1107f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001107F0_0x1107f0");
#endif

    switch (ctx->pc) {
        case 0x110810u: goto label_110810;
        case 0x110840u: goto label_110840;
        case 0x110860u: goto label_110860;
        case 0x110870u: goto label_110870;
        case 0x110880u: goto label_110880;
        default: break;
    }

    ctx->pc = 0x1107f0u;

label_1107f0:
    // 0x1107f0: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x1107f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x1107f4: 0x24435218  addiu       $v1, $v0, 0x5218
    ctx->pc = 0x1107f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 21016));
    // 0x1107f8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1107f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x355220u));
    // 0x1107fc: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1107FCu;
    {
        const bool branch_taken_0x1107fc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1107fc) {
            ctx->pc = 0x110810u;
            goto label_110810;
        }
    }
    ctx->pc = 0x110804u;
    // 0x110804: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x110804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x110808: 0x3e00008  jr          $ra
    ctx->pc = 0x110808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110808u;
        // 0x11080c: 0x34428001  ori         $v0, $v0, 0x8001 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32769);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110810u;
label_110810:
    // 0x110810: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x110810u;
    {
        const bool branch_taken_0x110810 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x110810) {
            ctx->pc = 0x110820u;
            goto label_110820;
        }
    }
    ctx->pc = 0x110818u;
    // 0x110818: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x110818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11081c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x11081cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_110820:
    // 0x110820: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x110820u;
    {
        const bool branch_taken_0x110820 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x110820) {
            ctx->pc = 0x110838u;
            goto label_110838;
        }
    }
    ctx->pc = 0x110828u;
    // 0x110828: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x110828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x11082c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x11082cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x110830: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x110830u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x110834: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x110834u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_110838:
    // 0x110838: 0x3e00008  jr          $ra
    ctx->pc = 0x110838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110838u;
        // 0x11083c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110840u;
label_110840:
    // 0x110840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x110840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x110844: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x110844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x110848: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x110848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x11084c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11084cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110850: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x110850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x110854: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x110854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x110858: 0xc043d08  jal         func_10F420
    ctx->pc = 0x110858u;
    SET_GPR_U32(ctx, 31, 0x110860u);
    ctx->pc = 0x11085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110858u;
    // 0x11085c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x110858u, 0x110860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110860u;
label_110860:
    // 0x110860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x110860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110864: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x110864u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110868: 0xc0441fc  jal         func_1107F0
    ctx->pc = 0x110868u;
    SET_GPR_U32(ctx, 31, 0x110870u);
    ctx->pc = 0x11086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x110868u;
    // 0x11086c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1107F0u;
    goto label_1107f0;
    ctx->pc = 0x110870u;
label_110870:
    // 0x110870: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x110870u;
    {
        const bool branch_taken_0x110870 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x110874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110870u;
        // 0x110874: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110870) {
            ctx->pc = 0x110880u;
            goto label_110880;
        }
    }
    ctx->pc = 0x110878u;
    // 0x110878: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x110878u;
    SET_GPR_U32(ctx, 31, 0x110880u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x110878u, 0x110880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x110880u;
label_110880:
    // 0x110880: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x110880u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x110884: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x110884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x110888: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x110888u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11088c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x11088cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x110890: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x110890u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x110894: 0x3e00008  jr          $ra
    ctx->pc = 0x110894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110894u;
        // 0x110898: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11089Cu;
    // 0x11089c: 0x0  nop
    ctx->pc = 0x11089cu;
    // NOP
    ctx->pc = 0x1108a0u;
}
