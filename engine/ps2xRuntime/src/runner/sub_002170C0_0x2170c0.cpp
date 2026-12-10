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

// Function: sub_002170C0
// Address: 0x2170c0 - 0x2171b0
void sub_002170C0_0x2170c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002170C0_0x2170c0");
#endif

    switch (ctx->pc) {
        case 0x00217190u: goto label_00217190;
        case 0x2170fcu: goto label_2170fc;
        case 0x21711cu: goto label_21711c;
        case 0x217130u: goto label_217130;
        case 0x21714cu: goto label_21714c;
        case 0x217164u: goto label_217164;
        case 0x21716cu: goto label_21716c;
        case 0x217174u: goto label_217174;
        default: break;
    }

    ctx->pc = 0x2170c0u;

    // 0x2170c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2170c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2170c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2170c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2170c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2170c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2170cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2170ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2170d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2170d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2170d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2170d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2170d8: 0x3232ffff  andi        $s2, $s1, 0xFFFF
    ctx->pc = 0x2170d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x2170dc: 0x2a420040  slti        $v0, $s2, 0x40
    ctx->pc = 0x2170dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x2170e0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2170E0u;
    {
        const bool branch_taken_0x2170e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2170E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2170E0u;
        // 0x2170e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2170e0) {
            ctx->pc = 0x21711Cu;
            goto label_21711c;
        }
    }
    ctx->pc = 0x2170E8u;
    // 0x2170e8: 0x2a4100ca  slti        $at, $s2, 0xCA
    ctx->pc = 0x2170e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x2170ec: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2170ECu;
    {
        const bool branch_taken_0x2170ec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2170ec) {
            ctx->pc = 0x21711Cu;
            goto label_21711c;
        }
    }
    ctx->pc = 0x2170F4u;
    // 0x2170f4: 0xc086e2c  jal         func_21B8B0
    ctx->pc = 0x2170F4u;
    SET_GPR_U32(ctx, 31, 0x2170FCu);
    ctx->pc = 0x21B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B8B0u, 0x2170F4u, 0x2170FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2170FCu;
label_2170fc:
    // 0x2170fc: 0x2644ffc0  addiu       $a0, $s2, -0x40
    ctx->pc = 0x2170fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
    // 0x217100: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x217100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x217104: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x217104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217108: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x217108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21710c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21710cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x217110: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x217110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x217114: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x217114u;
    {
        const bool branch_taken_0x217114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217114u;
        // 0x217118: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217114) {
            ctx->pc = 0x217130u;
            goto label_217130;
        }
    }
    ctx->pc = 0x21711Cu;
label_21711c:
    // 0x21711c: 0x2642fedb  addiu       $v0, $s2, -0x125
    ctx->pc = 0x21711cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967003));
    // 0x217120: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x217120u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x217124: 0x5420000f  bnel        $at, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x217124u;
    {
        const bool branch_taken_0x217124 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x217124) {
            ctx->pc = 0x217128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217124u;
            // 0x217128: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x217164u;
            goto label_217164;
        }
    }
    ctx->pc = 0x21712Cu;
    // 0x21712c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x21712cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_217130:
    // 0x217130: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x217130u;
    {
        const bool branch_taken_0x217130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x217130) {
            ctx->pc = 0x217134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x217130u;
            // 0x217134: 0x3223ffff  andi        $v1, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21714Cu;
            goto label_21714c;
        }
    }
    ctx->pc = 0x217138u;
    // 0x217138: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x217138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x21713c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21713cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217140: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x217140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x217144: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217144u;
    {
        const bool branch_taken_0x217144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217144u;
        // 0x217148: 0x24420048  addiu       $v0, $v0, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217144) {
            ctx->pc = 0x21715Cu;
            goto label_21715c;
        }
    }
    ctx->pc = 0x21714Cu;
label_21714c:
    // 0x21714c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x21714cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x217150: 0x24428a00  addiu       $v0, $v0, -0x7600
    ctx->pc = 0x217150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937088));
    // 0x217154: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x217154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x217158: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21715c:
    // 0x21715c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21715Cu;
    {
        const bool branch_taken_0x21715c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21715Cu;
        // 0x217160: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21715c) {
            ctx->pc = 0x217174u;
            goto label_217174;
        }
    }
    ctx->pc = 0x217164u;
label_217164:
    // 0x217164: 0xc086dcc  jal         func_21B730
    ctx->pc = 0x217164u;
    SET_GPR_U32(ctx, 31, 0x21716Cu);
    ctx->pc = 0x21B730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B730u, 0x217164u, 0x21716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21716Cu;
label_21716c:
    // 0x21716c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x21716Cu;
    {
        const bool branch_taken_0x21716c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21716Cu;
        // 0x217170: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21716c) {
            ctx->pc = 0x217130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217130;
        }
    }
    ctx->pc = 0x217174u;
label_217174:
    // 0x217174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x217174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21717c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21717cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217180: 0x3e00008  jr          $ra
    ctx->pc = 0x217180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217180u;
        // 0x217184: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217188u;
    // 0x217188: 0x0  nop
    ctx->pc = 0x217188u;
    // NOP
    // 0x21718c: 0x0  nop
    ctx->pc = 0x21718cu;
    // NOP
label_00217190:
    // 0x217190: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x217190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x217194: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x217194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x217198: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x217198u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x21719c: 0x24428a00  addiu       $v0, $v0, -0x7600
    ctx->pc = 0x21719cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937088));
    // 0x2171a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2171A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2171A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2171A0u;
        // 0x2171a4: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2171A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2171A8u;
    // 0x2171a8: 0x0  nop
    ctx->pc = 0x2171a8u;
    // NOP
    // 0x2171ac: 0x0  nop
    ctx->pc = 0x2171acu;
    // NOP
    ctx->pc = 0x2171b0u;
}
