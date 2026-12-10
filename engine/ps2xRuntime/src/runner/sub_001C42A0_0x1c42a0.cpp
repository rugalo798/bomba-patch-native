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

// Function: sub_001C42A0
// Address: 0x1c42a0 - 0x1c43c0
void sub_001C42A0_0x1c42a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C42A0_0x1c42a0");
#endif

    switch (ctx->pc) {
        case 0x1c42f4u: goto label_1c42f4;
        case 0x1c4320u: goto label_1c4320;
        default: break;
    }

    ctx->pc = 0x1c42a0u;

    // 0x1c42a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c42a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c42a4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c42a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c42a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c42a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c42ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c42acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c42b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c42b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c42b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c42b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c42b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c42b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c42bc: 0x8c6ba544  lw          $t3, -0x5ABC($v1)
    ctx->pc = 0x1c42bcu;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x50A544u));
    // 0x1c42c0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c42c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c42c4: 0x8c6aa540  lw          $t2, -0x5AC0($v1)
    ctx->pc = 0x1c42c4u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x50A540u));
    // 0x1c42c8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c42c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c42cc: 0x8c68a548  lw          $t0, -0x5AB8($v1)
    ctx->pc = 0x1c42ccu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x50A548u));
    // 0x1c42d0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c42d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c42d4: 0x8c78a54c  lw          $t8, -0x5AB4($v1)
    ctx->pc = 0x1c42d4u;
    SET_GPR_S32(ctx, 24, (int32_t)FAST_READ32(0x50A54Cu));
    // 0x1c42d8: 0x13000031  beqz        $t8, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C42D8u;
    {
        const bool branch_taken_0x1c42d8 = (GPR_U64(ctx, 24) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c42d8) {
            ctx->pc = 0x1C43A0u;
            goto label_1c43a0;
        }
    }
    ctx->pc = 0x1C42E0u;
    // 0x1c42e0: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x1c42e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x1c42e4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1c42e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42e8: 0x3467ffff  ori         $a3, $v1, 0xFFFF
    ctx->pc = 0x1c42e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c42ec: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1c42ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1c42f0: 0x3c190051  lui         $t9, 0x51
    ctx->pc = 0x1c42f0u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)81 << 16));
label_1c42f4:
    // 0x1c42f4: 0x920fa554  lbu         $t7, -0x5AAC($s0)
    ctx->pc = 0x1c42f4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294944084)));
    // 0x1c42f8: 0xe0702d  daddu       $t6, $a3, $zero
    ctx->pc = 0x1c42f8u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c42fc: 0x9326a555  lbu         $a2, -0x5AAB($t9)
    ctx->pc = 0x1c42fcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 25), 4294944085)));
    // 0x1c4300: 0xf1880  sll         $v1, $t7, 2
    ctx->pc = 0x1c4300u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 15), 2));
    // 0x1c4304: 0xcf082a  slt         $at, $a2, $t7
    ctx->pc = 0x1c4304u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1c4308: 0x1420001f  bnez        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C4308u;
    {
        const bool branch_taken_0x1c4308 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4308u;
        // 0x1c430c: 0x1034821  addu        $t1, $t0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4308) {
            ctx->pc = 0x1C4388u;
            goto label_1c4388;
        }
    }
    ctx->pc = 0x1C4310u;
    // 0x1c4310: 0x91450000  lbu         $a1, 0x0($t2)
    ctx->pc = 0x1c4310u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x1c4314: 0x91440001  lbu         $a0, 0x1($t2)
    ctx->pc = 0x1c4314u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x1c4318: 0x91430002  lbu         $v1, 0x2($t2)
    ctx->pc = 0x1c4318u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x1c431c: 0x91520003  lbu         $s2, 0x3($t2)
    ctx->pc = 0x1c431cu;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 3)));
label_1c4320:
    // 0x1c4320: 0x91310000  lbu         $s1, 0x0($t1)
    ctx->pc = 0x1c4320u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x1c4324: 0x2258823  subu        $s1, $s1, $a1
    ctx->pc = 0x1c4324u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x1c4328: 0x2319818  mult        $s3, $s1, $s1
    ctx->pc = 0x1c4328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1c432c: 0x91310001  lbu         $s1, 0x1($t1)
    ctx->pc = 0x1c432cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x1c4330: 0x193a021  addu        $s4, $t4, $s3
    ctx->pc = 0x1c4330u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 19)));
    // 0x1c4334: 0x2248823  subu        $s1, $s1, $a0
    ctx->pc = 0x1c4334u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1c4338: 0x72319818  mult1       $s3, $s1, $s1
    ctx->pc = 0x1c4338u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1c433c: 0x91310002  lbu         $s1, 0x2($t1)
    ctx->pc = 0x1c433cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x1c4340: 0x293a021  addu        $s4, $s4, $s3
    ctx->pc = 0x1c4340u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1c4344: 0x2238823  subu        $s1, $s1, $v1
    ctx->pc = 0x1c4344u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x1c4348: 0x2319818  mult        $s3, $s1, $s1
    ctx->pc = 0x1c4348u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x1c434c: 0x91310003  lbu         $s1, 0x3($t1)
    ctx->pc = 0x1c434cu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x1c4350: 0x2939821  addu        $s3, $s4, $s3
    ctx->pc = 0x1c4350u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x1c4354: 0x2328823  subu        $s1, $s1, $s2
    ctx->pc = 0x1c4354u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x1c4358: 0x72318818  mult1       $s1, $s1, $s1
    ctx->pc = 0x1c4358u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 17); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1c435c: 0x2718821  addu        $s1, $s3, $s1
    ctx->pc = 0x1c435cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1c4360: 0x22e082a  slt         $at, $s1, $t6
    ctx->pc = 0x1c4360u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x1c4364: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C4364u;
    {
        const bool branch_taken_0x1c4364 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c4364) {
            ctx->pc = 0x1C4378u;
            goto label_1c4378;
        }
    }
    ctx->pc = 0x1C436Cu;
    // 0x1c436c: 0x220702d  daddu       $t6, $s1, $zero
    ctx->pc = 0x1c436cu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4370: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x1c4370u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4374: 0x0  nop
    ctx->pc = 0x1c4374u;
    // NOP
label_1c4378:
    // 0x1c4378: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1c4378u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1c437c: 0xcf082a  slt         $at, $a2, $t7
    ctx->pc = 0x1c437cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 15)) ? 1 : 0);
    // 0x1c4380: 0x1020ffe7  beqz        $at, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C4380u;
    {
        const bool branch_taken_0x1c4380 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4380u;
        // 0x1c4384: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4380) {
            ctx->pc = 0x1C4320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4320;
        }
    }
    ctx->pc = 0x1C4388u;
label_1c4388:
    // 0x1c4388: 0xa16d0000  sb          $t5, 0x0($t3)
    ctx->pc = 0x1c4388u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x1c438c: 0x2718ffff  addiu       $t8, $t8, -0x1
    ctx->pc = 0x1c438cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294967295));
    // 0x1c4390: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1c4390u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1c4394: 0x1700ffd7  bnez        $t8, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1C4394u;
    {
        const bool branch_taken_0x1c4394 = (GPR_U64(ctx, 24) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4394u;
        // 0x1c4398: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4394) {
            ctx->pc = 0x1C42F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c42f4;
        }
    }
    ctx->pc = 0x1C439Cu;
    // 0x1c439c: 0x0  nop
    ctx->pc = 0x1c439cu;
    // NOP
label_1c43a0:
    // 0x1c43a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c43a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c43a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c43a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c43a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c43a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c43ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c43acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c43b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c43b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c43b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C43B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C43B4u;
        // 0x1c43b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C43B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C43BCu;
    // 0x1c43bc: 0x0  nop
    ctx->pc = 0x1c43bcu;
    // NOP
    ctx->pc = 0x1c43c0u;
}
