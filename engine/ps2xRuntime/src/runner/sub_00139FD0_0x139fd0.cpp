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

// Function: sub_00139FD0
// Address: 0x139fd0 - 0x13a470
void sub_00139FD0_0x139fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139FD0_0x139fd0");
#endif

    switch (ctx->pc) {
        case 0x13a030u: goto label_13a030;
        case 0x13a03cu: goto label_13a03c;
        case 0x13a0c8u: goto label_13a0c8;
        case 0x13a0d8u: goto label_13a0d8;
        case 0x13a0f4u: goto label_13a0f4;
        case 0x13a124u: goto label_13a124;
        case 0x13a148u: goto label_13a148;
        case 0x13a158u: goto label_13a158;
        case 0x13a170u: goto label_13a170;
        case 0x13a180u: goto label_13a180;
        case 0x13a190u: goto label_13a190;
        case 0x13a1a8u: goto label_13a1a8;
        case 0x13a1bcu: goto label_13a1bc;
        case 0x13a214u: goto label_13a214;
        case 0x13a260u: goto label_13a260;
        case 0x13a270u: goto label_13a270;
        case 0x13a298u: goto label_13a298;
        case 0x13a2c4u: goto label_13a2c4;
        case 0x13a2f0u: goto label_13a2f0;
        case 0x13a340u: goto label_13a340;
        case 0x13a388u: goto label_13a388;
        case 0x13a398u: goto label_13a398;
        case 0x13a3c0u: goto label_13a3c0;
        case 0x13a3ecu: goto label_13a3ec;
        case 0x13a418u: goto label_13a418;
        case 0x13a42cu: goto label_13a42c;
        case 0x13a434u: goto label_13a434;
        default: break;
    }

    ctx->pc = 0x139fd0u;

    // 0x139fd0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x139fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x139fd4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x139fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x139fd8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x139fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x139fdc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x139fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x139fe0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x139fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x139fe4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x139fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x139fe8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x139fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x139fec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x139fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x139ff0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x139ff0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139ff4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x139ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x139ff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x139ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x139ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x139ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13a000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13a000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13a004: 0x8c43d684  lw          $v1, -0x297C($v0)
    ctx->pc = 0x13a004u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DD684u));
    // 0x13a008: 0xafa5011c  sw          $a1, 0x11C($sp)
    ctx->pc = 0x13a008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 5));
    // 0x13a00c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x13a00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x13a010: 0x8472000c  lh          $s2, 0xC($v1)
    ctx->pc = 0x13a010u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x13a014: 0x8c730018  lw          $s3, 0x18($v1)
    ctx->pc = 0x13a014u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x13a018: 0x8474000e  lh          $s4, 0xE($v1)
    ctx->pc = 0x13a018u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x13a01c: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x13a01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x13a020: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x13a020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x13a024: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13a024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a028: 0xc050848  jal         func_142120
    ctx->pc = 0x13A028u;
    SET_GPR_U32(ctx, 31, 0x13A030u);
    ctx->pc = 0x13A02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A028u;
    // 0x13a02c: 0x7fa200f0  sq          $v0, 0xF0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13A028u, 0x13A030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A030u;
label_13a030:
    // 0x13a030: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13a030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a034: 0xc050848  jal         func_142120
    ctx->pc = 0x13A034u;
    SET_GPR_U32(ctx, 31, 0x13A03Cu);
    ctx->pc = 0x13A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A034u;
    // 0x13a038: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13A034u, 0x13A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A03Cu;
label_13a03c:
    // 0x13a03c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13a03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a040: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A040u;
    {
        const bool branch_taken_0x13a040 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13A044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A040u;
        // 0x13a044: 0x122043  sra         $a0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a040) {
            ctx->pc = 0x13A050u;
            goto label_13a050;
        }
    }
    ctx->pc = 0x13A048u;
    // 0x13a048: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x13a048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x13a04c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x13a04cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_13a050:
    // 0x13a050: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x13a050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13a054: 0x24820800  addiu       $v0, $a0, 0x800
    ctx->pc = 0x13a054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
    // 0x13a058: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13a058u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a05c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13a060: 0x3b100  sll         $s6, $v1, 4
    ctx->pc = 0x13a060u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13a064: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x13a064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13a068: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x13a068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x13a06c: 0x26defff8  addiu       $fp, $s6, -0x8
    ctx->pc = 0x13a06cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967288));
    // 0x13a070: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A070u;
    {
        const bool branch_taken_0x13a070 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x13A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A070u;
        // 0x13a074: 0x142043  sra         $a0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a070) {
            ctx->pc = 0x13A080u;
            goto label_13a080;
        }
    }
    ctx->pc = 0x13A078u;
    // 0x13a078: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x13a078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x13a07c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x13a07cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_13a080:
    // 0x13a080: 0x24820800  addiu       $v0, $a0, 0x800
    ctx->pc = 0x13a080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
    // 0x13a084: 0x24030800  addiu       $v1, $zero, 0x800
    ctx->pc = 0x13a084u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13a088: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x13a088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x13a08c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x13a08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x13a090: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x13a090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13a094: 0x3b900  sll         $s7, $v1, 4
    ctx->pc = 0x13a094u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x13a098: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x13a098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x13a09c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a0a0: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x13a0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
    // 0x13a0a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13a0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a0a8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x13a0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x13a0ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x13a0acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a0b0: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x13a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x13a0b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13a0b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a0b8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x13a0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x13a0bc: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x13a0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x13a0c0: 0xc040c14  jal         func_103050
    ctx->pc = 0x13A0C0u;
    SET_GPR_U32(ctx, 31, 0x13A0C8u);
    ctx->pc = 0x13A0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A0C0u;
    // 0x13a0c4: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103050u, 0x13A0C0u, 0x13A0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A0C8u;
label_13a0c8:
    // 0x13a0c8: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13a0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13a0cc: 0x78458b40  lq          $a1, -0x74C0($v0)
    ctx->pc = 0x13a0ccu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358B40u));
    // 0x13a0d0: 0xc040c7c  jal         func_1031F0
    ctx->pc = 0x13A0D0u;
    SET_GPR_U32(ctx, 31, 0x13A0D8u);
    ctx->pc = 0x13A0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A0D0u;
    // 0x13a0d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1031F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1031F0u, 0x13A0D0u, 0x13A0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A0D8u;
label_13a0d8:
    // 0x13a0d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13a0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a0dc: 0x3c023a00  lui         $v0, 0x3A00
    ctx->pc = 0x13a0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14848 << 16));
    // 0x13a0e0: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13a0e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a0e4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a0e8: 0x2405004e  addiu       $a1, $zero, 0x4E
    ctx->pc = 0x13a0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x13a0ec: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A0ECu;
    SET_GPR_U32(ctx, 31, 0x13A0F4u);
    ctx->pc = 0x13A0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A0ECu;
    // 0x13a0f0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A0ECu, 0x13A0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A0F4u;
label_13a0f4:
    // 0x13a0f4: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x13a0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x13a0f8: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x13a0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x13a0fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13a0fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a100: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a104: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a104u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a108: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a108u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a10c: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x13a10cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x13a110: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13a110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13a114: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13a114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13a118: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a11c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A11Cu;
    SET_GPR_U32(ctx, 31, 0x13A124u);
    ctx->pc = 0x13A120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A11Cu;
    // 0x13a120: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A11Cu, 0x13A124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A124u;
label_13a124:
    // 0x13a124: 0x17103c  dsll32      $v0, $s7, 0
    ctx->pc = 0x13a124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 0));
    // 0x13a128: 0x16183c  dsll32      $v1, $s6, 0
    ctx->pc = 0x13a128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 0));
    // 0x13a12c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a12cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a130: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a130u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a134: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a138: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a13c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13a13cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13a140: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A140u;
    SET_GPR_U32(ctx, 31, 0x13A148u);
    ctx->pc = 0x13A144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A140u;
    // 0x13a144: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A140u, 0x13A148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A148u;
label_13a148:
    // 0x13a148: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a14c: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x13a14cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13a150: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A150u;
    SET_GPR_U32(ctx, 31, 0x13A158u);
    ctx->pc = 0x13A154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A150u;
    // 0x13a154: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A150u, 0x13A158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A158u;
label_13a158:
    // 0x13a158: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x13a158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x13a15c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a160: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x13a160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a164: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x13a164u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x13a168: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A168u;
    SET_GPR_U32(ctx, 31, 0x13A170u);
    ctx->pc = 0x13A16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A168u;
    // 0x13a16c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A168u, 0x13A170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A170u;
label_13a170:
    // 0x13a170: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a174: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x13a174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13a178: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A178u;
    SET_GPR_U32(ctx, 31, 0x13A180u);
    ctx->pc = 0x13A17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A178u;
    // 0x13a17c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A178u, 0x13A180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A180u;
label_13a180:
    // 0x13a180: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a184: 0x24050042  addiu       $a1, $zero, 0x42
    ctx->pc = 0x13a184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x13a188: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A188u;
    SET_GPR_U32(ctx, 31, 0x13A190u);
    ctx->pc = 0x13A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A188u;
    // 0x13a18c: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A188u, 0x13A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A190u;
label_13a190:
    // 0x13a190: 0x34028080  ori         $v0, $zero, 0x8080
    ctx->pc = 0x13a190u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x13a194: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a198: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a19c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13a19cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13a1a0: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A1A0u;
    SET_GPR_U32(ctx, 31, 0x13A1A8u);
    ctx->pc = 0x13A1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A1A0u;
    // 0x13a1a4: 0x34468080  ori         $a2, $v0, 0x8080 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A1A0u, 0x13A1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1A8u;
label_13a1a8:
    // 0x13a1a8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13a1ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a1acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a1b0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13a1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13a1b4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A1B4u;
    SET_GPR_U32(ctx, 31, 0x13A1BCu);
    ctx->pc = 0x13A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A1B4u;
    // 0x13a1b8: 0x34460003  ori         $a2, $v0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A1B4u, 0x13A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A1BCu;
label_13a1bc:
    // 0x13a1bc: 0x8fa2011c  lw          $v0, 0x11C($sp)
    ctx->pc = 0x13a1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x13a1c0: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x13A1C0u;
    {
        const bool branch_taken_0x13a1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a1c0) {
            ctx->pc = 0x13A2F0u;
            goto label_13a2f0;
        }
    }
    ctx->pc = 0x13A1C8u;
    // 0x13a1c8: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A1C8u;
    {
        const bool branch_taken_0x13a1c8 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13A1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1C8u;
        // 0x13a1cc: 0x121183  sra         $v0, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a1c8) {
            ctx->pc = 0x13A1D8u;
            goto label_13a1d8;
        }
    }
    ctx->pc = 0x13A1D0u;
    // 0x13a1d0: 0x2642003f  addiu       $v0, $s2, 0x3F
    ctx->pc = 0x13a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x13a1d4: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13a1d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13a1d8:
    // 0x13a1d8: 0x2a03c  dsll32      $s4, $v0, 0
    ctx->pc = 0x13a1d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a1dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a1e0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13a1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13a1e4: 0x14a03f  dsra32      $s4, $s4, 0
    ctx->pc = 0x13a1e4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 0));
    // 0x13a1e8: 0x8c46d684  lw          $a2, -0x297C($v0)
    ctx->pc = 0x13a1e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956676)));
    // 0x13a1ec: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13a1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13a1f0: 0x1312c2  srl         $v0, $s3, 11
    ctx->pc = 0x13a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 11));
    // 0x13a1f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a1f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a1f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x13a1f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13a1fc: 0x141438  dsll        $v0, $s4, 16
    ctx->pc = 0x13a1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << 16);
    // 0x13a200: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13a200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13a204: 0x94c30010  lhu         $v1, 0x10($a2)
    ctx->pc = 0x13a204u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x13a208: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x13a208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x13a20c: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A20Cu;
    SET_GPR_U32(ctx, 31, 0x13A214u);
    ctx->pc = 0x13A210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A20Cu;
    // 0x13a210: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A20Cu, 0x13A214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A214u;
label_13a214:
    // 0x13a214: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x13a214u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x13a218: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x13a218u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x13a21c: 0x21982  srl         $v1, $v0, 6
    ctx->pc = 0x13a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x13a220: 0x3203c  dsll32      $a0, $v1, 0
    ctx->pc = 0x13a220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    // 0x13a224: 0x1413b8  dsll        $v0, $s4, 14
    ctx->pc = 0x13a224u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << 14);
    // 0x13a228: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x13a228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x13a22c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x13a22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x13a230: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x13a230u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x13a234: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x13a234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x13a238: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x13a238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13a23c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a23cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a240: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a244: 0x216b8  dsll        $v0, $v0, 26
    ctx->pc = 0x13a244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 26);
    // 0x13a248: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13a248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13a24c: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x13a24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13a250: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a250u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a254: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x13a254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x13a258: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A258u;
    SET_GPR_U32(ctx, 31, 0x13A260u);
    ctx->pc = 0x13A25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A258u;
    // 0x13a25c: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A258u, 0x13A260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A260u;
label_13a260:
    // 0x13a260: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a264: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13a264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a268: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A268u;
    SET_GPR_U32(ctx, 31, 0x13A270u);
    ctx->pc = 0x13A26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A268u;
    // 0x13a26c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A268u, 0x13A270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A270u;
label_13a270:
    // 0x13a270: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13a270u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x13a274: 0x1e183c  dsll32      $v1, $fp, 0
    ctx->pc = 0x13a274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13a278: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a278u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a27c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a280: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13a280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13a284: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a288: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a288u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a28c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a290: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A290u;
    SET_GPR_U32(ctx, 31, 0x13A298u);
    ctx->pc = 0x13A294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A290u;
    // 0x13a294: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A290u, 0x13A298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A298u;
label_13a298:
    // 0x13a298: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x13a298u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13a29c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13a2a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a2a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a2a8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x13a2a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13a2ac: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a2acu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a2b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a2b4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a2b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a2b8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a2b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a2bc: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A2BCu;
    SET_GPR_U32(ctx, 31, 0x13A2C4u);
    ctx->pc = 0x13A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2BCu;
    // 0x13a2c0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A2BCu, 0x13A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2C4u;
label_13a2c4:
    // 0x13a2c4: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x13a2c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x13a2c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a2cc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13a2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13a2d0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a2d4: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13a2d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13a2d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a2d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a2dc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a2dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a2e0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a2e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a2e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a2e8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A2E8u;
    SET_GPR_U32(ctx, 31, 0x13A2F0u);
    ctx->pc = 0x13A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A2E8u;
    // 0x13a2ec: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A2E8u, 0x13A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A2F0u;
label_13a2f0:
    // 0x13a2f0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x13A2F0u;
    {
        const bool branch_taken_0x13a2f0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x13A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2F0u;
        // 0x13a2f4: 0x121183  sra         $v0, $s2, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2f0) {
            ctx->pc = 0x13A300u;
            goto label_13a300;
        }
    }
    ctx->pc = 0x13A2F8u;
    // 0x13a2f8: 0x2642003f  addiu       $v0, $s2, 0x3F
    ctx->pc = 0x13a2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x13a2fc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x13a2fcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13a300:
    // 0x13a300: 0x2903c  dsll32      $s2, $v0, 0
    ctx->pc = 0x13a300u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a304: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a308: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x13a308u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x13a30c: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x13a30cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x13a310: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13a310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x13a314: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x13a314u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x13a318: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a31c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13a320: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x13a320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x13a324: 0x8c46d684  lw          $a2, -0x297C($v0)
    ctx->pc = 0x13a324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294956676)));
    // 0x13a328: 0x121438  dsll        $v0, $s2, 16
    ctx->pc = 0x13a328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << 16);
    // 0x13a32c: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x13a32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x13a330: 0x94c30010  lhu         $v1, 0x10($a2)
    ctx->pc = 0x13a330u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x13a334: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x13a334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
    // 0x13a338: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A338u;
    SET_GPR_U32(ctx, 31, 0x13A340u);
    ctx->pc = 0x13A33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A338u;
    // 0x13a33c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A338u, 0x13A340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A340u;
label_13a340:
    // 0x13a340: 0x131182  srl         $v0, $s3, 6
    ctx->pc = 0x13a340u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 19), 6));
    // 0x13a344: 0x121bb8  dsll        $v1, $s2, 14
    ctx->pc = 0x13a344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << 14);
    // 0x13a348: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x13a348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a34c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x13a34cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x13a350: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x13a350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x13a354: 0x832825  or          $a1, $a0, $v1
    ctx->pc = 0x13a354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13a358: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a358u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a35c: 0x21eb8  dsll        $v1, $v0, 26
    ctx->pc = 0x13a35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 26);
    // 0x13a360: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x13a360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x13a364: 0x10103c  dsll32      $v0, $s0, 0
    ctx->pc = 0x13a364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 0));
    // 0x13a368: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x13a368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x13a36c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a36cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a370: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13a370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13a374: 0x217b8  dsll        $v0, $v0, 30
    ctx->pc = 0x13a374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 30);
    // 0x13a378: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a37c: 0x433025  or          $a2, $v0, $v1
    ctx->pc = 0x13a37cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x13a380: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A380u;
    SET_GPR_U32(ctx, 31, 0x13A388u);
    ctx->pc = 0x13A384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A380u;
    // 0x13a384: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A380u, 0x13A388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A388u;
label_13a388:
    // 0x13a388: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a38c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13a38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a390: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A390u;
    SET_GPR_U32(ctx, 31, 0x13A398u);
    ctx->pc = 0x13A394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A390u;
    // 0x13a394: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A390u, 0x13A398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A398u;
label_13a398:
    // 0x13a398: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x13a398u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x13a39c: 0x1e183c  dsll32      $v1, $fp, 0
    ctx->pc = 0x13a39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) << (32 + 0));
    // 0x13a3a0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a3a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a3a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3a8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13a3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13a3ac: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a3b0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a3b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a3b4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a3b8: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A3B8u;
    SET_GPR_U32(ctx, 31, 0x13A3C0u);
    ctx->pc = 0x13A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A3B8u;
    // 0x13a3bc: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A3B8u, 0x13A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A3C0u;
label_13a3c0:
    // 0x13a3c0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x13a3c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13a3c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x13a3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x13a3cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a3ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a3d0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x13a3d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x13a3d4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a3d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a3d8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a3dc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a3dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a3e0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a3e4: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A3E4u;
    SET_GPR_U32(ctx, 31, 0x13A3ECu);
    ctx->pc = 0x13A3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A3E4u;
    // 0x13a3e8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A3E4u, 0x13A3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A3ECu;
label_13a3ec:
    // 0x13a3ec: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x13a3ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x13a3f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a3f4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13a3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x13a3f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13a3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a3fc: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x13a3fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x13a400: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13a400u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x13a404: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13a408: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a408u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13a40c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13a40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x13a410: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A410u;
    SET_GPR_U32(ctx, 31, 0x13A418u);
    ctx->pc = 0x13A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A410u;
    // 0x13a414: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A410u, 0x13A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A418u;
label_13a418:
    // 0x13a418: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x13a418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13a41c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13a41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13a420: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13a420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x13a424: 0xc040cac  jal         func_1032B0
    ctx->pc = 0x13A424u;
    SET_GPR_U32(ctx, 31, 0x13A42Cu);
    ctx->pc = 0x13A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A424u;
    // 0x13a428: 0x3446000d  ori         $a2, $v0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1032B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1032B0u, 0x13A424u, 0x13A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A42Cu;
label_13a42c:
    // 0x13a42c: 0xc040c82  jal         func_103208
    ctx->pc = 0x13A42Cu;
    SET_GPR_U32(ctx, 31, 0x13A434u);
    ctx->pc = 0x13A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A42Cu;
    // 0x13a430: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103208u, 0x13A42Cu, 0x13A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A434u;
label_13a434:
    // 0x13a434: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13a434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13a438: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13a438u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13a43c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13a43cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13a440: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13a440u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13a444: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13a444u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13a448: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13a448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13a44c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13a44cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13a450: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13a450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13a454: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13a454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13a458: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13a458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13a45c: 0x3e00008  jr          $ra
    ctx->pc = 0x13A45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A45Cu;
        // 0x13a460: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A464u;
    // 0x13a464: 0x0  nop
    ctx->pc = 0x13a464u;
    // NOP
    // 0x13a468: 0x0  nop
    ctx->pc = 0x13a468u;
    // NOP
    // 0x13a46c: 0x0  nop
    ctx->pc = 0x13a46cu;
    // NOP
    ctx->pc = 0x13a470u;
}
