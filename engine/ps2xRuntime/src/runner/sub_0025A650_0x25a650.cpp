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

// Function: sub_0025A650
// Address: 0x25a650 - 0x25a990
void sub_0025A650_0x25a650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A650_0x25a650");
#endif

    switch (ctx->pc) {
        case 0x25a684u: goto label_25a684;
        case 0x25a6acu: goto label_25a6ac;
        case 0x25a6b4u: goto label_25a6b4;
        case 0x25a6c0u: goto label_25a6c0;
        case 0x25a6dcu: goto label_25a6dc;
        case 0x25a6e8u: goto label_25a6e8;
        case 0x25a6f0u: goto label_25a6f0;
        case 0x25a6fcu: goto label_25a6fc;
        case 0x25a708u: goto label_25a708;
        case 0x25a714u: goto label_25a714;
        case 0x25a730u: goto label_25a730;
        case 0x25a73cu: goto label_25a73c;
        case 0x25a744u: goto label_25a744;
        case 0x25a750u: goto label_25a750;
        case 0x25a75cu: goto label_25a75c;
        case 0x25a768u: goto label_25a768;
        case 0x25a784u: goto label_25a784;
        case 0x25a790u: goto label_25a790;
        case 0x25a798u: goto label_25a798;
        case 0x25a7a4u: goto label_25a7a4;
        case 0x25a7b0u: goto label_25a7b0;
        case 0x25a7bcu: goto label_25a7bc;
        case 0x25a7d8u: goto label_25a7d8;
        case 0x25a7e4u: goto label_25a7e4;
        case 0x25a7ecu: goto label_25a7ec;
        case 0x25a7f8u: goto label_25a7f8;
        case 0x25a804u: goto label_25a804;
        case 0x25a810u: goto label_25a810;
        case 0x25a82cu: goto label_25a82c;
        case 0x25a838u: goto label_25a838;
        case 0x25a840u: goto label_25a840;
        case 0x25a84cu: goto label_25a84c;
        case 0x25a858u: goto label_25a858;
        case 0x25a864u: goto label_25a864;
        case 0x25a880u: goto label_25a880;
        case 0x25a88cu: goto label_25a88c;
        case 0x25a894u: goto label_25a894;
        case 0x25a8a0u: goto label_25a8a0;
        case 0x25a8acu: goto label_25a8ac;
        case 0x25a8b8u: goto label_25a8b8;
        case 0x25a8d4u: goto label_25a8d4;
        case 0x25a8e0u: goto label_25a8e0;
        case 0x25a8e8u: goto label_25a8e8;
        case 0x25a8f4u: goto label_25a8f4;
        case 0x25a900u: goto label_25a900;
        case 0x25a90cu: goto label_25a90c;
        case 0x25a928u: goto label_25a928;
        default: break;
    }

    ctx->pc = 0x25a650u;

    // 0x25a650: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25a650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25a654: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25a654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25a658: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25a658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25a65c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25a65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25a660: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25a660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25a668: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25a668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a66c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25a66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a670: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x25a670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x25a674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25a674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a678: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x25a678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x25a67c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25A67Cu;
    SET_GPR_U32(ctx, 31, 0x25A684u);
    ctx->pc = 0x25A680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A67Cu;
    // 0x25a680: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25A67Cu, 0x25A684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A684u;
label_25a684:
    // 0x25a684: 0x2e410008  sltiu       $at, $s2, 0x8
    ctx->pc = 0x25a684u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x25a688: 0x1020005c  beqz        $at, . + 4 + (0x5C << 2)
    ctx->pc = 0x25A688u;
    {
        const bool branch_taken_0x25a688 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a688) {
            ctx->pc = 0x25A7FCu;
            goto label_25a7fc;
        }
    }
    ctx->pc = 0x25A690u;
    // 0x25a690: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25a690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25a694: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x25a694u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x25a698: 0x2463a0c0  addiu       $v1, $v1, -0x5F40
    ctx->pc = 0x25a698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942912));
    // 0x25a69c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25a69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25a6a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25a6a4: 0x400008  jr          $v0
    ctx->pc = 0x25A6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25A6ACu: goto label_25a6ac;
            case 0x25A700u: goto label_25a700;
            case 0x25A754u: goto label_25a754;
            case 0x25A7A8u: goto label_25a7a8;
            case 0x25A7FCu: goto label_25a7fc;
            case 0x25A850u: goto label_25a850;
            case 0x25A8A4u: goto label_25a8a4;
            case 0x25A8F8u: goto label_25a8f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A6A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25A6ACu;
label_25a6ac:
    // 0x25a6ac: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A6ACu;
    SET_GPR_U32(ctx, 31, 0x25A6B4u);
    ctx->pc = 0x25A6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A6ACu;
    // 0x25a6b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A6ACu, 0x25A6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6B4u;
label_25a6b4:
    // 0x25a6b4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a6b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a6b8: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A6B8u;
    SET_GPR_U32(ctx, 31, 0x25A6C0u);
    ctx->pc = 0x25A6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A6B8u;
    // 0x25a6bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A6B8u, 0x25A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6C0u;
label_25a6c0:
    // 0x25a6c0: 0x0  nop
    ctx->pc = 0x25a6c0u;
    // NOP
    // 0x25a6c4: 0x0  nop
    ctx->pc = 0x25a6c4u;
    // NOP
    // 0x25a6c8: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a6c8u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a6cc: 0x0  nop
    ctx->pc = 0x25a6ccu;
    // NOP
    // 0x25a6d0: 0x0  nop
    ctx->pc = 0x25a6d0u;
    // NOP
    // 0x25a6d4: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A6D4u;
    SET_GPR_U32(ctx, 31, 0x25A6DCu);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A6D4u, 0x25A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6DCu;
label_25a6dc:
    // 0x25a6dc: 0xffa20050  sd          $v0, 0x50($sp)
    ctx->pc = 0x25a6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 2));
    // 0x25a6e0: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A6E0u;
    SET_GPR_U32(ctx, 31, 0x25A6E8u);
    ctx->pc = 0x25A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A6E0u;
    // 0x25a6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A6E0u, 0x25A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6E8u;
label_25a6e8:
    // 0x25a6e8: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A6E8u;
    SET_GPR_U32(ctx, 31, 0x25A6F0u);
    ctx->pc = 0x25A6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A6E8u;
    // 0x25a6ec: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A6E8u, 0x25A6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6F0u;
label_25a6f0:
    // 0x25a6f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a6f4: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A6F4u;
    SET_GPR_U32(ctx, 31, 0x25A6FCu);
    ctx->pc = 0x25A6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A6F4u;
    // 0x25a6f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A6F4u, 0x25A6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A6FCu;
label_25a6fc:
    // 0x25a6fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a700:
    // 0x25a700: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A700u;
    SET_GPR_U32(ctx, 31, 0x25A708u);
    ctx->pc = 0x25A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A700u;
    // 0x25a704: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A700u, 0x25A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A708u;
label_25a708:
    // 0x25a708: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a708u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a70c: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A70Cu;
    SET_GPR_U32(ctx, 31, 0x25A714u);
    ctx->pc = 0x25A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A70Cu;
    // 0x25a710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A70Cu, 0x25A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A714u;
label_25a714:
    // 0x25a714: 0x0  nop
    ctx->pc = 0x25a714u;
    // NOP
    // 0x25a718: 0x0  nop
    ctx->pc = 0x25a718u;
    // NOP
    // 0x25a71c: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a71cu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a720: 0x0  nop
    ctx->pc = 0x25a720u;
    // NOP
    // 0x25a724: 0x0  nop
    ctx->pc = 0x25a724u;
    // NOP
    // 0x25a728: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A728u;
    SET_GPR_U32(ctx, 31, 0x25A730u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A728u, 0x25A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A730u;
label_25a730:
    // 0x25a730: 0xffa20058  sd          $v0, 0x58($sp)
    ctx->pc = 0x25a730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 2));
    // 0x25a734: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A734u;
    SET_GPR_U32(ctx, 31, 0x25A73Cu);
    ctx->pc = 0x25A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A734u;
    // 0x25a738: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A734u, 0x25A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A73Cu;
label_25a73c:
    // 0x25a73c: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A73Cu;
    SET_GPR_U32(ctx, 31, 0x25A744u);
    ctx->pc = 0x25A740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A73Cu;
    // 0x25a740: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A73Cu, 0x25A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A744u;
label_25a744:
    // 0x25a744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a748: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A748u;
    SET_GPR_U32(ctx, 31, 0x25A750u);
    ctx->pc = 0x25A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A748u;
    // 0x25a74c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A748u, 0x25A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A750u;
label_25a750:
    // 0x25a750: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a754:
    // 0x25a754: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A754u;
    SET_GPR_U32(ctx, 31, 0x25A75Cu);
    ctx->pc = 0x25A758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A754u;
    // 0x25a758: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A754u, 0x25A75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A75Cu;
label_25a75c:
    // 0x25a75c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a75cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a760: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A760u;
    SET_GPR_U32(ctx, 31, 0x25A768u);
    ctx->pc = 0x25A764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A760u;
    // 0x25a764: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A760u, 0x25A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A768u;
label_25a768:
    // 0x25a768: 0x0  nop
    ctx->pc = 0x25a768u;
    // NOP
    // 0x25a76c: 0x0  nop
    ctx->pc = 0x25a76cu;
    // NOP
    // 0x25a770: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a770u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a774: 0x0  nop
    ctx->pc = 0x25a774u;
    // NOP
    // 0x25a778: 0x0  nop
    ctx->pc = 0x25a778u;
    // NOP
    // 0x25a77c: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A77Cu;
    SET_GPR_U32(ctx, 31, 0x25A784u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A77Cu, 0x25A784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A784u;
label_25a784:
    // 0x25a784: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x25a784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x25a788: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A788u;
    SET_GPR_U32(ctx, 31, 0x25A790u);
    ctx->pc = 0x25A78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A788u;
    // 0x25a78c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A788u, 0x25A790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A790u;
label_25a790:
    // 0x25a790: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A790u;
    SET_GPR_U32(ctx, 31, 0x25A798u);
    ctx->pc = 0x25A794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A790u;
    // 0x25a794: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A790u, 0x25A798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A798u;
label_25a798:
    // 0x25a798: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a79c: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A79Cu;
    SET_GPR_U32(ctx, 31, 0x25A7A4u);
    ctx->pc = 0x25A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A79Cu;
    // 0x25a7a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A79Cu, 0x25A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7A4u;
label_25a7a4:
    // 0x25a7a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a7a8:
    // 0x25a7a8: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A7A8u;
    SET_GPR_U32(ctx, 31, 0x25A7B0u);
    ctx->pc = 0x25A7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7A8u;
    // 0x25a7ac: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A7A8u, 0x25A7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7B0u;
label_25a7b0:
    // 0x25a7b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a7b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a7b4: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A7B4u;
    SET_GPR_U32(ctx, 31, 0x25A7BCu);
    ctx->pc = 0x25A7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7B4u;
    // 0x25a7b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A7B4u, 0x25A7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7BCu;
label_25a7bc:
    // 0x25a7bc: 0x0  nop
    ctx->pc = 0x25a7bcu;
    // NOP
    // 0x25a7c0: 0x0  nop
    ctx->pc = 0x25a7c0u;
    // NOP
    // 0x25a7c4: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a7c4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a7c8: 0x0  nop
    ctx->pc = 0x25a7c8u;
    // NOP
    // 0x25a7cc: 0x0  nop
    ctx->pc = 0x25a7ccu;
    // NOP
    // 0x25a7d0: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A7D0u;
    SET_GPR_U32(ctx, 31, 0x25A7D8u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A7D0u, 0x25A7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7D8u;
label_25a7d8:
    // 0x25a7d8: 0xffa20068  sd          $v0, 0x68($sp)
    ctx->pc = 0x25a7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 2));
    // 0x25a7dc: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A7DCu;
    SET_GPR_U32(ctx, 31, 0x25A7E4u);
    ctx->pc = 0x25A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7DCu;
    // 0x25a7e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A7DCu, 0x25A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7E4u;
label_25a7e4:
    // 0x25a7e4: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A7E4u;
    SET_GPR_U32(ctx, 31, 0x25A7ECu);
    ctx->pc = 0x25A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7E4u;
    // 0x25a7e8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A7E4u, 0x25A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7ECu;
label_25a7ec:
    // 0x25a7ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a7f0: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A7F0u;
    SET_GPR_U32(ctx, 31, 0x25A7F8u);
    ctx->pc = 0x25A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7F0u;
    // 0x25a7f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A7F0u, 0x25A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A7F8u;
label_25a7f8:
    // 0x25a7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a7fc:
    // 0x25a7fc: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A7FCu;
    SET_GPR_U32(ctx, 31, 0x25A804u);
    ctx->pc = 0x25A800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A7FCu;
    // 0x25a800: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A7FCu, 0x25A804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A804u;
label_25a804:
    // 0x25a804: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a804u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a808: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A808u;
    SET_GPR_U32(ctx, 31, 0x25A810u);
    ctx->pc = 0x25A80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A808u;
    // 0x25a80c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A808u, 0x25A810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A810u;
label_25a810:
    // 0x25a810: 0x0  nop
    ctx->pc = 0x25a810u;
    // NOP
    // 0x25a814: 0x0  nop
    ctx->pc = 0x25a814u;
    // NOP
    // 0x25a818: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a818u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a81c: 0x0  nop
    ctx->pc = 0x25a81cu;
    // NOP
    // 0x25a820: 0x0  nop
    ctx->pc = 0x25a820u;
    // NOP
    // 0x25a824: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A824u;
    SET_GPR_U32(ctx, 31, 0x25A82Cu);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A824u, 0x25A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A82Cu;
label_25a82c:
    // 0x25a82c: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x25a82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x25a830: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A830u;
    SET_GPR_U32(ctx, 31, 0x25A838u);
    ctx->pc = 0x25A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A830u;
    // 0x25a834: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A830u, 0x25A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A838u;
label_25a838:
    // 0x25a838: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A838u;
    SET_GPR_U32(ctx, 31, 0x25A840u);
    ctx->pc = 0x25A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A838u;
    // 0x25a83c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A838u, 0x25A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A840u;
label_25a840:
    // 0x25a840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a844: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A844u;
    SET_GPR_U32(ctx, 31, 0x25A84Cu);
    ctx->pc = 0x25A848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A844u;
    // 0x25a848: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A844u, 0x25A84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A84Cu;
label_25a84c:
    // 0x25a84c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a850:
    // 0x25a850: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A850u;
    SET_GPR_U32(ctx, 31, 0x25A858u);
    ctx->pc = 0x25A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A850u;
    // 0x25a854: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A850u, 0x25A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A858u;
label_25a858:
    // 0x25a858: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a858u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a85c: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A85Cu;
    SET_GPR_U32(ctx, 31, 0x25A864u);
    ctx->pc = 0x25A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A85Cu;
    // 0x25a860: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A85Cu, 0x25A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A864u;
label_25a864:
    // 0x25a864: 0x0  nop
    ctx->pc = 0x25a864u;
    // NOP
    // 0x25a868: 0x0  nop
    ctx->pc = 0x25a868u;
    // NOP
    // 0x25a86c: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a86cu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a870: 0x0  nop
    ctx->pc = 0x25a870u;
    // NOP
    // 0x25a874: 0x0  nop
    ctx->pc = 0x25a874u;
    // NOP
    // 0x25a878: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A878u;
    SET_GPR_U32(ctx, 31, 0x25A880u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A878u, 0x25A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A880u;
label_25a880:
    // 0x25a880: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x25a880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x25a884: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A884u;
    SET_GPR_U32(ctx, 31, 0x25A88Cu);
    ctx->pc = 0x25A888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A884u;
    // 0x25a888: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A884u, 0x25A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A88Cu;
label_25a88c:
    // 0x25a88c: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A88Cu;
    SET_GPR_U32(ctx, 31, 0x25A894u);
    ctx->pc = 0x25A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A88Cu;
    // 0x25a890: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A88Cu, 0x25A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A894u;
label_25a894:
    // 0x25a894: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a898: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A898u;
    SET_GPR_U32(ctx, 31, 0x25A8A0u);
    ctx->pc = 0x25A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A898u;
    // 0x25a89c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A898u, 0x25A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8A0u;
label_25a8a0:
    // 0x25a8a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a8a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a8a4:
    // 0x25a8a4: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A8A4u;
    SET_GPR_U32(ctx, 31, 0x25A8ACu);
    ctx->pc = 0x25A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8A4u;
    // 0x25a8a8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A8A4u, 0x25A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8ACu;
label_25a8ac:
    // 0x25a8ac: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x25a8acu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x25a8b0: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A8B0u;
    SET_GPR_U32(ctx, 31, 0x25A8B8u);
    ctx->pc = 0x25A8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8B0u;
    // 0x25a8b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A8B0u, 0x25A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8B8u;
label_25a8b8:
    // 0x25a8b8: 0x0  nop
    ctx->pc = 0x25a8b8u;
    // NOP
    // 0x25a8bc: 0x0  nop
    ctx->pc = 0x25a8bcu;
    // NOP
    // 0x25a8c0: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a8c0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a8c4: 0x0  nop
    ctx->pc = 0x25a8c4u;
    // NOP
    // 0x25a8c8: 0x0  nop
    ctx->pc = 0x25a8c8u;
    // NOP
    // 0x25a8cc: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A8CCu;
    SET_GPR_U32(ctx, 31, 0x25A8D4u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A8CCu, 0x25A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8D4u;
label_25a8d4:
    // 0x25a8d4: 0xffa20080  sd          $v0, 0x80($sp)
    ctx->pc = 0x25a8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 2));
    // 0x25a8d8: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A8D8u;
    SET_GPR_U32(ctx, 31, 0x25A8E0u);
    ctx->pc = 0x25A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8D8u;
    // 0x25a8dc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A8D8u, 0x25A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8E0u;
label_25a8e0:
    // 0x25a8e0: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A8E0u;
    SET_GPR_U32(ctx, 31, 0x25A8E8u);
    ctx->pc = 0x25A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8E0u;
    // 0x25a8e4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A8E0u, 0x25A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8E8u;
label_25a8e8:
    // 0x25a8e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a8ec: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x25A8ECu;
    SET_GPR_U32(ctx, 31, 0x25A8F4u);
    ctx->pc = 0x25A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8ECu;
    // 0x25a8f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x25A8ECu, 0x25A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A8F4u;
label_25a8f4:
    // 0x25a8f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25a8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a8f8:
    // 0x25a8f8: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A8F8u;
    SET_GPR_U32(ctx, 31, 0x25A900u);
    ctx->pc = 0x25A8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A8F8u;
    // 0x25a8fc: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A3C0u, 0x25A8F8u, 0x25A900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A900u;
label_25a900:
    // 0x25a900: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25a900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a904: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A904u;
    SET_GPR_U32(ctx, 31, 0x25A90Cu);
    ctx->pc = 0x25A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A904u;
    // 0x25a908: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A904u, 0x25A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A90Cu;
label_25a90c:
    // 0x25a90c: 0x0  nop
    ctx->pc = 0x25a90cu;
    // NOP
    // 0x25a910: 0x0  nop
    ctx->pc = 0x25a910u;
    // NOP
    // 0x25a914: 0x46140303  div.s       $f12, $f0, $f20
    ctx->pc = 0x25a914u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x25a918: 0x0  nop
    ctx->pc = 0x25a918u;
    // NOP
    // 0x25a91c: 0x0  nop
    ctx->pc = 0x25a91cu;
    // NOP
    // 0x25a920: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A920u;
    SET_GPR_U32(ctx, 31, 0x25A928u);
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A920u, 0x25A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A928u;
label_25a928:
    // 0x25a928: 0xdfa60050  ld          $a2, 0x50($sp)
    ctx->pc = 0x25a928u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25a92c: 0xdfa50058  ld          $a1, 0x58($sp)
    ctx->pc = 0x25a92cu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x25a930: 0xdfa40060  ld          $a0, 0x60($sp)
    ctx->pc = 0x25a930u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25a934: 0xdfa30068  ld          $v1, 0x68($sp)
    ctx->pc = 0x25a934u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x25a938: 0xffa20088  sd          $v0, 0x88($sp)
    ctx->pc = 0x25a938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    // 0x25a93c: 0xfe260000  sd          $a2, 0x0($s1)
    ctx->pc = 0x25a93cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 6));
    // 0x25a940: 0xfe250008  sd          $a1, 0x8($s1)
    ctx->pc = 0x25a940u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 5));
    // 0x25a944: 0xfe240010  sd          $a0, 0x10($s1)
    ctx->pc = 0x25a944u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 4));
    // 0x25a948: 0xfe230018  sd          $v1, 0x18($s1)
    ctx->pc = 0x25a948u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 3));
    // 0x25a94c: 0xdfa60070  ld          $a2, 0x70($sp)
    ctx->pc = 0x25a94cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25a950: 0xdfa50078  ld          $a1, 0x78($sp)
    ctx->pc = 0x25a950u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x25a954: 0xdfa40080  ld          $a0, 0x80($sp)
    ctx->pc = 0x25a954u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25a958: 0xdfa30088  ld          $v1, 0x88($sp)
    ctx->pc = 0x25a958u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x25a95c: 0xfe260020  sd          $a2, 0x20($s1)
    ctx->pc = 0x25a95cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 6));
    // 0x25a960: 0xfe250028  sd          $a1, 0x28($s1)
    ctx->pc = 0x25a960u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 5));
    // 0x25a964: 0xfe240030  sd          $a0, 0x30($s1)
    ctx->pc = 0x25a964u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 4));
    // 0x25a968: 0xfe230038  sd          $v1, 0x38($s1)
    ctx->pc = 0x25a968u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 3));
    // 0x25a96c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25a96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25a970: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25a970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25a974: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25a974u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a978: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25a978u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a97c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25a97cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a980: 0x3e00008  jr          $ra
    ctx->pc = 0x25A980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A980u;
        // 0x25a984: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A988u;
    // 0x25a988: 0x0  nop
    ctx->pc = 0x25a988u;
    // NOP
    // 0x25a98c: 0x0  nop
    ctx->pc = 0x25a98cu;
    // NOP
    ctx->pc = 0x25a990u;
}
