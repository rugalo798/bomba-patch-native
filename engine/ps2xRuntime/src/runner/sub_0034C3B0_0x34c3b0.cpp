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

// Function: sub_0034C3B0
// Address: 0x34c3b0 - 0x34c750
void sub_0034C3B0_0x34c3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034C3B0_0x34c3b0");
#endif

    switch (ctx->pc) {
        case 0x34c3e0u: goto label_34c3e0;
        case 0x34c400u: goto label_34c400;
        case 0x34c414u: goto label_34c414;
        case 0x34c428u: goto label_34c428;
        case 0x34c43cu: goto label_34c43c;
        case 0x34c468u: goto label_34c468;
        case 0x34c480u: goto label_34c480;
        case 0x34c494u: goto label_34c494;
        case 0x34c4a8u: goto label_34c4a8;
        case 0x34c4bcu: goto label_34c4bc;
        case 0x34c4d0u: goto label_34c4d0;
        case 0x34c4e4u: goto label_34c4e4;
        case 0x34c4f8u: goto label_34c4f8;
        case 0x34c50cu: goto label_34c50c;
        case 0x34c520u: goto label_34c520;
        case 0x34c534u: goto label_34c534;
        case 0x34c548u: goto label_34c548;
        case 0x34c55cu: goto label_34c55c;
        case 0x34c570u: goto label_34c570;
        case 0x34c584u: goto label_34c584;
        case 0x34c598u: goto label_34c598;
        case 0x34c5acu: goto label_34c5ac;
        case 0x34c5c0u: goto label_34c5c0;
        case 0x34c5d4u: goto label_34c5d4;
        case 0x34c5e8u: goto label_34c5e8;
        case 0x34c5fcu: goto label_34c5fc;
        case 0x34c610u: goto label_34c610;
        case 0x34c628u: goto label_34c628;
        case 0x34c640u: goto label_34c640;
        case 0x34c658u: goto label_34c658;
        case 0x34c670u: goto label_34c670;
        case 0x34c688u: goto label_34c688;
        case 0x34c6a4u: goto label_34c6a4;
        case 0x34c6b8u: goto label_34c6b8;
        case 0x34c6ccu: goto label_34c6cc;
        case 0x34c6e0u: goto label_34c6e0;
        case 0x34c6f4u: goto label_34c6f4;
        case 0x34c708u: goto label_34c708;
        case 0x34c71cu: goto label_34c71c;
        case 0x34c730u: goto label_34c730;
        default: break;
    }

    ctx->pc = 0x34c3b0u;

    // 0x34c3b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34c3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x34c3b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x34c3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34c3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34c3bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34c3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34c3c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x34c3c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c3c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34c3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34c3c8: 0x24b10018  addiu       $s1, $a1, 0x18
    ctx->pc = 0x34c3c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x34c3cc: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x34c3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x34c3d0: 0x8cb00028  lw          $s0, 0x28($a1)
    ctx->pc = 0x34c3d0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x34c3d4: 0x30460001  andi        $a2, $v0, 0x1
    ctx->pc = 0x34c3d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34c3d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C3D8u;
    SET_GPR_U32(ctx, 31, 0x34C3E0u);
    ctx->pc = 0x34C3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C3D8u;
    // 0x34c3dc: 0x2405005e  addiu       $a1, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C3D8u, 0x34C3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C3E0u;
label_34c3e0:
    // 0x34c3e0: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x34c3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c3e4: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x34c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x34c3e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c3ec: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x34c3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x34c3f0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x34c3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x34c3f4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34c3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c3f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C3F8u;
    SET_GPR_U32(ctx, 31, 0x34C400u);
    ctx->pc = 0x34C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C3F8u;
    // 0x34c3fc: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C3F8u, 0x34C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C400u;
label_34c400:
    // 0x34c400: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x34c400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x34c404: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c408: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x34c408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x34c40c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C40Cu;
    SET_GPR_U32(ctx, 31, 0x34C414u);
    ctx->pc = 0x34C410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C40Cu;
    // 0x34c410: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C40Cu, 0x34C414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C414u;
label_34c414:
    // 0x34c414: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34c414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34c418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c41c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c41cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c420: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C420u;
    SET_GPR_U32(ctx, 31, 0x34C428u);
    ctx->pc = 0x34C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C420u;
    // 0x34c424: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C420u, 0x34C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C428u;
label_34c428:
    // 0x34c428: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x34c428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x34c42c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c430: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c430u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c434: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C434u;
    SET_GPR_U32(ctx, 31, 0x34C43Cu);
    ctx->pc = 0x34C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C434u;
    // 0x34c438: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C434u, 0x34C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C43Cu;
label_34c43c:
    // 0x34c43c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34c43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34c440: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c440u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c444: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34C444u;
    {
        const bool branch_taken_0x34c444 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34c444) {
            ctx->pc = 0x34C45Cu;
            goto label_34c45c;
        }
    }
    ctx->pc = 0x34C44Cu;
    // 0x34c44c: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c450: 0x30421d30  andi        $v0, $v0, 0x1D30
    ctx->pc = 0x34c450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7472);
    // 0x34c454: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34c454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c458: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34c458u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34c45c:
    // 0x34c45c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c460: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C460u;
    SET_GPR_U32(ctx, 31, 0x34C468u);
    ctx->pc = 0x34C464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C460u;
    // 0x34c464: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C460u, 0x34C468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C468u;
label_34c468:
    // 0x34c468: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x34c468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x34c46c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c470: 0x24050068  addiu       $a1, $zero, 0x68
    ctx->pc = 0x34c470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    // 0x34c474: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34c474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34c478: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C478u;
    SET_GPR_U32(ctx, 31, 0x34C480u);
    ctx->pc = 0x34C47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C478u;
    // 0x34c47c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C478u, 0x34C480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C480u;
label_34c480:
    // 0x34c480: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c484: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c488: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x34c488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x34c48c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C48Cu;
    SET_GPR_U32(ctx, 31, 0x34C494u);
    ctx->pc = 0x34C490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C48Cu;
    // 0x34c490: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C48Cu, 0x34C494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C494u;
label_34c494:
    // 0x34c494: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c498: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c49c: 0x2405006a  addiu       $a1, $zero, 0x6A
    ctx->pc = 0x34c49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x34c4a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C4A0u;
    SET_GPR_U32(ctx, 31, 0x34C4A8u);
    ctx->pc = 0x34C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4A0u;
    // 0x34c4a4: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C4A0u, 0x34C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4A8u;
label_34c4a8:
    // 0x34c4a8: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c4ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c4b0: 0x2405006b  addiu       $a1, $zero, 0x6B
    ctx->pc = 0x34c4b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    // 0x34c4b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C4B4u;
    SET_GPR_U32(ctx, 31, 0x34C4BCu);
    ctx->pc = 0x34C4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4B4u;
    // 0x34c4b8: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C4B4u, 0x34C4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4BCu;
label_34c4bc:
    // 0x34c4bc: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c4c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c4c4: 0x2405006c  addiu       $a1, $zero, 0x6C
    ctx->pc = 0x34c4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x34c4c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C4C8u;
    SET_GPR_U32(ctx, 31, 0x34C4D0u);
    ctx->pc = 0x34C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4C8u;
    // 0x34c4cc: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C4C8u, 0x34C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4D0u;
label_34c4d0:
    // 0x34c4d0: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c4d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c4d8: 0x2405006d  addiu       $a1, $zero, 0x6D
    ctx->pc = 0x34c4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    // 0x34c4dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C4DCu;
    SET_GPR_U32(ctx, 31, 0x34C4E4u);
    ctx->pc = 0x34C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4DCu;
    // 0x34c4e0: 0x30460010  andi        $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C4DCu, 0x34C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4E4u;
label_34c4e4:
    // 0x34c4e4: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c4e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c4ec: 0x2405006e  addiu       $a1, $zero, 0x6E
    ctx->pc = 0x34c4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    // 0x34c4f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C4F0u;
    SET_GPR_U32(ctx, 31, 0x34C4F8u);
    ctx->pc = 0x34C4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C4F0u;
    // 0x34c4f4: 0x30460020  andi        $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C4F0u, 0x34C4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C4F8u;
label_34c4f8:
    // 0x34c4f8: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c4fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c500: 0x2405006f  addiu       $a1, $zero, 0x6F
    ctx->pc = 0x34c500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
    // 0x34c504: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C504u;
    SET_GPR_U32(ctx, 31, 0x34C50Cu);
    ctx->pc = 0x34C508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C504u;
    // 0x34c508: 0x30460040  andi        $a2, $v0, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C504u, 0x34C50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C50Cu;
label_34c50c:
    // 0x34c50c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34c50cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34c510: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c514: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c514u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c518: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C518u;
    SET_GPR_U32(ctx, 31, 0x34C520u);
    ctx->pc = 0x34C51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C518u;
    // 0x34c51c: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C518u, 0x34C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C520u;
label_34c520:
    // 0x34c520: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34c520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34c524: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c528: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34c528u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c52c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C52Cu;
    SET_GPR_U32(ctx, 31, 0x34C534u);
    ctx->pc = 0x34C530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C52Cu;
    // 0x34c530: 0x24050071  addiu       $a1, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C52Cu, 0x34C534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C534u;
label_34c534:
    // 0x34c534: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c538: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c53c: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x34c53cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x34c540: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C540u;
    SET_GPR_U32(ctx, 31, 0x34C548u);
    ctx->pc = 0x34C544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C540u;
    // 0x34c544: 0x30460080  andi        $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C540u, 0x34C548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C548u;
label_34c548:
    // 0x34c548: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34c548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34c54c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c550: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34c550u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34c554: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C554u;
    SET_GPR_U32(ctx, 31, 0x34C55Cu);
    ctx->pc = 0x34C558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C554u;
    // 0x34c558: 0x24050073  addiu       $a1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C554u, 0x34C55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C55Cu;
label_34c55c:
    // 0x34c55c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x34c55cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x34c560: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c564: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34c564u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c568: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C568u;
    SET_GPR_U32(ctx, 31, 0x34C570u);
    ctx->pc = 0x34C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C568u;
    // 0x34c56c: 0x24050074  addiu       $a1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C568u, 0x34C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C570u;
label_34c570:
    // 0x34c570: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c574: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c578: 0x24050075  addiu       $a1, $zero, 0x75
    ctx->pc = 0x34c578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x34c57c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C57Cu;
    SET_GPR_U32(ctx, 31, 0x34C584u);
    ctx->pc = 0x34C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C57Cu;
    // 0x34c580: 0x30460100  andi        $a2, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C57Cu, 0x34C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C584u;
label_34c584:
    // 0x34c584: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c588: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c58c: 0x24050076  addiu       $a1, $zero, 0x76
    ctx->pc = 0x34c58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x34c590: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C590u;
    SET_GPR_U32(ctx, 31, 0x34C598u);
    ctx->pc = 0x34C594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C590u;
    // 0x34c594: 0x30460200  andi        $a2, $v0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C590u, 0x34C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C598u;
label_34c598:
    // 0x34c598: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c59c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c5a0: 0x24050077  addiu       $a1, $zero, 0x77
    ctx->pc = 0x34c5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x34c5a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C5A4u;
    SET_GPR_U32(ctx, 31, 0x34C5ACu);
    ctx->pc = 0x34C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5A4u;
    // 0x34c5a8: 0x30460400  andi        $a2, $v0, 0x400 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C5A4u, 0x34C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5ACu;
label_34c5ac:
    // 0x34c5ac: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c5b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c5b4: 0x24050078  addiu       $a1, $zero, 0x78
    ctx->pc = 0x34c5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x34c5b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C5B8u;
    SET_GPR_U32(ctx, 31, 0x34C5C0u);
    ctx->pc = 0x34C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5B8u;
    // 0x34c5bc: 0x30460800  andi        $a2, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C5B8u, 0x34C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5C0u;
label_34c5c0:
    // 0x34c5c0: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c5c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c5c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c5c8: 0x24050079  addiu       $a1, $zero, 0x79
    ctx->pc = 0x34c5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x34c5cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C5CCu;
    SET_GPR_U32(ctx, 31, 0x34C5D4u);
    ctx->pc = 0x34C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5CCu;
    // 0x34c5d0: 0x30461000  andi        $a2, $v0, 0x1000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C5CCu, 0x34C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5D4u;
label_34c5d4:
    // 0x34c5d4: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c5d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c5dc: 0x2405007a  addiu       $a1, $zero, 0x7A
    ctx->pc = 0x34c5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x34c5e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C5E0u;
    SET_GPR_U32(ctx, 31, 0x34C5E8u);
    ctx->pc = 0x34C5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5E0u;
    // 0x34c5e4: 0x30462000  andi        $a2, $v0, 0x2000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C5E0u, 0x34C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5E8u;
label_34c5e8:
    // 0x34c5e8: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c5ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c5f0: 0x2405007b  addiu       $a1, $zero, 0x7B
    ctx->pc = 0x34c5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x34c5f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C5F4u;
    SET_GPR_U32(ctx, 31, 0x34C5FCu);
    ctx->pc = 0x34C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C5F4u;
    // 0x34c5f8: 0x30464000  andi        $a2, $v0, 0x4000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C5F4u, 0x34C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C5FCu;
label_34c5fc:
    // 0x34c5fc: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x34c5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c600: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c604: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x34c604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x34c608: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C608u;
    SET_GPR_U32(ctx, 31, 0x34C610u);
    ctx->pc = 0x34C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C608u;
    // 0x34c60c: 0x30468000  andi        $a2, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C608u, 0x34C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C610u;
label_34c610:
    // 0x34c610: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x34c610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c614: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x34c614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x34c618: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c61c: 0x2405007d  addiu       $a1, $zero, 0x7D
    ctx->pc = 0x34c61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x34c620: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C620u;
    SET_GPR_U32(ctx, 31, 0x34C628u);
    ctx->pc = 0x34C624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C620u;
    // 0x34c624: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C620u, 0x34C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C628u;
label_34c628:
    // 0x34c628: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x34c628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c62c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x34c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x34c630: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c634: 0x2405007e  addiu       $a1, $zero, 0x7E
    ctx->pc = 0x34c634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x34c638: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C638u;
    SET_GPR_U32(ctx, 31, 0x34C640u);
    ctx->pc = 0x34C63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C638u;
    // 0x34c63c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C638u, 0x34C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C640u;
label_34c640:
    // 0x34c640: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x34c640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x34c644: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x34c644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x34c648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c64c: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x34c64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x34c650: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C650u;
    SET_GPR_U32(ctx, 31, 0x34C658u);
    ctx->pc = 0x34C654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C650u;
    // 0x34c654: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C650u, 0x34C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C658u;
label_34c658:
    // 0x34c658: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x34c658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x34c65c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c660: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x34c660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x34c664: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34c664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34c668: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C668u;
    SET_GPR_U32(ctx, 31, 0x34C670u);
    ctx->pc = 0x34C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C668u;
    // 0x34c66c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C668u, 0x34C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C670u;
label_34c670:
    // 0x34c670: 0x92220030  lbu         $v0, 0x30($s1)
    ctx->pc = 0x34c670u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x34c674: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c678: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x34c678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x34c67c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34c67cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34c680: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C680u;
    SET_GPR_U32(ctx, 31, 0x34C688u);
    ctx->pc = 0x34C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C680u;
    // 0x34c684: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C680u, 0x34C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C688u;
label_34c688:
    // 0x34c688: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c68c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c690: 0x24050081  addiu       $a1, $zero, 0x81
    ctx->pc = 0x34c690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    // 0x34c694: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x34c694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x34c698: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34c698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34c69c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C69Cu;
    SET_GPR_U32(ctx, 31, 0x34C6A4u);
    ctx->pc = 0x34C6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C69Cu;
    // 0x34c6a0: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C69Cu, 0x34C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C6A4u;
label_34c6a4:
    // 0x34c6a4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c6a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c6a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c6ac: 0x24050083  addiu       $a1, $zero, 0x83
    ctx->pc = 0x34c6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
    // 0x34c6b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C6B0u;
    SET_GPR_U32(ctx, 31, 0x34C6B8u);
    ctx->pc = 0x34C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C6B0u;
    // 0x34c6b4: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C6B0u, 0x34C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C6B8u;
label_34c6b8:
    // 0x34c6b8: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c6bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c6c0: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x34c6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x34c6c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C6C4u;
    SET_GPR_U32(ctx, 31, 0x34C6CCu);
    ctx->pc = 0x34C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C6C4u;
    // 0x34c6c8: 0x30460010  andi        $a2, $v0, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C6C4u, 0x34C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C6CCu;
label_34c6cc:
    // 0x34c6cc: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c6d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c6d4: 0x24050085  addiu       $a1, $zero, 0x85
    ctx->pc = 0x34c6d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x34c6d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C6D8u;
    SET_GPR_U32(ctx, 31, 0x34C6E0u);
    ctx->pc = 0x34C6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C6D8u;
    // 0x34c6dc: 0x30460100  andi        $a2, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C6D8u, 0x34C6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C6E0u;
label_34c6e0:
    // 0x34c6e0: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c6e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c6e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c6e8: 0x24050086  addiu       $a1, $zero, 0x86
    ctx->pc = 0x34c6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
    // 0x34c6ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C6ECu;
    SET_GPR_U32(ctx, 31, 0x34C6F4u);
    ctx->pc = 0x34C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C6ECu;
    // 0x34c6f0: 0x30460200  andi        $a2, $v0, 0x200 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C6ECu, 0x34C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C6F4u;
label_34c6f4:
    // 0x34c6f4: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c6f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c6fc: 0x24050087  addiu       $a1, $zero, 0x87
    ctx->pc = 0x34c6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
    // 0x34c700: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C700u;
    SET_GPR_U32(ctx, 31, 0x34C708u);
    ctx->pc = 0x34C704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C700u;
    // 0x34c704: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C700u, 0x34C708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C708u;
label_34c708:
    // 0x34c708: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c70c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c710: 0x24050088  addiu       $a1, $zero, 0x88
    ctx->pc = 0x34c710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x34c714: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C714u;
    SET_GPR_U32(ctx, 31, 0x34C71Cu);
    ctx->pc = 0x34C718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C714u;
    // 0x34c718: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C714u, 0x34C71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C71Cu;
label_34c71c:
    // 0x34c71c: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x34c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x34c720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34c720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34c724: 0x24050089  addiu       $a1, $zero, 0x89
    ctx->pc = 0x34c724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x34c728: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34C728u;
    SET_GPR_U32(ctx, 31, 0x34C730u);
    ctx->pc = 0x34C72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C728u;
    // 0x34c72c: 0x30460004  andi        $a2, $v0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34C728u, 0x34C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C730u;
label_34c730:
    // 0x34c730: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x34c730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34c734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34c734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34c738: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34c73c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34c73cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34c740: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34c740u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34c744: 0x3e00008  jr          $ra
    ctx->pc = 0x34C744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C744u;
        // 0x34c748: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34C74Cu;
    // 0x34c74c: 0x0  nop
    ctx->pc = 0x34c74cu;
    // NOP
    ctx->pc = 0x34c750u;
}
