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

// Function: sub_00149F60
// Address: 0x149f60 - 0x14a1e0
void sub_00149F60_0x149f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00149F60_0x149f60");
#endif

    switch (ctx->pc) {
        case 0x149f90u: goto label_149f90;
        case 0x149f9cu: goto label_149f9c;
        case 0x149fa8u: goto label_149fa8;
        case 0x149fb8u: goto label_149fb8;
        case 0x149fc8u: goto label_149fc8;
        case 0x149fd8u: goto label_149fd8;
        case 0x149fe0u: goto label_149fe0;
        case 0x14a028u: goto label_14a028;
        case 0x14a088u: goto label_14a088;
        case 0x14a148u: goto label_14a148;
        case 0x14a190u: goto label_14a190;
        case 0x14a198u: goto label_14a198;
        case 0x14a1a0u: goto label_14a1a0;
        case 0x14a1b8u: goto label_14a1b8;
        default: break;
    }

    ctx->pc = 0x149f60u;

    // 0x149f60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x149f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x149f64: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x149f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x149f68: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x149f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x149f6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x149f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x149f70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x149f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x149f74: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x149f74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149f78: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x149f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x149f7c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x149f7cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149f80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x149f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x149f84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x149f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x149f88: 0xc050238  jal         func_1408E0
    ctx->pc = 0x149F88u;
    SET_GPR_U32(ctx, 31, 0x149F90u);
    ctx->pc = 0x149F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F88u;
    // 0x149f8c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x149F88u, 0x149F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F90u;
label_149f90:
    // 0x149f90: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x149f90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149f94: 0xc050238  jal         func_1408E0
    ctx->pc = 0x149F94u;
    SET_GPR_U32(ctx, 31, 0x149F9Cu);
    ctx->pc = 0x149F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149F94u;
    // 0x149f98: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x149F94u, 0x149F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149F9Cu;
label_149f9c:
    // 0x149f9c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x149f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149fa0: 0xc05024c  jal         func_140930
    ctx->pc = 0x149FA0u;
    SET_GPR_U32(ctx, 31, 0x149FA8u);
    ctx->pc = 0x149FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FA0u;
    // 0x149fa4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x149FA0u, 0x149FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FA8u;
label_149fa8:
    // 0x149fa8: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x149fa8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x149fac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x149facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149fb0: 0xc050248  jal         func_140920
    ctx->pc = 0x149FB0u;
    SET_GPR_U32(ctx, 31, 0x149FB8u);
    ctx->pc = 0x149FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FB0u;
    // 0x149fb4: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x149FB0u, 0x149FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FB8u;
label_149fb8:
    // 0x149fb8: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x149fb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x149fbc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x149fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149fc0: 0xc05024c  jal         func_140930
    ctx->pc = 0x149FC0u;
    SET_GPR_U32(ctx, 31, 0x149FC8u);
    ctx->pc = 0x149FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FC0u;
    // 0x149fc4: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x149FC0u, 0x149FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FC8u;
label_149fc8:
    // 0x149fc8: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x149fc8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x149fcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x149fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149fd0: 0xc050248  jal         func_140920
    ctx->pc = 0x149FD0u;
    SET_GPR_U32(ctx, 31, 0x149FD8u);
    ctx->pc = 0x149FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FD0u;
    // 0x149fd4: 0x16b43f  dsra32      $s6, $s6, 16 (Delay Slot)
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x149FD0u, 0x149FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FD8u;
label_149fd8:
    // 0x149fd8: 0xc050244  jal         func_140910
    ctx->pc = 0x149FD8u;
    SET_GPR_U32(ctx, 31, 0x149FE0u);
    ctx->pc = 0x149FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149FD8u;
    // 0x149fdc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x149FD8u, 0x149FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149FE0u;
label_149fe0:
    // 0x149fe0: 0x114c3c  dsll32      $t1, $s1, 16
    ctx->pc = 0x149fe0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 17) << (32 + 16));
    // 0x149fe4: 0x165c3c  dsll32      $t3, $s6, 16
    ctx->pc = 0x149fe4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 22) << (32 + 16));
    // 0x149fe8: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x149fe8u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x149fec: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x149fecu;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x149ff0: 0x169001a  div         $zero, $t3, $t1
    ctx->pc = 0x149ff0u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x149ff4: 0x10543c  dsll32      $t2, $s0, 16
    ctx->pc = 0x149ff4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 16) << (32 + 16));
    // 0x149ff8: 0xa543f  dsra32      $t2, $t2, 16
    ctx->pc = 0x149ff8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 16));
    // 0x149ffc: 0xa082a  slt         $at, $zero, $t2
    ctx->pc = 0x149ffcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14a000: 0x4012  mflo        $t0
    ctx->pc = 0x14a000u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x14a004: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x14A004u;
    {
        const bool branch_taken_0x14a004 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A004u;
        // 0x14a008: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a004) {
            ctx->pc = 0x14A188u;
            goto label_14a188;
        }
    }
    ctx->pc = 0x14A00Cu;
    // 0x14a00c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x14a00cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a010: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x14a010u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a014: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A014u;
    {
        const bool branch_taken_0x14a014 = (GPR_S64(ctx, 8) >= 0);
        ctx->pc = 0x14A018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A014u;
        // 0x14a018: 0x83843  sra         $a3, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a014) {
            ctx->pc = 0x14A024u;
            goto label_14a024;
        }
    }
    ctx->pc = 0x14A01Cu;
    // 0x14a01c: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x14a01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x14a020: 0x33843  sra         $a3, $v1, 1
    ctx->pc = 0x14a020u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 1));
label_14a024:
    // 0x14a024: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14a024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_14a028:
    // 0x14a028: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x14a028u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14a02c: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x14A02Cu;
    {
        const bool branch_taken_0x14a02c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A02Cu;
        // 0x14a030: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a02c) {
            ctx->pc = 0x14A168u;
            goto label_14a168;
        }
    }
    ctx->pc = 0x14A034u;
    // 0x14a034: 0xf243c  dsll32      $a0, $t7, 16
    ctx->pc = 0x14a034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 15) << (32 + 16));
    // 0x14a038: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x14a038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14a03c: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x14A03Cu;
    {
        const bool branch_taken_0x14a03c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A03Cu;
        // 0x14a040: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a03c) {
            ctx->pc = 0x14A168u;
            goto label_14a168;
        }
    }
    ctx->pc = 0x14A044u;
    // 0x14a044: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x14a044u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14a048: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x14a048u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14a04c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14a04cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14a050: 0x26e6021  addu        $t4, $s3, $t6
    ctx->pc = 0x14a050u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 14)));
    // 0x14a054: 0x8ba018  mult        $s4, $a0, $t3
    ctx->pc = 0x14a054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x14a058: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A058u;
    {
        const bool branch_taken_0x14a058 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x14A05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A058u;
        // 0x14a05c: 0x142043  sra         $a0, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a058) {
            ctx->pc = 0x14A068u;
            goto label_14a068;
        }
    }
    ctx->pc = 0x14A060u;
    // 0x14a060: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x14a060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x14a064: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14a064u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14a068:
    // 0x14a068: 0x2443021  addu        $a2, $s2, $a0
    ctx->pc = 0x14a068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x14a06c: 0x5c10003  bgez        $t6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A06Cu;
    {
        const bool branch_taken_0x14a06c = (GPR_S64(ctx, 14) >= 0);
        ctx->pc = 0x14A070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A06Cu;
        // 0x14a070: 0xe2043  sra         $a0, $t6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 14), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a06c) {
            ctx->pc = 0x14A07Cu;
            goto label_14a07c;
        }
    }
    ctx->pc = 0x14A074u;
    // 0x14a074: 0x25c40001  addiu       $a0, $t6, 0x1
    ctx->pc = 0x14a074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14a078: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x14a078u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_14a07c:
    // 0x14a07c: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x14a07cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
    // 0x14a080: 0x2542021  addu        $a0, $s2, $s4
    ctx->pc = 0x14a080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x14a084: 0x0  nop
    ctx->pc = 0x14a084u;
    // NOP
label_14a088:
    // 0x14a088: 0xeda021  addu        $s4, $a3, $t5
    ctx->pc = 0x14a088u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 13)));
    // 0x14a08c: 0x14c43c  dsll32      $t8, $s4, 16
    ctx->pc = 0x14a08cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 20) << (32 + 16));
    // 0x14a090: 0x14430043  bne         $v0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x14A090u;
    {
        const bool branch_taken_0x14a090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x14A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A090u;
        // 0x14a094: 0x18c43f  dsra32      $t8, $t8, 16 (Delay Slot)
        SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a090) {
            ctx->pc = 0x14A1A0u;
            goto label_14a1a0;
        }
    }
    ctx->pc = 0x14A098u;
    // 0x14a098: 0x11a43c  dsll32      $s4, $s1, 16
    ctx->pc = 0x14a098u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14a09c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x14a09cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14a0a0: 0x32960001  andi        $s6, $s4, 0x1
    ctx->pc = 0x14a0a0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x14a0a4: 0x12c00016  beqz        $s6, . + 4 + (0x16 << 2)
    ctx->pc = 0x14A0A4u;
    {
        const bool branch_taken_0x14a0a4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a0a4) {
            ctx->pc = 0x14A100u;
            goto label_14a100;
        }
    }
    ctx->pc = 0x14A0ACu;
    // 0x14a0ac: 0x18c43c  dsll32      $t8, $t8, 16
    ctx->pc = 0x14a0acu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 16));
    // 0x14a0b0: 0x18c43f  dsra32      $t8, $t8, 16
    ctx->pc = 0x14a0b0u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 16));
    // 0x14a0b4: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A0B4u;
    {
        const bool branch_taken_0x14a0b4 = (GPR_S64(ctx, 24) >= 0);
        ctx->pc = 0x14A0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0B4u;
        // 0x14a0b8: 0x18b043  sra         $s6, $t8, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 24), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0b4) {
            ctx->pc = 0x14A0C4u;
            goto label_14a0c4;
        }
    }
    ctx->pc = 0x14A0BCu;
    // 0x14a0bc: 0x27160001  addiu       $s6, $t8, 0x1
    ctx->pc = 0x14a0bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x14a0c0: 0x16b043  sra         $s6, $s6, 1
    ctx->pc = 0x14a0c0u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 1));
label_14a0c4:
    // 0x14a0c4: 0xd6b021  addu        $s6, $a2, $s6
    ctx->pc = 0x14a0c4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x14a0c8: 0x14c043  sra         $t8, $s4, 1
    ctx->pc = 0x14a0c8u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 20), 1));
    // 0x14a0cc: 0x92d60000  lbu         $s6, 0x0($s6)
    ctx->pc = 0x14a0ccu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x14a0d0: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A0D0u;
    {
        const bool branch_taken_0x14a0d0 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x14A0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0D0u;
        // 0x14a0d4: 0x16b103  sra         $s6, $s6, 4 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0d0) {
            ctx->pc = 0x14A0E0u;
            goto label_14a0e0;
        }
    }
    ctx->pc = 0x14A0D8u;
    // 0x14a0d8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x14a0d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x14a0dc: 0x14c043  sra         $t8, $s4, 1
    ctx->pc = 0x14a0dcu;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 20), 1));
label_14a0e0:
    // 0x14a0e0: 0xb8a021  addu        $s4, $a1, $t8
    ctx->pc = 0x14a0e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x14a0e4: 0x16c100  sll         $t8, $s6, 4
    ctx->pc = 0x14a0e4u;
    SET_GPR_S32(ctx, 24, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x14a0e8: 0x92960000  lbu         $s6, 0x0($s4)
    ctx->pc = 0x14a0e8u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14a0ec: 0x32d6000f  andi        $s6, $s6, 0xF
    ctx->pc = 0x14a0ecu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)15);
    // 0x14a0f0: 0x316b025  or          $s6, $t8, $s6
    ctx->pc = 0x14a0f0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 24) | GPR_U64(ctx, 22));
    // 0x14a0f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x14A0F4u;
    {
        const bool branch_taken_0x14a0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A0F4u;
        // 0x14a0f8: 0xa2960000  sb          $s6, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a0f4) {
            ctx->pc = 0x14A148u;
            goto label_14a148;
        }
    }
    ctx->pc = 0x14A0FCu;
    // 0x14a0fc: 0x0  nop
    ctx->pc = 0x14a0fcu;
    // NOP
label_14a100:
    // 0x14a100: 0x18c43c  dsll32      $t8, $t8, 16
    ctx->pc = 0x14a100u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) << (32 + 16));
    // 0x14a104: 0x18c43f  dsra32      $t8, $t8, 16
    ctx->pc = 0x14a104u;
    SET_GPR_S64(ctx, 24, GPR_S64(ctx, 24) >> (32 + 16));
    // 0x14a108: 0x7010003  bgez        $t8, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A108u;
    {
        const bool branch_taken_0x14a108 = (GPR_S64(ctx, 24) >= 0);
        ctx->pc = 0x14A10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A108u;
        // 0x14a10c: 0x18b043  sra         $s6, $t8, 1 (Delay Slot)
        SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 24), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a108) {
            ctx->pc = 0x14A118u;
            goto label_14a118;
        }
    }
    ctx->pc = 0x14A110u;
    // 0x14a110: 0x27160001  addiu       $s6, $t8, 0x1
    ctx->pc = 0x14a110u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x14a114: 0x16b043  sra         $s6, $s6, 1
    ctx->pc = 0x14a114u;
    SET_GPR_S32(ctx, 22, SRA32(GPR_S32(ctx, 22), 1));
label_14a118:
    // 0x14a118: 0xd6b021  addu        $s6, $a2, $s6
    ctx->pc = 0x14a118u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x14a11c: 0x14c043  sra         $t8, $s4, 1
    ctx->pc = 0x14a11cu;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 20), 1));
    // 0x14a120: 0x92d60000  lbu         $s6, 0x0($s6)
    ctx->pc = 0x14a120u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x14a124: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14A124u;
    {
        const bool branch_taken_0x14a124 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x14A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A124u;
        // 0x14a128: 0x32d6000f  andi        $s6, $s6, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a124) {
            ctx->pc = 0x14A134u;
            goto label_14a134;
        }
    }
    ctx->pc = 0x14A12Cu;
    // 0x14a12c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x14a12cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x14a130: 0x14c043  sra         $t8, $s4, 1
    ctx->pc = 0x14a130u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 20), 1));
label_14a134:
    // 0x14a134: 0xb8a021  addu        $s4, $a1, $t8
    ctx->pc = 0x14a134u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 24)));
    // 0x14a138: 0x92980000  lbu         $t8, 0x0($s4)
    ctx->pc = 0x14a138u;
    SET_GPR_ZE32(ctx, 24, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14a13c: 0x331800f0  andi        $t8, $t8, 0xF0
    ctx->pc = 0x14a13cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)240);
    // 0x14a140: 0x2d8b025  or          $s6, $s6, $t8
    ctx->pc = 0x14a140u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | GPR_U64(ctx, 24));
    // 0x14a144: 0xa2960000  sb          $s6, 0x0($s4)
    ctx->pc = 0x14a144u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 22));
label_14a148:
    // 0x14a148: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x14a148u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14a14c: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x14a14cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14a150: 0x1a86821  addu        $t5, $t5, $t0
    ctx->pc = 0x14a150u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x14a154: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14a154u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14a158: 0x229a02a  slt         $s4, $s1, $t1
    ctx->pc = 0x14a158u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14a15c: 0x1680ffca  bnez        $s4, . + 4 + (-0x36 << 2)
    ctx->pc = 0x14A15Cu;
    {
        const bool branch_taken_0x14a15c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A15Cu;
        // 0x14a160: 0x258c0001  addiu       $t4, $t4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a15c) {
            ctx->pc = 0x14A088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a088;
        }
    }
    ctx->pc = 0x14A164u;
    // 0x14a164: 0x0  nop
    ctx->pc = 0x14a164u;
    // NOP
label_14a168:
    // 0x14a168: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x14a168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14a16c: 0x4843c  dsll32      $s0, $a0, 16
    ctx->pc = 0x14a16cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14a170: 0x1e87821  addu        $t7, $t7, $t0
    ctx->pc = 0x14a170u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 8)));
    // 0x14a174: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14a174u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14a178: 0x20a202a  slt         $a0, $s0, $t2
    ctx->pc = 0x14a178u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x14a17c: 0x1480ffaa  bnez        $a0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x14A17Cu;
    {
        const bool branch_taken_0x14a17c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x14A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A17Cu;
        // 0x14a180: 0x1c97021  addu        $t6, $t6, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a17c) {
            ctx->pc = 0x14A028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a028;
        }
    }
    ctx->pc = 0x14A184u;
    // 0x14a184: 0x0  nop
    ctx->pc = 0x14a184u;
    // NOP
label_14a188:
    // 0x14a188: 0xc050240  jal         func_140900
    ctx->pc = 0x14A188u;
    SET_GPR_U32(ctx, 31, 0x14A190u);
    ctx->pc = 0x14A18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A188u;
    // 0x14a18c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14A188u, 0x14A190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A190u;
label_14a190:
    // 0x14a190: 0xc050218  jal         func_140860
    ctx->pc = 0x14A190u;
    SET_GPR_U32(ctx, 31, 0x14A198u);
    ctx->pc = 0x14A194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14A190u;
    // 0x14a194: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14A190u, 0x14A198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14A198u;
label_14a198:
    // 0x14a198: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14A198u;
    {
        const bool branch_taken_0x14a198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14a198) {
            ctx->pc = 0x14A1B8u;
            goto label_14a1b8;
        }
    }
    ctx->pc = 0x14A1A0u;
label_14a1a0:
    // 0x14a1a0: 0x18a43c  dsll32      $s4, $t8, 16
    ctx->pc = 0x14a1a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 24) << (32 + 16));
    // 0x14a1a4: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x14a1a4u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14a1a8: 0x94a021  addu        $s4, $a0, $s4
    ctx->pc = 0x14a1a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x14a1ac: 0x92940000  lbu         $s4, 0x0($s4)
    ctx->pc = 0x14a1acu;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x14a1b0: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x14A1B0u;
    {
        const bool branch_taken_0x14a1b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14A1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A1B0u;
        // 0x14a1b4: 0xa1940000  sb          $s4, 0x0($t4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 12), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14a1b0) {
            ctx->pc = 0x14A148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14a148;
        }
    }
    ctx->pc = 0x14A1B8u;
label_14a1b8:
    // 0x14a1b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x14a1b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14a1bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14a1bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14a1c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14a1c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14a1c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14a1c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14a1c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14a1c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14a1cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14a1ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14a1d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14a1d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14a1d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14a1d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14a1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x14A1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14A1D8u;
        // 0x14a1dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14A1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14A1E0u;
}
