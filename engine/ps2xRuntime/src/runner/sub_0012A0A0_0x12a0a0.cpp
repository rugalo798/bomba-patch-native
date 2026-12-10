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

// Function: sub_0012A0A0
// Address: 0x12a0a0 - 0x12a1b0
void sub_0012A0A0_0x12a0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A0A0_0x12a0a0");
#endif

    switch (ctx->pc) {
        case 0x12a0ccu: goto label_12a0cc;
        case 0x12a0f4u: goto label_12a0f4;
        case 0x12a114u: goto label_12a114;
        case 0x12a138u: goto label_12a138;
        case 0x12a150u: goto label_12a150;
        case 0x12a158u: goto label_12a158;
        case 0x12a160u: goto label_12a160;
        case 0x12a168u: goto label_12a168;
        case 0x12a174u: goto label_12a174;
        case 0x12a180u: goto label_12a180;
        case 0x12a188u: goto label_12a188;
        case 0x12a190u: goto label_12a190;
        default: break;
    }

    ctx->pc = 0x12a0a0u;

    // 0x12a0a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x12a0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x12a0a4: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a0a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12a0a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x12a0ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12a0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12a0b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12a0b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12a0b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a0b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a0bc: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x12a0bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a0c0: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a0c4: 0x14910024  bne         $a0, $s1, . + 4 + (0x24 << 2)
    ctx->pc = 0x12A0C4u;
    {
        const bool branch_taken_0x12a0c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 17));
        if (branch_taken_0x12a0c4) {
            ctx->pc = 0x12A158u;
            goto label_12a158;
        }
    }
    ctx->pc = 0x12A0CCu;
label_12a0cc:
    // 0x12a0cc: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a0d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12a0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a0d4: 0x8c45b1c0  lw          $a1, -0x4E40($v0)
    ctx->pc = 0x12a0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3DB1C0u));
    // 0x12a0d8: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a0dc: 0x8c44b1bc  lw          $a0, -0x4E44($v0)
    ctx->pc = 0x12a0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1BCu));
    // 0x12a0e0: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x12a0e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x12a0e4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x12A0E4u;
    {
        const bool branch_taken_0x12a0e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A0E4u;
        // 0x12a0e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a0e4) {
            ctx->pc = 0x12A120u;
            goto label_12a120;
        }
    }
    ctx->pc = 0x12A0ECu;
    // 0x12a0ec: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x12a0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a0f0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_12a0f4:
    // 0x12a0f4: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x12a0f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x12a0f8: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x12A0F8u;
    {
        const bool branch_taken_0x12a0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x12a0f8) {
            ctx->pc = 0x12A0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12A0F8u;
            // 0x12a0fc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12A114u;
            goto label_12a114;
        }
    }
    ctx->pc = 0x12A100u;
    // 0x12a100: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x12a100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x12a104: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x12a104u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x12a108: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12a108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x12a10c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12A10Cu;
    {
        const bool branch_taken_0x12a10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A10Cu;
        // 0x12a110: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a10c) {
            ctx->pc = 0x12A120u;
            goto label_12a120;
        }
    }
    ctx->pc = 0x12A114u;
label_12a114:
    // 0x12a114: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x12a114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x12a118: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x12A118u;
    {
        const bool branch_taken_0x12a118 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A118u;
        // 0x12a11c: 0x24c60078  addiu       $a2, $a2, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a118) {
            ctx->pc = 0x12A0F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a0f4;
        }
    }
    ctx->pc = 0x12A120u;
label_12a120:
    // 0x12a120: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x12A120u;
    {
        const bool branch_taken_0x12a120 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a120) {
            ctx->pc = 0x12A13Cu;
            goto label_12a13c;
        }
    }
    ctx->pc = 0x12A128u;
    // 0x12a128: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x12a128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x12a12c: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x12a12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x12a130: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x12A130u;
    {
        const bool branch_taken_0x12a130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A130u;
        // 0x12a134: 0xa6000002  sh          $zero, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a130) {
            ctx->pc = 0x12A168u;
            goto label_12a168;
        }
    }
    ctx->pc = 0x12A138u;
label_12a138:
    // 0x12a138: 0x86110000  lh          $s1, 0x0($s0)
    ctx->pc = 0x12a138u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_12a13c:
    // 0x12a13c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a140: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a144: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a144u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a148: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12A148u;
    {
        const bool branch_taken_0x12a148 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x12a148) {
            ctx->pc = 0x12A180u;
            goto label_12a180;
        }
    }
    ctx->pc = 0x12A150u;
label_12a150:
    // 0x12a150: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x12A150u;
    {
        const bool branch_taken_0x12a150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A150u;
        // 0x12a154: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a150) {
            ctx->pc = 0x12A190u;
            goto label_12a190;
        }
    }
    ctx->pc = 0x12A158u;
label_12a158:
    // 0x12a158: 0xc049884  jal         func_126210
    ctx->pc = 0x12A158u;
    SET_GPR_U32(ctx, 31, 0x12A160u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x12A158u, 0x12A160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A160u;
label_12a160:
    // 0x12a160: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x12A160u;
    {
        const bool branch_taken_0x12a160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a160) {
            ctx->pc = 0x12A0CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a0cc;
        }
    }
    ctx->pc = 0x12A168u;
label_12a168:
    // 0x12a168: 0x26040028  addiu       $a0, $s0, 0x28
    ctx->pc = 0x12a168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x12a16c: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x12A16Cu;
    SET_GPR_U32(ctx, 31, 0x12A174u);
    ctx->pc = 0x12A170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A16Cu;
    // 0x12a170: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x12A16Cu, 0x12A174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A174u;
label_12a174:
    // 0x12a174: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x12a174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x12a178: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x12A178u;
    {
        const bool branch_taken_0x12a178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A178u;
        // 0x12a17c: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a178) {
            ctx->pc = 0x12A138u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a138;
        }
    }
    ctx->pc = 0x12A180u;
label_12a180:
    // 0x12a180: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12A180u;
    SET_GPR_U32(ctx, 31, 0x12A188u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12A180u, 0x12A188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A188u;
label_12a188:
    // 0x12a188: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12A188u;
    {
        const bool branch_taken_0x12a188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a188) {
            ctx->pc = 0x12A150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a150;
        }
    }
    ctx->pc = 0x12A190u;
label_12a190:
    // 0x12a190: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12a190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a194: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12a194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12a198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a19c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a19cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x12A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A1A0u;
        // 0x12a1a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A1A8u;
    // 0x12a1a8: 0x0  nop
    ctx->pc = 0x12a1a8u;
    // NOP
    // 0x12a1ac: 0x0  nop
    ctx->pc = 0x12a1acu;
    // NOP
    ctx->pc = 0x12a1b0u;
}
