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

// Function: sub_00204FA0
// Address: 0x204fa0 - 0x2050e0
void sub_00204FA0_0x204fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204FA0_0x204fa0");
#endif

    switch (ctx->pc) {
        case 0x204fdcu: goto label_204fdc;
        case 0x204fe8u: goto label_204fe8;
        case 0x205000u: goto label_205000;
        case 0x20504cu: goto label_20504c;
        case 0x20505cu: goto label_20505c;
        case 0x205064u: goto label_205064;
        case 0x205080u: goto label_205080;
        case 0x20508cu: goto label_20508c;
        case 0x2050a8u: goto label_2050a8;
        case 0x2050b4u: goto label_2050b4;
        default: break;
    }

    ctx->pc = 0x204fa0u;

    // 0x204fa0: 0x27bdfc80  addiu       $sp, $sp, -0x380
    ctx->pc = 0x204fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966400));
    // 0x204fa4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x204fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x204fa8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x204fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x204fac: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x204facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x204fb0: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x204fb0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x204fb4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x204fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x204fb8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x204fb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204fbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x204fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x204fc0: 0x26d62380  addiu       $s6, $s6, 0x2380
    ctx->pc = 0x204fc0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9088));
    // 0x204fc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x204fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x204fc8: 0x27b30280  addiu       $s3, $sp, 0x280
    ctx->pc = 0x204fc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x204fcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x204fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x204fd0: 0x27b20180  addiu       $s2, $sp, 0x180
    ctx->pc = 0x204fd0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x204fd4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x204fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x204fd8: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x204fd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_204fdc:
    // 0x204fdc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x204fdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204fe0: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x204fe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204fe4: 0x0  nop
    ctx->pc = 0x204fe4u;
    // NOP
label_204fe8:
    // 0x204fe8: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x204fe8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x204fec: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x204fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x204ff0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x204ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204ff4: 0x24a55ff0  addiu       $a1, $a1, 0x5FF0
    ctx->pc = 0x204ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24560));
    // 0x204ff8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x204FF8u;
    SET_GPR_U32(ctx, 31, 0x205000u);
    ctx->pc = 0x204FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204FF8u;
    // 0x204ffc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x204FF8u, 0x205000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205000u;
label_205000:
    // 0x205000: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x205000u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x205004: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x205004u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x205008: 0x24635ff8  addiu       $v1, $v1, 0x5FF8
    ctx->pc = 0x205008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24568));
    // 0x20500c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x20500cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x205010: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x205010u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x205014: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x205014u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x205018: 0x2a830020  slti        $v1, $s4, 0x20
    ctx->pc = 0x205018u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x20501c: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x20501cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x205020: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x205020u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x205024: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x205024u;
    {
        const bool branch_taken_0x205024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x205028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205024u;
        // 0x205028: 0x26100348  addiu       $s0, $s0, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205024) {
            ctx->pc = 0x204FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204fe8;
        }
    }
    ctx->pc = 0x20502Cu;
    // 0x20502c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x20502cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x205030: 0x2aa30002  slti        $v1, $s5, 0x2
    ctx->pc = 0x205030u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x205034: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x205034u;
    {
        const bool branch_taken_0x205034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x205038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205034u;
        // 0x205038: 0x26d66900  addiu       $s6, $s6, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205034) {
            ctx->pc = 0x204FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_204fdc;
        }
    }
    ctx->pc = 0x20503Cu;
    // 0x20503c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20503cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x205040: 0x8c63750c  lw          $v1, 0x750C($v1)
    ctx->pc = 0x205040u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x51750Cu));
    // 0x205044: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x205044u;
    {
        const bool branch_taken_0x205044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205044) {
            ctx->pc = 0x205048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205044u;
            // 0x205048: 0x27a40180  addiu       $a0, $sp, 0x180 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x205064u;
            goto label_205064;
        }
    }
    ctx->pc = 0x20504Cu;
label_20504c:
    // 0x20504c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20504cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x205050: 0x8c637510  lw          $v1, 0x7510($v1)
    ctx->pc = 0x205050u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517510u));
    // 0x205054: 0x5060000d  beql        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x205054u;
    {
        const bool branch_taken_0x205054 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x205054) {
            ctx->pc = 0x205058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x205054u;
            // 0x205058: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20508Cu;
            goto label_20508c;
        }
    }
    ctx->pc = 0x20505Cu;
label_20505c:
    // 0x20505c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x20505Cu;
    {
        const bool branch_taken_0x20505c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20505Cu;
        // 0x205060: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20505c) {
            ctx->pc = 0x2050B4u;
            goto label_2050b4;
        }
    }
    ctx->pc = 0x205064u;
label_205064:
    // 0x205064: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x205064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x205068: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x205068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x20506c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20506cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205070: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x205070u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205074: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x205074u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205078: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x205078u;
    SET_GPR_U32(ctx, 31, 0x205080u);
    ctx->pc = 0x20507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x205078u;
    // 0x20507c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x205078u, 0x205080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205080u;
label_205080:
    // 0x205080: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x205080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x205084: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x205084u;
    {
        const bool branch_taken_0x205084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x205088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x205084u;
        // 0x205088: 0xac62750c  sw          $v0, 0x750C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29964), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x205084) {
            ctx->pc = 0x20504Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20504c;
        }
    }
    ctx->pc = 0x20508Cu;
label_20508c:
    // 0x20508c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x20508cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x205090: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x205090u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x205094: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x205094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205098: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x205098u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20509c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x20509cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2050a0: 0xc08112c  jal         func_2044B0
    ctx->pc = 0x2050A0u;
    SET_GPR_U32(ctx, 31, 0x2050A8u);
    ctx->pc = 0x2050A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2050A0u;
    // 0x2050a4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2044B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2044B0u, 0x2050A0u, 0x2050A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2050A8u;
label_2050a8:
    // 0x2050a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2050a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2050ac: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2050ACu;
    {
        const bool branch_taken_0x2050ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2050B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2050ACu;
        // 0x2050b0: 0xac627510  sw          $v0, 0x7510($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29968), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2050ac) {
            ctx->pc = 0x20505Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20505c;
        }
    }
    ctx->pc = 0x2050B4u;
label_2050b4:
    // 0x2050b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2050b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2050b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2050b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2050bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2050bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2050c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2050c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2050c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2050c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2050c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2050c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2050cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2050ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2050d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2050D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2050D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2050D0u;
        // 0x2050d4: 0x27bd0380  addiu       $sp, $sp, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2050D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2050D8u;
    // 0x2050d8: 0x0  nop
    ctx->pc = 0x2050d8u;
    // NOP
    // 0x2050dc: 0x0  nop
    ctx->pc = 0x2050dcu;
    // NOP
    ctx->pc = 0x2050e0u;
}
