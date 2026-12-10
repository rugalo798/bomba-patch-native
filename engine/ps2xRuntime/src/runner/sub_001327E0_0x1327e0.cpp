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

// Function: sub_001327E0
// Address: 0x1327e0 - 0x132910
void sub_001327E0_0x1327e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001327E0_0x1327e0");
#endif

    switch (ctx->pc) {
        case 0x132808u: goto label_132808;
        case 0x132828u: goto label_132828;
        case 0x132838u: goto label_132838;
        case 0x1328d4u: goto label_1328d4;
        case 0x1328e0u: goto label_1328e0;
        case 0x1328e8u: goto label_1328e8;
        case 0x1328f8u: goto label_1328f8;
        default: break;
    }

    ctx->pc = 0x1327e0u;

    // 0x1327e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1327e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1327e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1327e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1327e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1327e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1327ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1327ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1327f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1327f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1327f4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1327f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1327f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1327f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1327fc: 0x8c840040  lw          $a0, 0x40($a0)
    ctx->pc = 0x1327fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x132800: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x132800u;
    SET_GPR_U32(ctx, 31, 0x132808u);
    ctx->pc = 0x132804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132800u;
    // 0x132804: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x132800u, 0x132808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132808u;
label_132808:
    // 0x132808: 0x8e230058  lw          $v1, 0x58($s1)
    ctx->pc = 0x132808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x13280c: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x13280cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x132810: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x132810u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x132814: 0x10200030  beqz        $at, . + 4 + (0x30 << 2)
    ctx->pc = 0x132814u;
    {
        const bool branch_taken_0x132814 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132814) {
            ctx->pc = 0x1328D8u;
            goto label_1328d8;
        }
    }
    ctx->pc = 0x13281Cu;
    // 0x13281c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13281cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132820: 0xc04ca44  jal         func_132910
    ctx->pc = 0x132820u;
    SET_GPR_U32(ctx, 31, 0x132828u);
    ctx->pc = 0x132824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132820u;
    // 0x132824: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132910u, 0x132820u, 0x132828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132828u;
label_132828:
    // 0x132828: 0xde050000  ld          $a1, 0x0($s0)
    ctx->pc = 0x132828u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13282c: 0x4a2002e  bltzl       $a1, . + 4 + (0x2E << 2)
    ctx->pc = 0x13282Cu;
    {
        const bool branch_taken_0x13282c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x13282c) {
            ctx->pc = 0x132830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13282Cu;
            // 0x132830: 0xde020008  ld          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1328E8u;
            goto label_1328e8;
        }
    }
    ctx->pc = 0x132834u;
    // 0x132834: 0x8e24005c  lw          $a0, 0x5C($s1)
    ctx->pc = 0x132834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_132838:
    // 0x132838: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x132838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x13283c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x13283cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x132840: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x132840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132844: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x132844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x132848: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x132848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13284c: 0xfc450000  sd          $a1, 0x0($v0)
    ctx->pc = 0x13284cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 5));
    // 0x132850: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x132850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x132854: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x132854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x132858: 0xde050008  ld          $a1, 0x8($s0)
    ctx->pc = 0x132858u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13285c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13285cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x132860: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x132860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x132864: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x132864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x132868: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x132868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13286c: 0xfc450008  sd          $a1, 0x8($v0)
    ctx->pc = 0x13286cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 5));
    // 0x132870: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x132870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x132874: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x132874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x132878: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x132878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13287c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13287cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x132880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x132880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x132884: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x132884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x132888: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x132888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13288c: 0xac450010  sw          $a1, 0x10($v0)
    ctx->pc = 0x13288cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 5));
    // 0x132890: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x132890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x132894: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x132894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x132898: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x132898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x13289c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x13289cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1328a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1328a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1328a4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1328a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1328a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1328a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1328ac: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x1328acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x1328b0: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x1328b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x1328b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1328b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1328b8: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x1328b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x1328bc: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x1328bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
    // 0x1328c0: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x1328c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x1328c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1328c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1328c8: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1328c8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1328cc: 0x1010  mfhi        $v0
    ctx->pc = 0x1328ccu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1328d0: 0xae22005c  sw          $v0, 0x5C($s1)
    ctx->pc = 0x1328d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
label_1328d4:
    // 0x1328d4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1328d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1328d8:
    // 0x1328d8: 0xc0414e0  jal         func_105380
    ctx->pc = 0x1328D8u;
    SET_GPR_U32(ctx, 31, 0x1328E0u);
    ctx->pc = 0x1328DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1328D8u;
    // 0x1328dc: 0x8e240040  lw          $a0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x1328D8u, 0x1328E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1328E0u;
label_1328e0:
    // 0x1328e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1328E0u;
    {
        const bool branch_taken_0x1328e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1328E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1328E0u;
        // 0x1328e4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1328e0) {
            ctx->pc = 0x1328F8u;
            goto label_1328f8;
        }
    }
    ctx->pc = 0x1328E8u;
label_1328e8:
    // 0x1328e8: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1328E8u;
    {
        const bool branch_taken_0x1328e8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1328e8) {
            ctx->pc = 0x1328D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1328d4;
        }
    }
    ctx->pc = 0x1328F0u;
    // 0x1328f0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1328F0u;
    {
        const bool branch_taken_0x1328f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1328F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1328F0u;
        // 0x1328f4: 0x8e24005c  lw          $a0, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1328f0) {
            ctx->pc = 0x132838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132838;
        }
    }
    ctx->pc = 0x1328F8u;
label_1328f8:
    // 0x1328f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1328f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1328fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1328fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x132904: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x132904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132908: 0x3e00008  jr          $ra
    ctx->pc = 0x132908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132908u;
        // 0x13290c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132910u;
}
