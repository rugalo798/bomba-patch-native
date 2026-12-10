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

// Function: sub_0013E350
// Address: 0x13e350 - 0x13e4c0
void sub_0013E350_0x13e350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E350_0x13e350");
#endif

    switch (ctx->pc) {
        case 0x13e37cu: goto label_13e37c;
        case 0x13e414u: goto label_13e414;
        case 0x13e420u: goto label_13e420;
        case 0x13e434u: goto label_13e434;
        case 0x13e43cu: goto label_13e43c;
        case 0x13e454u: goto label_13e454;
        case 0x13e45cu: goto label_13e45c;
        case 0x13e468u: goto label_13e468;
        case 0x13e474u: goto label_13e474;
        case 0x13e480u: goto label_13e480;
        case 0x13e488u: goto label_13e488;
        case 0x13e490u: goto label_13e490;
        case 0x13e498u: goto label_13e498;
        default: break;
    }

    ctx->pc = 0x13e350u;

    // 0x13e350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13e350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13e354: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13e354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13e358: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13e358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13e35c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13e35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13e360: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x13e360u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13e364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13e368: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x13e368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e36c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e370: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x13e370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e374: 0xc04f6d0  jal         func_13DB40
    ctx->pc = 0x13E374u;
    SET_GPR_U32(ctx, 31, 0x13E37Cu);
    ctx->pc = 0x13E378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E374u;
    // 0x13e378: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB40u, 0x13E374u, 0x13E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E37Cu;
label_13e37c:
    // 0x13e37c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13e37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13e380: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13e380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13e384: 0x7898da50  lq          $t8, -0x25B0($a0)
    ctx->pc = 0x13e384u;
    SET_GPR_VEC(ctx, 24, FAST_READ128(0x4DDA50u));
    // 0x13e388: 0x3c0e004e  lui         $t6, 0x4E
    ctx->pc = 0x13e388u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)78 << 16));
    // 0x13e38c: 0x786fda60  lq          $t7, -0x25A0($v1)
    ctx->pc = 0x13e38cu;
    SET_GPR_VEC(ctx, 15, FAST_READ128(0x4DDA60u));
    // 0x13e390: 0x3c0d004e  lui         $t5, 0x4E
    ctx->pc = 0x13e390u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)78 << 16));
    // 0x13e394: 0x8f829b0c  lw          $v0, -0x64F4($gp)
    ctx->pc = 0x13e394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941452)));
    // 0x13e398: 0x3c0c004e  lui         $t4, 0x4E
    ctx->pc = 0x13e398u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)78 << 16));
    // 0x13e39c: 0x3c0b004e  lui         $t3, 0x4E
    ctx->pc = 0x13e39cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)78 << 16));
    // 0x13e3a0: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x13e3a0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x13e3a4: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x13e3a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x13e3a8: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x13e3a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x13e3ac: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13e3acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13e3b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x13e3b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e3b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e3b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13e3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e3bc: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13e3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13e3c0: 0x7c5800d0  sq          $t8, 0xD0($v0)
    ctx->pc = 0x13e3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 208), GPR_VEC(ctx, 24));
    // 0x13e3c4: 0x7c4f00e0  sq          $t7, 0xE0($v0)
    ctx->pc = 0x13e3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 224), GPR_VEC(ctx, 15));
    // 0x13e3c8: 0x79cedab0  lq          $t6, -0x2550($t6)
    ctx->pc = 0x13e3c8u;
    SET_GPR_VEC(ctx, 14, FAST_READ128(0x4DDAB0u));
    // 0x13e3cc: 0x79addac0  lq          $t5, -0x2540($t5)
    ctx->pc = 0x13e3ccu;
    SET_GPR_VEC(ctx, 13, FAST_READ128(0x4DDAC0u));
    // 0x13e3d0: 0x798cdad0  lq          $t4, -0x2530($t4)
    ctx->pc = 0x13e3d0u;
    SET_GPR_VEC(ctx, 12, FAST_READ128(0x4DDAD0u));
    // 0x13e3d4: 0x796bdae0  lq          $t3, -0x2520($t3)
    ctx->pc = 0x13e3d4u;
    SET_GPR_VEC(ctx, 11, FAST_READ128(0x4DDAE0u));
    // 0x13e3d8: 0x7c4e0090  sq          $t6, 0x90($v0)
    ctx->pc = 0x13e3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 144), GPR_VEC(ctx, 14));
    // 0x13e3dc: 0x7c4d00a0  sq          $t5, 0xA0($v0)
    ctx->pc = 0x13e3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 160), GPR_VEC(ctx, 13));
    // 0x13e3e0: 0x7c4c00b0  sq          $t4, 0xB0($v0)
    ctx->pc = 0x13e3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 176), GPR_VEC(ctx, 12));
    // 0x13e3e4: 0x7c4b00c0  sq          $t3, 0xC0($v0)
    ctx->pc = 0x13e3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 192), GPR_VEC(ctx, 11));
    // 0x13e3e8: 0x794ada70  lq          $t2, -0x2590($t2)
    ctx->pc = 0x13e3e8u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x4DDA70u));
    // 0x13e3ec: 0x7929da80  lq          $t1, -0x2580($t1)
    ctx->pc = 0x13e3ecu;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x4DDA80u));
    // 0x13e3f0: 0x7c4a00f0  sq          $t2, 0xF0($v0)
    ctx->pc = 0x13e3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 240), GPR_VEC(ctx, 10));
    // 0x13e3f4: 0x7c490100  sq          $t1, 0x100($v0)
    ctx->pc = 0x13e3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 256), GPR_VEC(ctx, 9));
    // 0x13e3f8: 0x7908da90  lq          $t0, -0x2570($t0)
    ctx->pc = 0x13e3f8u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x4DDA90u));
    // 0x13e3fc: 0x78e7daa0  lq          $a3, -0x2560($a3)
    ctx->pc = 0x13e3fcu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x4DDAA0u));
    // 0x13e400: 0x7c480110  sq          $t0, 0x110($v0)
    ctx->pc = 0x13e400u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 272), GPR_VEC(ctx, 8));
    // 0x13e404: 0x7c470120  sq          $a3, 0x120($v0)
    ctx->pc = 0x13e404u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 288), GPR_VEC(ctx, 7));
    // 0x13e408: 0xdc63daf0  ld          $v1, -0x2510($v1)
    ctx->pc = 0x13e408u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x4DDAF0u));
    // 0x13e40c: 0xc04f614  jal         func_13D850
    ctx->pc = 0x13E40Cu;
    SET_GPR_U32(ctx, 31, 0x13E414u);
    ctx->pc = 0x13E410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E40Cu;
    // 0x13e410: 0xfc430138  sd          $v1, 0x138($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 312), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D850u, 0x13E40Cu, 0x13E414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E414u;
label_13e414:
    // 0x13e414: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e418: 0xc04f55c  jal         func_13D570
    ctx->pc = 0x13E418u;
    SET_GPR_U32(ctx, 31, 0x13E420u);
    ctx->pc = 0x13E41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E418u;
    // 0x13e41c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D570u, 0x13E418u, 0x13E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E420u;
label_13e420:
    // 0x13e420: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x13E420u;
    {
        const bool branch_taken_0x13e420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e420) {
            ctx->pc = 0x13E490u;
            goto label_13e490;
        }
    }
    ctx->pc = 0x13E428u;
    // 0x13e428: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13e428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e42c: 0xc04f5e8  jal         func_13D7A0
    ctx->pc = 0x13E42Cu;
    SET_GPR_U32(ctx, 31, 0x13E434u);
    ctx->pc = 0x13E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E42Cu;
    // 0x13e430: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D7A0u, 0x13E42Cu, 0x13E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E434u;
label_13e434:
    // 0x13e434: 0xc04f970  jal         func_13E5C0
    ctx->pc = 0x13E434u;
    SET_GPR_U32(ctx, 31, 0x13E43Cu);
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x13E434u, 0x13E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E43Cu;
label_13e43c:
    // 0x13e43c: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x13e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x13e440: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13E440u;
    {
        const bool branch_taken_0x13e440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e440) {
            ctx->pc = 0x13E454u;
            goto label_13e454;
        }
    }
    ctx->pc = 0x13E448u;
    // 0x13e448: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e44c: 0xc04f23c  jal         func_13C8F0
    ctx->pc = 0x13E44Cu;
    SET_GPR_U32(ctx, 31, 0x13E454u);
    ctx->pc = 0x13E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E44Cu;
    // 0x13e450: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C8F0u, 0x13E44Cu, 0x13E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E454u;
label_13e454:
    // 0x13e454: 0xc04f658  jal         func_13D960
    ctx->pc = 0x13E454u;
    SET_GPR_U32(ctx, 31, 0x13E45Cu);
    ctx->pc = 0x13E458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E454u;
    // 0x13e458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D960u, 0x13E454u, 0x13E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E45Cu;
label_13e45c:
    // 0x13e45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e460: 0xc04f97c  jal         func_13E5F0
    ctx->pc = 0x13E460u;
    SET_GPR_U32(ctx, 31, 0x13E468u);
    ctx->pc = 0x13E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E460u;
    // 0x13e464: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5F0u, 0x13E460u, 0x13E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E468u;
label_13e468:
    // 0x13e468: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e46c: 0xc04fe3c  jal         func_13F8F0
    ctx->pc = 0x13E46Cu;
    SET_GPR_U32(ctx, 31, 0x13E474u);
    ctx->pc = 0x13E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E46Cu;
    // 0x13e470: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8F0u, 0x13E46Cu, 0x13E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E474u;
label_13e474:
    // 0x13e474: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13e474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e478: 0xc04f978  jal         func_13E5E0
    ctx->pc = 0x13E478u;
    SET_GPR_U32(ctx, 31, 0x13E480u);
    ctx->pc = 0x13E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E478u;
    // 0x13e47c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5E0u, 0x13E478u, 0x13E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E480u;
label_13e480:
    // 0x13e480: 0xc04f6ac  jal         func_13DAB0
    ctx->pc = 0x13E480u;
    SET_GPR_U32(ctx, 31, 0x13E488u);
    ctx->pc = 0x13DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DAB0u, 0x13E480u, 0x13E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E488u;
label_13e488:
    // 0x13e488: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x13E488u;
    {
        const bool branch_taken_0x13e488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E488u;
        // 0x13e48c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e488) {
            ctx->pc = 0x13E49Cu;
            goto label_13e49c;
        }
    }
    ctx->pc = 0x13E490u;
label_13e490:
    // 0x13e490: 0xc04f6ac  jal         func_13DAB0
    ctx->pc = 0x13E490u;
    SET_GPR_U32(ctx, 31, 0x13E498u);
    ctx->pc = 0x13DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DAB0u, 0x13E490u, 0x13E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E498u;
label_13e498:
    // 0x13e498: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13e498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13e49c:
    // 0x13e49c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13e49cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13e4a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13e4a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13e4a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13e4a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13e4a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e4a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e4ac: 0x3e00008  jr          $ra
    ctx->pc = 0x13E4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E4ACu;
        // 0x13e4b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E4B4u;
    // 0x13e4b4: 0x0  nop
    ctx->pc = 0x13e4b4u;
    // NOP
    // 0x13e4b8: 0x0  nop
    ctx->pc = 0x13e4b8u;
    // NOP
    // 0x13e4bc: 0x0  nop
    ctx->pc = 0x13e4bcu;
    // NOP
    ctx->pc = 0x13e4c0u;
}
