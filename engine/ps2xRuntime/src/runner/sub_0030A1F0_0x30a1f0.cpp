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

// Function: sub_0030A1F0
// Address: 0x30a1f0 - 0x30a2e0
void sub_0030A1F0_0x30a1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030A1F0_0x30a1f0");
#endif

    switch (ctx->pc) {
        case 0x30a218u: goto label_30a218;
        case 0x30a26cu: goto label_30a26c;
        case 0x30a278u: goto label_30a278;
        case 0x30a290u: goto label_30a290;
        case 0x30a2a8u: goto label_30a2a8;
        case 0x30a2c4u: goto label_30a2c4;
        default: break;
    }

    ctx->pc = 0x30a1f0u;

    // 0x30a1f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30a1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30a1f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30a1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30a1f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30a1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30a1fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30a1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30a200: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30a200u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a204: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30a204u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a208: 0x27a4004f  addiu       $a0, $sp, 0x4F
    ctx->pc = 0x30a208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x30a20c: 0x27a5004e  addiu       $a1, $sp, 0x4E
    ctx->pc = 0x30a20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x30a210: 0xc0bd8ec  jal         func_2F63B0
    ctx->pc = 0x30A210u;
    SET_GPR_U32(ctx, 31, 0x30A218u);
    ctx->pc = 0x30A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30A210u;
    // 0x30a214: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F63B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F63B0u, 0x30A210u, 0x30A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30A218u;
label_30a218:
    // 0x30a218: 0x93a4004e  lbu         $a0, 0x4E($sp)
    ctx->pc = 0x30a218u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 78)));
    // 0x30a21c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x30a21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x30a220: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30a220u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30a224: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x30a224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x30a228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30a228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a22c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x30a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x30a230: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x30a230u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a234: 0x61a80  sll         $v1, $a2, 10
    ctx->pc = 0x30a234u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x30a238: 0x2234021  addu        $t0, $s1, $v1
    ctx->pc = 0x30a238u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x30a23c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x30a23cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x30a240: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x30a240u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30a244: 0x663823  subu        $a3, $v1, $a2
    ctx->pc = 0x30a244u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30a248: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x30a248u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x30a24c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x30a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x30a250: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x30a250u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a254: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x30a254u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x30a258: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x30a258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x30a25c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x30a25cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30a260: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x30a260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x30a264: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30a264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x30a268: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x30a268u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
label_30a26c:
    // 0x30a26c: 0x952300c4  lhu         $v1, 0xC4($t1)
    ctx->pc = 0x30a26cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30a270: 0x1064000d  beq         $v1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x30A270u;
    {
        const bool branch_taken_0x30a270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x30a270) {
            ctx->pc = 0x30A2A8u;
            goto label_30a2a8;
        }
    }
    ctx->pc = 0x30A278u;
label_30a278:
    // 0x30a278: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30a278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30a27c: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x30a27cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30a280: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30a280u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30a284: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x30A284u;
    {
        const bool branch_taken_0x30a284 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30a284) {
            ctx->pc = 0x30A26Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a26c;
        }
    }
    ctx->pc = 0x30A28Cu;
    // 0x30a28c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30a28cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30a290:
    // 0x30a290: 0x50600002  beql        $v1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x30A290u;
    {
        const bool branch_taken_0x30a290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a290) {
            ctx->pc = 0x30A294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30A290u;
            // 0x30a294: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30A29Cu;
            goto label_30a29c;
        }
    }
    ctx->pc = 0x30A298u;
    // 0x30a298: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x30a298u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_30a29c:
    // 0x30a29c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x30a29cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x30a2a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x30A2A0u;
    {
        const bool branch_taken_0x30a2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A2A0u;
        // 0x30a2a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a2a0) {
            ctx->pc = 0x30A2C4u;
            goto label_30a2c4;
        }
    }
    ctx->pc = 0x30A2A8u;
label_30a2a8:
    // 0x30a2a8: 0x1080fff3  beqz        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x30A2A8u;
    {
        const bool branch_taken_0x30a2a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x30a2a8) {
            ctx->pc = 0x30A278u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a278;
        }
    }
    ctx->pc = 0x30A2B0u;
    // 0x30a2b0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x30a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x30a2b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30a2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30a2b8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x30a2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x30a2bc: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x30A2BCu;
    {
        const bool branch_taken_0x30a2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A2BCu;
        // 0x30a2c0: 0x245000c4  addiu       $s0, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30a2bc) {
            ctx->pc = 0x30A290u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30a290;
        }
    }
    ctx->pc = 0x30A2C4u;
label_30a2c4:
    // 0x30a2c4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30a2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30a2c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30a2c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30a2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30a2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30a2d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30a2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30a2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x30A2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30A2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30A2D4u;
        // 0x30a2d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30A2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30A2DCu;
    // 0x30a2dc: 0x0  nop
    ctx->pc = 0x30a2dcu;
    // NOP
    ctx->pc = 0x30a2e0u;
}
