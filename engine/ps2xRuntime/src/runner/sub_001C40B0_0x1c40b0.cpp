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

// Function: sub_001C40B0
// Address: 0x1c40b0 - 0x1c41d0
void sub_001C40B0_0x1c40b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C40B0_0x1c40b0");
#endif

    switch (ctx->pc) {
        case 0x1c4118u: goto label_1c4118;
        case 0x1c413cu: goto label_1c413c;
        case 0x1c4158u: goto label_1c4158;
        case 0x1c4164u: goto label_1c4164;
        case 0x1c4170u: goto label_1c4170;
        case 0x1c41a8u: goto label_1c41a8;
        default: break;
    }

    ctx->pc = 0x1c40b0u;

    // 0x1c40b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c40b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c40b4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1c40b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1c40b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c40b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c40bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c40bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c40c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c40c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c40c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c40c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c40c8: 0x10800037  beqz        $a0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1C40C8u;
    {
        const bool branch_taken_0x1c40c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C40CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C40C8u;
        // 0x1c40cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c40c8) {
            ctx->pc = 0x1C41A8u;
            goto label_1c41a8;
        }
    }
    ctx->pc = 0x1C40D0u;
    // 0x1c40d0: 0x10a00035  beqz        $a1, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C40D0u;
    {
        const bool branch_taken_0x1c40d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c40d0) {
            ctx->pc = 0x1C41A8u;
            goto label_1c41a8;
        }
    }
    ctx->pc = 0x1C40D8u;
    // 0x1c40d8: 0x10c00033  beqz        $a2, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C40D8u;
    {
        const bool branch_taken_0x1c40d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c40d8) {
            ctx->pc = 0x1C41A8u;
            goto label_1c41a8;
        }
    }
    ctx->pc = 0x1C40E0u;
    // 0x1c40e0: 0x10e00031  beqz        $a3, . + 4 + (0x31 << 2)
    ctx->pc = 0x1C40E0u;
    {
        const bool branch_taken_0x1c40e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c40e0) {
            ctx->pc = 0x1C41A8u;
            goto label_1c41a8;
        }
    }
    ctx->pc = 0x1C40E8u;
    // 0x1c40e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c40e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c40ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c40ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c40f0: 0xac44a540  sw          $a0, -0x5AC0($v0)
    ctx->pc = 0x1c40f0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x50A540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A540u, _value); } while (0);
    // 0x1c40f4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c40f8: 0xac65a544  sw          $a1, -0x5ABC($v1)
    ctx->pc = 0x1c40f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x50A544u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A544u, _value); } while (0);
    // 0x1c40fc: 0xac46a548  sw          $a2, -0x5AB8($v0)
    ctx->pc = 0x1c40fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x50A548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A548u, _value); } while (0);
    // 0x1c4100: 0x84e30000  lh          $v1, 0x0($a3)
    ctx->pc = 0x1c4100u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c4104: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x1c4104u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1c4108: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1c4108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1c410c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c410cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4110: 0xc0710f0  jal         func_1C43C0
    ctx->pc = 0x1C4110u;
    SET_GPR_U32(ctx, 31, 0x1C4118u);
    ctx->pc = 0x1C4114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4110u;
    // 0x1c4114: 0xac43a54c  sw          $v1, -0x5AB4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294944076), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C43C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C43C0u, 0x1C4110u, 0x1C4118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4118u;
label_1c4118:
    // 0x1c4118: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c411c: 0x8c50a548  lw          $s0, -0x5AB8($v0)
    ctx->pc = 0x1c411cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x50A548u));
    // 0x1c4120: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4124: 0x8c42a550  lw          $v0, -0x5AB0($v0)
    ctx->pc = 0x1c4124u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A550u));
    // 0x1c4128: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1c4128u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c412c: 0x1020001c  beqz        $at, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C412Cu;
    {
        const bool branch_taken_0x1c412c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C4130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C412Cu;
        // 0x1c4130: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c412c) {
            ctx->pc = 0x1C41A0u;
            goto label_1c41a0;
        }
    }
    ctx->pc = 0x1C4134u;
    // 0x1c4134: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x1c4134u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
    // 0x1c4138: 0x26319d40  addiu       $s1, $s1, -0x62C0
    ctx->pc = 0x1c4138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942016));
label_1c413c:
    // 0x1c413c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c413cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4140: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c4140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4144: 0x9042a554  lbu         $v0, -0x5AAC($v0)
    ctx->pc = 0x1c4144u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A554u));
    // 0x1c4148: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1c4148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1c414c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c414cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c4150: 0x202a021  addu        $s4, $s0, $v0
    ctx->pc = 0x1c4150u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1c4154: 0x0  nop
    ctx->pc = 0x1c4154u;
    // NOP
label_1c4158:
    // 0x1c4158: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c4158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c415c: 0xc07126c  jal         func_1C49B0
    ctx->pc = 0x1C415Cu;
    SET_GPR_U32(ctx, 31, 0x1C4164u);
    ctx->pc = 0x1C4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C415Cu;
    // 0x1c4160: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C49B0u, 0x1C415Cu, 0x1C4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4164u;
label_1c4164:
    // 0x1c4164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c4164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c4168: 0xc0711e0  jal         func_1C4780
    ctx->pc = 0x1C4168u;
    SET_GPR_U32(ctx, 31, 0x1C4170u);
    ctx->pc = 0x1C416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C4168u;
    // 0x1c416c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4780u, 0x1C4168u, 0x1C4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C4170u;
label_1c4170:
    // 0x1c4170: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x1c4170u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c4174: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c4174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c4178: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x1c4178u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c417c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1C417Cu;
    {
        const bool branch_taken_0x1c417c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C417Cu;
        // 0x1c4180: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c417c) {
            ctx->pc = 0x1C4158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c4158;
        }
    }
    ctx->pc = 0x1C4184u;
    // 0x1c4184: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c4184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c4188: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c4188u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c418c: 0x8c42a550  lw          $v0, -0x5AB0($v0)
    ctx->pc = 0x1c418cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x50A550u));
    // 0x1c4190: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1c4190u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c4194: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C4194u;
    {
        const bool branch_taken_0x1c4194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C4194u;
        // 0x1c4198: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c4194) {
            ctx->pc = 0x1C413Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c413c;
        }
    }
    ctx->pc = 0x1C419Cu;
    // 0x1c419c: 0x0  nop
    ctx->pc = 0x1c419cu;
    // NOP
label_1c41a0:
    // 0x1c41a0: 0xc0710a8  jal         func_1C42A0
    ctx->pc = 0x1C41A0u;
    SET_GPR_U32(ctx, 31, 0x1C41A8u);
    ctx->pc = 0x1C42A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C42A0u, 0x1C41A0u, 0x1C41A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C41A8u;
label_1c41a8:
    // 0x1c41a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1c41a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c41ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c41acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c41b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c41b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c41b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c41b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c41b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c41b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c41bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c41bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c41c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C41C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C41C0u;
        // 0x1c41c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C41C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C41C8u;
    // 0x1c41c8: 0x0  nop
    ctx->pc = 0x1c41c8u;
    // NOP
    // 0x1c41cc: 0x0  nop
    ctx->pc = 0x1c41ccu;
    // NOP
    ctx->pc = 0x1c41d0u;
}
