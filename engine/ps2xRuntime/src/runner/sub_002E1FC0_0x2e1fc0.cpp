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

// Function: sub_002E1FC0
// Address: 0x2e1fc0 - 0x2e2140
void sub_002E1FC0_0x2e1fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E1FC0_0x2e1fc0");
#endif

    switch (ctx->pc) {
        case 0x2e1ffcu: goto label_2e1ffc;
        case 0x2e2038u: goto label_2e2038;
        case 0x2e203cu: goto label_2e203c;
        case 0x2e2050u: goto label_2e2050;
        case 0x2e2058u: goto label_2e2058;
        case 0x2e2060u: goto label_2e2060;
        case 0x2e207cu: goto label_2e207c;
        case 0x2e2084u: goto label_2e2084;
        case 0x2e20a0u: goto label_2e20a0;
        case 0x2e20ccu: goto label_2e20cc;
        case 0x2e20f8u: goto label_2e20f8;
        case 0x2e2100u: goto label_2e2100;
        case 0x2e211cu: goto label_2e211c;
        default: break;
    }

    ctx->pc = 0x2e1fc0u;

    // 0x2e1fc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e1fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2e1fc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2e1fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2e1fc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e1fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2e1fcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e1fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e1fd0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2e1fd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1fd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e1fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e1fd8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2e1fd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1fdc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e1fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e1fe0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2e1fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e1fe4: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2E1FE4u;
    {
        const bool branch_taken_0x2e1fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1FE4u;
        // 0x2e1fe8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1fe4) {
            ctx->pc = 0x2E2084u;
            goto label_2e2084;
        }
    }
    ctx->pc = 0x2E1FECu;
    // 0x2e1fec: 0x2a630009  slti        $v1, $s3, 0x9
    ctx->pc = 0x2e1fecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e1ff0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2E1FF0u;
    {
        const bool branch_taken_0x2e1ff0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ff0) {
            ctx->pc = 0x2E2058u;
            goto label_2e2058;
        }
    }
    ctx->pc = 0x2E1FF8u;
    // 0x2e1ff8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e1ff8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e1ffc:
    // 0x2e1ffc: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E1FFCu;
    {
        const bool branch_taken_0x2e1ffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e1ffc) {
            ctx->pc = 0x2E207Cu;
            goto label_2e207c;
        }
    }
    ctx->pc = 0x2E2004u;
    // 0x2e2004: 0x2a410009  slti        $at, $s2, 0x9
    ctx->pc = 0x2e2004u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e2008: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x2E2008u;
    {
        const bool branch_taken_0x2e2008 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2008) {
            ctx->pc = 0x2E2038u;
            goto label_2e2038;
        }
    }
    ctx->pc = 0x2E2010u;
    // 0x2e2010: 0x2a210004  slti        $at, $s1, 0x4
    ctx->pc = 0x2e2010u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2e2014: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2E2014u;
    {
        const bool branch_taken_0x2e2014 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e2014) {
            ctx->pc = 0x2E2038u;
            goto label_2e2038;
        }
    }
    ctx->pc = 0x2E201Cu;
    // 0x2e201c: 0x1120c0  sll         $a0, $s1, 3
    ctx->pc = 0x2e201cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x2e2020: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2e2020u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2e2024: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2e2024u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2e2028: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2e2028u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2e202c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x2e202cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2e2030: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E2030u;
    {
        const bool branch_taken_0x2e2030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2030u;
        // 0x2e2034: 0x832821  addu        $a1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2030) {
            ctx->pc = 0x2E203Cu;
            goto label_2e203c;
        }
    }
    ctx->pc = 0x2E2038u;
label_2e2038:
    // 0x2e2038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e2038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e203c:
    // 0x2e203c: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x2E203Cu;
    {
        const bool branch_taken_0x2e203c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e203c) {
            ctx->pc = 0x2E2084u;
            goto label_2e2084;
        }
    }
    ctx->pc = 0x2E2044u;
    // 0x2e2044: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e2044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e2048: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x2E2048u;
    SET_GPR_U32(ctx, 31, 0x2E2050u);
    ctx->pc = 0x2E204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E2048u;
    // 0x2e204c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x2E2048u, 0x2E2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2050u;
label_2e2050:
    // 0x2e2050: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2E2050u;
    {
        const bool branch_taken_0x2e2050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2050u;
        // 0x2e2054: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2050) {
            ctx->pc = 0x2E2088u;
            goto label_2e2088;
        }
    }
    ctx->pc = 0x2E2058u;
label_2e2058:
    // 0x2e2058: 0xc086e10  jal         func_21B840
    ctx->pc = 0x2E2058u;
    SET_GPR_U32(ctx, 31, 0x2E2060u);
    ctx->pc = 0x21B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B840u, 0x2E2058u, 0x2E2060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2060u;
label_2e2060:
    // 0x2e2060: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x2e2060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2e2064: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x2e2064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e2068: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e2068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e206c: 0x731823  subu        $v1, $v1, $s3
    ctx->pc = 0x2e206cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x2e2070: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2070u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e2074: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x2E2074u;
    {
        const bool branch_taken_0x2e2074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2074u;
        // 0x2e2078: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2074) {
            ctx->pc = 0x2E1FFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e1ffc;
        }
    }
    ctx->pc = 0x2E207Cu;
label_2e207c:
    // 0x2e207c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2E207Cu;
    {
        const bool branch_taken_0x2e207c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E207Cu;
        // 0x2e2080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e207c) {
            ctx->pc = 0x2E203Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e203c;
        }
    }
    ctx->pc = 0x2E2084u;
label_2e2084:
    // 0x2e2084: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2e2084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2088:
    // 0x2e2088: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e2088u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e208c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e208cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e2098: 0x3e00008  jr          $ra
    ctx->pc = 0x2E2098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2098u;
        // 0x2e209c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E20A0u;
label_2e20a0:
    // 0x2e20a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e20a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2e20a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2e20a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2e20a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e20a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2e20ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e20acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e20b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e20b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e20b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e20b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e20b8: 0x2a430009  slti        $v1, $s2, 0x9
    ctx->pc = 0x2e20b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e20bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e20bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e20c0: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2E20C0u;
    {
        const bool branch_taken_0x2e20c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E20C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20C0u;
        // 0x2e20c4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e20c0) {
            ctx->pc = 0x2E20F8u;
            goto label_2e20f8;
        }
    }
    ctx->pc = 0x2E20C8u;
    // 0x2e20c8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2e20c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e20cc:
    // 0x2e20cc: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E20CCu;
    {
        const bool branch_taken_0x2e20cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e20cc) {
            ctx->pc = 0x2E20D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E20CCu;
            // 0x2e20d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E20E8u;
            goto label_2e20e8;
        }
    }
    ctx->pc = 0x2E20D4u;
    // 0x2e20d4: 0x2a210009  slti        $at, $s1, 0x9
    ctx->pc = 0x2e20d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2e20d8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E20D8u;
    {
        const bool branch_taken_0x2e20d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e20d8) {
            ctx->pc = 0x2E20DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E20D8u;
            // 0x2e20dc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E20E8u;
            goto label_2e20e8;
        }
    }
    ctx->pc = 0x2E20E0u;
    // 0x2e20e0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x2e20e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x2e20e4: 0x24630048  addiu       $v1, $v1, 0x48
    ctx->pc = 0x2e20e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
label_2e20e8:
    // 0x2e20e8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2E20E8u;
    {
        const bool branch_taken_0x2e20e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e20e8) {
            ctx->pc = 0x2E211Cu;
            goto label_2e211c;
        }
    }
    ctx->pc = 0x2E20F0u;
    // 0x2e20f0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2E20F0u;
    {
        const bool branch_taken_0x2e20f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E20F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E20F0u;
        // 0x2e20f4: 0xa0700000  sb          $s0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e20f0) {
            ctx->pc = 0x2E211Cu;
            goto label_2e211c;
        }
    }
    ctx->pc = 0x2E20F8u;
label_2e20f8:
    // 0x2e20f8: 0xc086e10  jal         func_21B840
    ctx->pc = 0x2E20F8u;
    SET_GPR_U32(ctx, 31, 0x2E2100u);
    ctx->pc = 0x21B840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21B840u, 0x2E20F8u, 0x2E2100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2100u;
label_2e2100:
    // 0x2e2100: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2e2100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2e2104: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2e2104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2108: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2e2108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2e210c: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x2e210cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2e2110: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e2110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e2114: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x2E2114u;
    {
        const bool branch_taken_0x2e2114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2114u;
        // 0x2e2118: 0x431821  addu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2114) {
            ctx->pc = 0x2E20CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e20cc;
        }
    }
    ctx->pc = 0x2E211Cu;
label_2e211c:
    // 0x2e211c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2e211cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2e2120: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e2120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2e2124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e2124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e2128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e2128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e212c: 0x3e00008  jr          $ra
    ctx->pc = 0x2E212Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E212Cu;
        // 0x2e2130: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E212Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E2134u;
    // 0x2e2134: 0x0  nop
    ctx->pc = 0x2e2134u;
    // NOP
    // 0x2e2138: 0x0  nop
    ctx->pc = 0x2e2138u;
    // NOP
    // 0x2e213c: 0x0  nop
    ctx->pc = 0x2e213cu;
    // NOP
    ctx->pc = 0x2e2140u;
}
