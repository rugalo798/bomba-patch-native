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

// Function: sub_0014B0A0
// Address: 0x14b0a0 - 0x14b2e0
void sub_0014B0A0_0x14b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B0A0_0x14b0a0");
#endif

    switch (ctx->pc) {
        case 0x14b0e8u: goto label_14b0e8;
        case 0x14b0f0u: goto label_14b0f0;
        case 0x14b0fcu: goto label_14b0fc;
        case 0x14b158u: goto label_14b158;
        case 0x14b168u: goto label_14b168;
        case 0x14b174u: goto label_14b174;
        case 0x14b1d0u: goto label_14b1d0;
        case 0x14b2a8u: goto label_14b2a8;
        case 0x14b2b0u: goto label_14b2b0;
        default: break;
    }

    ctx->pc = 0x14b0a0u;

    // 0x14b0a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x14b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x14b0a4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x14b0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x14b0a8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14b0ac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14b0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14b0b0: 0xe8b821  addu        $s7, $a3, $t0
    ctx->pc = 0x14b0b0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x14b0b4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14b0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14b0b8: 0xf7082a  slt         $at, $a3, $s7
    ctx->pc = 0x14b0b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x14b0bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14b0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14b0c0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x14b0c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14b0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14b0c8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x14b0c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14b0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14b0d0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x14b0d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b0d8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x14b0d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0dc: 0x10200070  beqz        $at, . + 4 + (0x70 << 2)
    ctx->pc = 0x14B0DCu;
    {
        const bool branch_taken_0x14b0dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B0DCu;
        // 0x14b0e0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b0dc) {
            ctx->pc = 0x14B2A0u;
            goto label_14b2a0;
        }
    }
    ctx->pc = 0x14B0E4u;
    // 0x14b0e4: 0x78880  sll         $s1, $a3, 2
    ctx->pc = 0x14b0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_14b0e8:
    // 0x14b0e8: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14B0E8u;
    SET_GPR_U32(ctx, 31, 0x14B0F0u);
    ctx->pc = 0x14B0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0E8u;
    // 0x14b0ec: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14B0E8u, 0x14B0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0F0u;
label_14b0f0:
    // 0x14b0f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14b0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b0f4: 0xc050244  jal         func_140910
    ctx->pc = 0x14B0F4u;
    SET_GPR_U32(ctx, 31, 0x14B0FCu);
    ctx->pc = 0x14B0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B0F4u;
    // 0x14b0f8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B0F4u, 0x14B0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B0FCu;
label_14b0fc:
    // 0x14b0fc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b100: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14B100u;
    {
        const bool branch_taken_0x14b100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b100) {
            ctx->pc = 0x14B150u;
            goto label_14b150;
        }
    }
    ctx->pc = 0x14B108u;
    // 0x14b108: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14b108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14b10c: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14B10Cu;
    {
        const bool branch_taken_0x14b10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b10c) {
            ctx->pc = 0x14B120u;
            goto label_14b120;
        }
    }
    ctx->pc = 0x14B114u;
    // 0x14b114: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14B114u;
    {
        const bool branch_taken_0x14b114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b114) {
            ctx->pc = 0x14B158u;
            goto label_14b158;
        }
    }
    ctx->pc = 0x14B11Cu;
    // 0x14b11c: 0x0  nop
    ctx->pc = 0x14b11cu;
    // NOP
label_14b120:
    // 0x14b120: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b120u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b124: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14b124u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14b128: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14b128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14b12c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14b12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14b130: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14b130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14b134: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14b134u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b138: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14b138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14b13c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14b13cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14b140: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14b140u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14b144: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B144u;
    {
        const bool branch_taken_0x14b144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B144u;
        // 0x14b148: 0x2029021  addu        $s2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b144) {
            ctx->pc = 0x14B160u;
            goto label_14b160;
        }
    }
    ctx->pc = 0x14B14Cu;
    // 0x14b14c: 0x0  nop
    ctx->pc = 0x14b14cu;
    // NOP
label_14b150:
    // 0x14b150: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14B150u;
    {
        const bool branch_taken_0x14b150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B150u;
        // 0x14b154: 0x2119021  addu        $s2, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b150) {
            ctx->pc = 0x14B160u;
            goto label_14b160;
        }
    }
    ctx->pc = 0x14B158u;
label_14b158:
    // 0x14b158: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14b158u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b15c: 0x0  nop
    ctx->pc = 0x14b15cu;
    // NOP
label_14b160:
    // 0x14b160: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14B160u;
    SET_GPR_U32(ctx, 31, 0x14B168u);
    ctx->pc = 0x14B164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B160u;
    // 0x14b164: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14B160u, 0x14B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B168u;
label_14b168:
    // 0x14b168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14b168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b16c: 0xc050244  jal         func_140910
    ctx->pc = 0x14B16Cu;
    SET_GPR_U32(ctx, 31, 0x14B174u);
    ctx->pc = 0x14B170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B16Cu;
    // 0x14b170: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B16Cu, 0x14B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B174u;
label_14b174:
    // 0x14b174: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b178: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x14B178u;
    {
        const bool branch_taken_0x14b178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b178) {
            ctx->pc = 0x14B1C8u;
            goto label_14b1c8;
        }
    }
    ctx->pc = 0x14B180u;
    // 0x14b180: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14b180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14b184: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14B184u;
    {
        const bool branch_taken_0x14b184 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b184) {
            ctx->pc = 0x14B198u;
            goto label_14b198;
        }
    }
    ctx->pc = 0x14B18Cu;
    // 0x14b18c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x14B18Cu;
    {
        const bool branch_taken_0x14b18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14b18c) {
            ctx->pc = 0x14B1D0u;
            goto label_14b1d0;
        }
    }
    ctx->pc = 0x14B194u;
    // 0x14b194: 0x0  nop
    ctx->pc = 0x14b194u;
    // NOP
label_14b198:
    // 0x14b198: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14b198u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14b19c: 0x3264001f  andi        $a0, $s3, 0x1F
    ctx->pc = 0x14b19cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)31);
    // 0x14b1a0: 0x24639190  addiu       $v1, $v1, -0x6E70
    ctx->pc = 0x14b1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939024));
    // 0x14b1a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14b1a8: 0x2402ffe0  addiu       $v0, $zero, -0x20
    ctx->pc = 0x14b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
    // 0x14b1ac: 0x80630000  lb          $v1, 0x0($v1)
    ctx->pc = 0x14b1acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b1b0: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x14b1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x14b1b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x14b1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x14b1b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14b1bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14B1BCu;
    {
        const bool branch_taken_0x14b1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B1BCu;
        // 0x14b1c0: 0x2021821  addu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b1bc) {
            ctx->pc = 0x14B1D8u;
            goto label_14b1d8;
        }
    }
    ctx->pc = 0x14B1C4u;
    // 0x14b1c4: 0x0  nop
    ctx->pc = 0x14b1c4u;
    // NOP
label_14b1c8:
    // 0x14b1c8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14B1C8u;
    {
        const bool branch_taken_0x14b1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B1C8u;
        // 0x14b1cc: 0x2111821  addu        $v1, $s0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b1c8) {
            ctx->pc = 0x14B1D8u;
            goto label_14b1d8;
        }
    }
    ctx->pc = 0x14B1D0u;
label_14b1d0:
    // 0x14b1d0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14b1d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b1d4: 0x0  nop
    ctx->pc = 0x14b1d4u;
    // NOP
label_14b1d8:
    // 0x14b1d8: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x14b1d8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b1dc: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x14b1dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14b1e0: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x14b1e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x14b1e4: 0x3c028080  lui         $v0, 0x8080
    ctx->pc = 0x14b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32896 << 16));
    // 0x14b1e8: 0x34428081  ori         $v0, $v0, 0x8081
    ctx->pc = 0x14b1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32897);
    // 0x14b1ec: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x14b1ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14b1f0: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x14b1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x14b1f4: 0x0  nop
    ctx->pc = 0x14b1f4u;
    // NOP
    // 0x14b1f8: 0x2010  mfhi        $a0
    ctx->pc = 0x14b1f8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x14b1fc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x14b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14b200: 0x421c3  sra         $a0, $a0, 7
    ctx->pc = 0x14b200u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 7));
    // 0x14b204: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x14b204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14b208: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x14b208u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x14b20c: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x14b20cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x14b210: 0x92840001  lbu         $a0, 0x1($s4)
    ctx->pc = 0x14b210u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x14b214: 0x70a43018  mult1       $a2, $a1, $a0
    ctx->pc = 0x14b214u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x14b218: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x14b218u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14b21c: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x14b21cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x14b220: 0x0  nop
    ctx->pc = 0x14b220u;
    // NOP
    // 0x14b224: 0x2010  mfhi        $a0
    ctx->pc = 0x14b224u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x14b228: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x14b228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14b22c: 0x421c3  sra         $a0, $a0, 7
    ctx->pc = 0x14b22cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 7));
    // 0x14b230: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x14b230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14b234: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x14b234u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x14b238: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x14b238u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x14b23c: 0x92840002  lbu         $a0, 0x2($s4)
    ctx->pc = 0x14b23cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x14b240: 0xa43018  mult        $a2, $a1, $a0
    ctx->pc = 0x14b240u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x14b244: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x14b244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14b248: 0x62fc2  srl         $a1, $a2, 31
    ctx->pc = 0x14b248u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x14b24c: 0x0  nop
    ctx->pc = 0x14b24cu;
    // NOP
    // 0x14b250: 0x2010  mfhi        $a0
    ctx->pc = 0x14b250u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x14b254: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x14b254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x14b258: 0x421c3  sra         $a0, $a0, 7
    ctx->pc = 0x14b258u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 7));
    // 0x14b25c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x14b25cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14b260: 0xa2440002  sb          $a0, 0x2($s2)
    ctx->pc = 0x14b260u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x14b264: 0x90640003  lbu         $a0, 0x3($v1)
    ctx->pc = 0x14b264u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x14b268: 0x92830003  lbu         $v1, 0x3($s4)
    ctx->pc = 0x14b268u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x14b26c: 0x70832818  mult1       $a1, $a0, $v1
    ctx->pc = 0x14b26cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14b270: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x14b270u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x14b274: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x14b274u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x14b278: 0x0  nop
    ctx->pc = 0x14b278u;
    // NOP
    // 0x14b27c: 0x1810  mfhi        $v1
    ctx->pc = 0x14b27cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x14b280: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x14b280u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14b284: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x14b284u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x14b288: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x14b288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x14b28c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x14b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x14b290: 0x319c3  sra         $v1, $v1, 7
    ctx->pc = 0x14b290u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 7));
    // 0x14b294: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14b294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14b298: 0x1440ff93  bnez        $v0, . + 4 + (-0x6D << 2)
    ctx->pc = 0x14B298u;
    {
        const bool branch_taken_0x14b298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B298u;
        // 0x14b29c: 0xa2430003  sb          $v1, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b298) {
            ctx->pc = 0x14B0E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b0e8;
        }
    }
    ctx->pc = 0x14B2A0u;
label_14b2a0:
    // 0x14b2a0: 0xc050240  jal         func_140900
    ctx->pc = 0x14B2A0u;
    SET_GPR_U32(ctx, 31, 0x14B2A8u);
    ctx->pc = 0x14B2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2A0u;
    // 0x14b2a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14B2A0u, 0x14B2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2A8u;
label_14b2a8:
    // 0x14b2a8: 0xc050200  jal         func_140800
    ctx->pc = 0x14B2A8u;
    SET_GPR_U32(ctx, 31, 0x14B2B0u);
    ctx->pc = 0x14B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B2A8u;
    // 0x14b2ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14B2A8u, 0x14B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B2B0u;
label_14b2b0:
    // 0x14b2b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x14b2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14b2b4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14b2b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14b2b8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14b2b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14b2bc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14b2bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14b2c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14b2c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b2c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14b2c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b2c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14b2c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b2d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x14B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2D4u;
        // 0x14b2d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B2DCu;
    // 0x14b2dc: 0x0  nop
    ctx->pc = 0x14b2dcu;
    // NOP
    ctx->pc = 0x14b2e0u;
}
