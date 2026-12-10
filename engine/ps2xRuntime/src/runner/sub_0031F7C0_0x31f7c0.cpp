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

// Function: sub_0031F7C0
// Address: 0x31f7c0 - 0x31f9b0
void sub_0031F7C0_0x31f7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F7C0_0x31f7c0");
#endif

    switch (ctx->pc) {
        case 0x31f7f0u: goto label_31f7f0;
        case 0x31f800u: goto label_31f800;
        case 0x31f80cu: goto label_31f80c;
        case 0x31f850u: goto label_31f850;
        case 0x31f868u: goto label_31f868;
        case 0x31f87cu: goto label_31f87c;
        case 0x31f890u: goto label_31f890;
        case 0x31f8a4u: goto label_31f8a4;
        case 0x31f8bcu: goto label_31f8bc;
        case 0x31f8d0u: goto label_31f8d0;
        case 0x31f8e4u: goto label_31f8e4;
        case 0x31f8f8u: goto label_31f8f8;
        case 0x31f90cu: goto label_31f90c;
        case 0x31f920u: goto label_31f920;
        case 0x31f934u: goto label_31f934;
        case 0x31f948u: goto label_31f948;
        case 0x31f95cu: goto label_31f95c;
        case 0x31f974u: goto label_31f974;
        case 0x31f98cu: goto label_31f98c;
        default: break;
    }

    ctx->pc = 0x31f7c0u;

    // 0x31f7c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31f7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x31f7c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x31f7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x31f7c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31f7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31f7cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31f7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31f7d0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31f7d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f7d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31f7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31f7d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31f7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31f7dc: 0x8cb10044  lw          $s1, 0x44($a1)
    ctx->pc = 0x31f7dcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x31f7e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31f7e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f7e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31f7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f7e8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31F7E8u;
    SET_GPR_U32(ctx, 31, 0x31F7F0u);
    ctx->pc = 0x31F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F7E8u;
    // 0x31f7ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31F7E8u, 0x31F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F7F0u;
label_31f7f0:
    // 0x31f7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31f7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f7f4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31f7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31f7f8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31F7F8u;
    SET_GPR_U32(ctx, 31, 0x31F800u);
    ctx->pc = 0x31F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F7F8u;
    // 0x31f7fc: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31F7F8u, 0x31F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F800u;
label_31f800:
    // 0x31f800: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x31f800u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31f804: 0xc0c2624  jal         func_309890
    ctx->pc = 0x31F804u;
    SET_GPR_U32(ctx, 31, 0x31F80Cu);
    ctx->pc = 0x31F808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F804u;
    // 0x31f808: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309890u, 0x31F804u, 0x31F80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F80Cu;
label_31f80c:
    // 0x31f80c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x31f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x31f810: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31f810u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f814: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x31f814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x31f818: 0x5462005d  bnel        $v1, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x31F818u;
    {
        const bool branch_taken_0x31f818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31f818) {
            ctx->pc = 0x31F81Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F818u;
            // 0x31f81c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F990u;
            goto label_31f990;
        }
    }
    ctx->pc = 0x31F820u;
    // 0x31f820: 0x2a01000e  slti        $at, $s0, 0xE
    ctx->pc = 0x31f820u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f824: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x31F824u;
    {
        const bool branch_taken_0x31f824 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f824) {
            ctx->pc = 0x31F828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F824u;
            // 0x31f828: 0x26520003  addiu       $s2, $s2, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F83Cu;
            goto label_31f83c;
        }
    }
    ctx->pc = 0x31F82Cu;
    // 0x31f82c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x31f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x31f830: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F830u;
    {
        const bool branch_taken_0x31f830 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x31f830) {
            ctx->pc = 0x31F83Cu;
            goto label_31f83c;
        }
    }
    ctx->pc = 0x31F838u;
    // 0x31f838: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x31f838u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_31f83c:
    // 0x31f83c: 0x2a02000e  slti        $v0, $s0, 0xE
    ctx->pc = 0x31f83cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f844: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f848: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F848u;
    SET_GPR_U32(ctx, 31, 0x31F850u);
    ctx->pc = 0x31F84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F848u;
    // 0x31f84c: 0x240500bf  addiu       $a1, $zero, 0xBF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F848u, 0x31F850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F850u;
label_31f850:
    // 0x31f850: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x31f850u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x31f854: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f858: 0x240500c0  addiu       $a1, $zero, 0xC0
    ctx->pc = 0x31f858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x31f85c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f860: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F860u;
    SET_GPR_U32(ctx, 31, 0x31F868u);
    ctx->pc = 0x31F864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F860u;
    // 0x31f864: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F860u, 0x31F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F868u;
label_31f868:
    // 0x31f868: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x31f868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x31f86c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f870: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f870u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f874: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F874u;
    SET_GPR_U32(ctx, 31, 0x31F87Cu);
    ctx->pc = 0x31F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F874u;
    // 0x31f878: 0x240500c1  addiu       $a1, $zero, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F874u, 0x31F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F87Cu;
label_31f87c:
    // 0x31f87c: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x31f87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x31f880: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f884: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f884u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f888: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F888u;
    SET_GPR_U32(ctx, 31, 0x31F890u);
    ctx->pc = 0x31F88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F888u;
    // 0x31f88c: 0x240500c2  addiu       $a1, $zero, 0xC2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F888u, 0x31F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F890u;
label_31f890:
    // 0x31f890: 0x3a420004  xori        $v0, $s2, 0x4
    ctx->pc = 0x31f890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
    // 0x31f894: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f898: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f898u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f89c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F89Cu;
    SET_GPR_U32(ctx, 31, 0x31F8A4u);
    ctx->pc = 0x31F8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F89Cu;
    // 0x31f8a0: 0x240500c3  addiu       $a1, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F89Cu, 0x31F8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F8A4u;
label_31f8a4:
    // 0x31f8a4: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x31f8a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x31f8a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f8ac: 0x240500c4  addiu       $a1, $zero, 0xC4
    ctx->pc = 0x31f8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x31f8b0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31f8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31f8b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F8B4u;
    SET_GPR_U32(ctx, 31, 0x31F8BCu);
    ctx->pc = 0x31F8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F8B4u;
    // 0x31f8b8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F8B4u, 0x31F8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F8BCu;
label_31f8bc:
    // 0x31f8bc: 0x3a420009  xori        $v0, $s2, 0x9
    ctx->pc = 0x31f8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)9);
    // 0x31f8c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f8c4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f8c4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f8c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F8C8u;
    SET_GPR_U32(ctx, 31, 0x31F8D0u);
    ctx->pc = 0x31F8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F8C8u;
    // 0x31f8cc: 0x240500c5  addiu       $a1, $zero, 0xC5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F8C8u, 0x31F8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F8D0u;
label_31f8d0:
    // 0x31f8d0: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x31f8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x31f8d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f8d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f8d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f8dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F8DCu;
    SET_GPR_U32(ctx, 31, 0x31F8E4u);
    ctx->pc = 0x31F8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F8DCu;
    // 0x31f8e0: 0x240500c6  addiu       $a1, $zero, 0xC6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F8DCu, 0x31F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F8E4u;
label_31f8e4:
    // 0x31f8e4: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x31f8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x31f8e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f8ec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f8ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f8f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F8F0u;
    SET_GPR_U32(ctx, 31, 0x31F8F8u);
    ctx->pc = 0x31F8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F8F0u;
    // 0x31f8f4: 0x240500c7  addiu       $a1, $zero, 0xC7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F8F0u, 0x31F8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F8F8u;
label_31f8f8:
    // 0x31f8f8: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x31f8f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x31f8fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f8fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f900: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f900u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f904: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F904u;
    SET_GPR_U32(ctx, 31, 0x31F90Cu);
    ctx->pc = 0x31F908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F904u;
    // 0x31f908: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F904u, 0x31F90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F90Cu;
label_31f90c:
    // 0x31f90c: 0x3a420003  xori        $v0, $s2, 0x3
    ctx->pc = 0x31f90cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)3);
    // 0x31f910: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f914: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f914u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f918: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F918u;
    SET_GPR_U32(ctx, 31, 0x31F920u);
    ctx->pc = 0x31F91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F918u;
    // 0x31f91c: 0x240500c9  addiu       $a1, $zero, 0xC9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F918u, 0x31F920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F920u;
label_31f920:
    // 0x31f920: 0x3a420004  xori        $v0, $s2, 0x4
    ctx->pc = 0x31f920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)4);
    // 0x31f924: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f928: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f928u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f92c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F92Cu;
    SET_GPR_U32(ctx, 31, 0x31F934u);
    ctx->pc = 0x31F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F92Cu;
    // 0x31f930: 0x240500ca  addiu       $a1, $zero, 0xCA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F92Cu, 0x31F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F934u;
label_31f934:
    // 0x31f934: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x31f934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x31f938: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f93c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f93cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f940: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F940u;
    SET_GPR_U32(ctx, 31, 0x31F948u);
    ctx->pc = 0x31F944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F940u;
    // 0x31f944: 0x240500cb  addiu       $a1, $zero, 0xCB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F940u, 0x31F948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F948u;
label_31f948:
    // 0x31f948: 0x3a420005  xori        $v0, $s2, 0x5
    ctx->pc = 0x31f948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)5);
    // 0x31f94c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f950: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f950u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f954: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F954u;
    SET_GPR_U32(ctx, 31, 0x31F95Cu);
    ctx->pc = 0x31F958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F954u;
    // 0x31f958: 0x240500cc  addiu       $a1, $zero, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F954u, 0x31F95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F95Cu;
label_31f95c:
    // 0x31f95c: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x31f95cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x31f960: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f964: 0x240500ce  addiu       $a1, $zero, 0xCE
    ctx->pc = 0x31f964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    // 0x31f968: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f96c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F96Cu;
    SET_GPR_U32(ctx, 31, 0x31F974u);
    ctx->pc = 0x31F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F96Cu;
    // 0x31f970: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F96Cu, 0x31F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F974u;
label_31f974:
    // 0x31f974: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x31f974u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x31f978: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f97c: 0x240500cf  addiu       $a1, $zero, 0xCF
    ctx->pc = 0x31f97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    // 0x31f980: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31f980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31f984: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F984u;
    SET_GPR_U32(ctx, 31, 0x31F98Cu);
    ctx->pc = 0x31F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F984u;
    // 0x31f988: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F984u, 0x31F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F98Cu;
label_31f98c:
    // 0x31f98c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f990:
    // 0x31f990: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x31f990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31f994: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31f994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31f998: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31f998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31f99c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31f99cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f9a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31f9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x31F9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F9A4u;
        // 0x31f9a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F9ACu;
    // 0x31f9ac: 0x0  nop
    ctx->pc = 0x31f9acu;
    // NOP
    ctx->pc = 0x31f9b0u;
}
