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

// Function: entry_10b5e8
// Address: 0x10b5e8 - 0x10b7d0
void entry_10b5e8_0x10b7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10b5e8_0x10b7d0");
#endif

    switch (ctx->pc) {
        case 0x10b630u: goto label_10b630;
        case 0x10b63cu: goto label_10b63c;
        case 0x10b654u: goto label_10b654;
        case 0x10b670u: goto label_10b670;
        case 0x10b678u: goto label_10b678;
        case 0x10b690u: goto label_10b690;
        case 0x10b698u: goto label_10b698;
        case 0x10b6a8u: goto label_10b6a8;
        case 0x10b6b4u: goto label_10b6b4;
        case 0x10b6e8u: goto label_10b6e8;
        case 0x10b714u: goto label_10b714;
        case 0x10b74cu: goto label_10b74c;
        case 0x10b75cu: goto label_10b75c;
        case 0x10b764u: goto label_10b764;
        case 0x10b76cu: goto label_10b76c;
        case 0x10b778u: goto label_10b778;
        case 0x10b788u: goto label_10b788;
        case 0x10b790u: goto label_10b790;
        case 0x10b798u: goto label_10b798;
        case 0x10b7a0u: goto label_10b7a0;
        default: break;
    }

    ctx->pc = 0x10b5e8u;

    // 0x10b5e8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x10b5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x10b5ec: 0xffb700b0  sd          $s7, 0xB0($sp)
    ctx->pc = 0x10b5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 23));
    // 0x10b5f0: 0xffb50090  sd          $s5, 0x90($sp)
    ctx->pc = 0x10b5f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 21));
    // 0x10b5f4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x10b5f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b5f8: 0xffb40080  sd          $s4, 0x80($sp)
    ctx->pc = 0x10b5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 20));
    // 0x10b5fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x10b5fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b600: 0xffb30070  sd          $s3, 0x70($sp)
    ctx->pc = 0x10b600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 19));
    // 0x10b604: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x10b604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b608: 0xffb00040  sd          $s0, 0x40($sp)
    ctx->pc = 0x10b608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 16));
    // 0x10b60c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x10b60cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b610: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x10b610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x10b614: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x10b614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b618: 0xffb20060  sd          $s2, 0x60($sp)
    ctx->pc = 0x10b618u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18));
    // 0x10b61c: 0x3c16003d  lui         $s6, 0x3D
    ctx->pc = 0x10b61cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)61 << 16));
    // 0x10b620: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x10b620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x10b624: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x10b624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x10b628: 0xc042710  jal         func_109C40
    ctx->pc = 0x10B628u;
    SET_GPR_U32(ctx, 31, 0x10B630u);
    ctx->pc = 0x10B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B628u;
    // 0x10b62c: 0x26d1d800  addiu       $s1, $s6, -0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109C40u, 0x10B628u, 0x10B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B630u;
label_10b630:
    // 0x10b630: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10b630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b634: 0xc042830  jal         func_10A0C0
    ctx->pc = 0x10B634u;
    SET_GPR_U32(ctx, 31, 0x10B63Cu);
    ctx->pc = 0x10B638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B634u;
    // 0x10b638: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0C0u, 0x10B634u, 0x10B63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B63Cu;
label_10b63c:
    // 0x10b63c: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10b640: 0x8c433c0c  lw          $v1, 0x3C0C($v0)
    ctx->pc = 0x10b640u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x353C0Cu));
    // 0x10b644: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B644u;
    {
        const bool branch_taken_0x10b644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b644) {
            ctx->pc = 0x10B654u;
            goto label_10b654;
        }
    }
    ctx->pc = 0x10B64Cu;
    // 0x10b64c: 0xc04287a  jal         func_10A1E8
    ctx->pc = 0x10B64Cu;
    SET_GPR_U32(ctx, 31, 0x10B654u);
    ctx->pc = 0x10A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A1E8u, 0x10B64Cu, 0x10B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B654u;
label_10b654:
    // 0x10b654: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x10B654u;
    {
        const bool branch_taken_0x10b654 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b654) {
            ctx->pc = 0x10B668u;
            goto label_10b668;
        }
    }
    ctx->pc = 0x10B65Cu;
    // 0x10b65c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x10b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x10b660: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B660u;
    {
        const bool branch_taken_0x10b660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B660u;
        // 0x10b664: 0x2e620401  sltiu       $v0, $s3, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b660) {
            ctx->pc = 0x10B678u;
            goto label_10b678;
        }
    }
    ctx->pc = 0x10B668u;
label_10b668:
    // 0x10b668: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10B668u;
    SET_GPR_U32(ctx, 31, 0x10B670u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10B668u, 0x10B670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B670u;
label_10b670:
    // 0x10b670: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x10B670u;
    {
        const bool branch_taken_0x10b670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B670u;
        // 0x10b674: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b670) {
            ctx->pc = 0x10B7A4u;
            goto label_10b7a4;
        }
    }
    ctx->pc = 0x10B678u;
label_10b678:
    // 0x10b678: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B678u;
    {
        const bool branch_taken_0x10b678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B678u;
        // 0x10b67c: 0x2e820401  sltiu       $v0, $s4, 0x401 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)1025) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b678) {
            ctx->pc = 0x10B688u;
            goto label_10b688;
        }
    }
    ctx->pc = 0x10B680u;
    // 0x10b680: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B680u;
    {
        const bool branch_taken_0x10b680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b680) {
            ctx->pc = 0x10B698u;
            goto label_10b698;
        }
    }
    ctx->pc = 0x10B688u;
label_10b688:
    // 0x10b688: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10B688u;
    SET_GPR_U32(ctx, 31, 0x10B690u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10B688u, 0x10B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B690u;
label_10b690:
    // 0x10b690: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x10B690u;
    {
        const bool branch_taken_0x10b690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B690u;
        // 0x10b694: 0x2402ffea  addiu       $v0, $zero, -0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967274));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b690) {
            ctx->pc = 0x10B7A4u;
            goto label_10b7a4;
        }
    }
    ctx->pc = 0x10B698u;
label_10b698:
    // 0x10b698: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10B698u;
    {
        const bool branch_taken_0x10b698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x10B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B698u;
        // 0x10b69c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b698) {
            ctx->pc = 0x10B6A8u;
            goto label_10b6a8;
        }
    }
    ctx->pc = 0x10B6A0u;
    // 0x10b6a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10B6A0u;
    {
        const bool branch_taken_0x10b6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B6A0u;
        // 0x10b6a4: 0xae20041c  sw          $zero, 0x41C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b6a0) {
            ctx->pc = 0x10B6B4u;
            goto label_10b6b4;
        }
    }
    ctx->pc = 0x10B6A8u;
label_10b6a8:
    // 0x10b6a8: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x10b6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x10b6ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x10B6ACu;
    SET_GPR_U32(ctx, 31, 0x10B6B4u);
    ctx->pc = 0x10B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B6ACu;
    // 0x10b6b0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x10B6ACu, 0x10B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B6B4u;
label_10b6b4:
    // 0x10b6b4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x10b6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x10b6b8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x10b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x10b6bc: 0xae350010  sw          $s5, 0x10($s1)
    ctx->pc = 0x10b6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 21));
    // 0x10b6c0: 0x24426b10  addiu       $v0, $v0, 0x6B10
    ctx->pc = 0x10b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27408));
    // 0x10b6c4: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x10b6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x10b6c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x10b6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10b6cc: 0xae33041c  sw          $s3, 0x41C($s1)
    ctx->pc = 0x10b6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1052), GPR_U32(ctx, 19));
    // 0x10b6d0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x10b6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x10b6d4: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x10b6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x10b6d8: 0x26d0d800  addiu       $s0, $s6, -0x2800
    ctx->pc = 0x10b6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 4294957056));
    // 0x10b6dc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x10b6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x10b6e0: 0xc0414d8  jal         func_105360
    ctx->pc = 0x10B6E0u;
    SET_GPR_U32(ctx, 31, 0x10B6E8u);
    ctx->pc = 0x10B6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B6E0u;
    // 0x10b6e4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x10B6E0u, 0x10B6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B6E8u;
label_10b6e8:
    // 0x10b6e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x10b6e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b6ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x10b6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10b6f0: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x10b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x10b6f4: 0xae340418  sw          $s4, 0x418($s1)
    ctx->pc = 0x10b6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1048), GPR_U32(ctx, 20));
    // 0x10b6f8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x10b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x10b6fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x10b6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b700: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x10b700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x10b704: 0x24050420  addiu       $a1, $zero, 0x420
    ctx->pc = 0x10b704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x10b708: 0xae370414  sw          $s7, 0x414($s1)
    ctx->pc = 0x10b708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1044), GPR_U32(ctx, 23));
    // 0x10b70c: 0xc04221c  jal         func_108870
    ctx->pc = 0x10B70Cu;
    SET_GPR_U32(ctx, 31, 0x10B714u);
    ctx->pc = 0x10B710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B70Cu;
    // 0x10b710: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108870u, 0x10B70Cu, 0x10B714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B714u;
label_10b714:
    // 0x10b714: 0x3c02003d  lui         $v0, 0x3D
    ctx->pc = 0x10b714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
    // 0x10b718: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10b718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10b71c: 0x2451e440  addiu       $s1, $v0, -0x1BC0
    ctx->pc = 0x10b71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960192));
    // 0x10b720: 0x2484ef00  addiu       $a0, $a0, -0x1100
    ctx->pc = 0x10b720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962944));
    // 0x10b724: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x10b724u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b728: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10b728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10b72c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x10b72cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x10b730: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x10b730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x10b734: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10b734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b738: 0x24080420  addiu       $t0, $zero, 0x420
    ctx->pc = 0x10b738u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x10b73c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x10b73cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b740: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10b740u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10b744: 0xc0426d4  jal         func_109B50
    ctx->pc = 0x10B744u;
    SET_GPR_U32(ctx, 31, 0x10B74Cu);
    ctx->pc = 0x10B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B744u;
    // 0x10b748: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x109B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x109B50u, 0x10B744u, 0x10B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B74Cu;
label_10b74c:
    // 0x10b74c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x10B74Cu;
    {
        const bool branch_taken_0x10b74c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B74Cu;
        // 0x10b750: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b74c) {
            ctx->pc = 0x10B76Cu;
            goto label_10b76c;
        }
    }
    ctx->pc = 0x10B754u;
    // 0x10b754: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10B754u;
    SET_GPR_U32(ctx, 31, 0x10B75Cu);
    ctx->pc = 0x10B758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B754u;
    // 0x10b758: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10B754u, 0x10B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B75Cu;
label_10b75c:
    // 0x10b75c: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10B75Cu;
    SET_GPR_U32(ctx, 31, 0x10B764u);
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10B75Cu, 0x10B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B764u;
label_10b764:
    // 0x10b764: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x10B764u;
    {
        const bool branch_taken_0x10b764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B764u;
        // 0x10b768: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b764) {
            ctx->pc = 0x10B7A4u;
            goto label_10b7a4;
        }
    }
    ctx->pc = 0x10B76Cu;
label_10b76c:
    // 0x10b76c: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x10b76cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x10b770: 0xc04283c  jal         func_10A0F0
    ctx->pc = 0x10B770u;
    SET_GPR_U32(ctx, 31, 0x10B778u);
    ctx->pc = 0x10B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B770u;
    // 0x10b774: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A0F0u, 0x10B770u, 0x10B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B778u;
label_10b778:
    // 0x10b778: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10B778u;
    {
        const bool branch_taken_0x10b778 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x10b778) {
            ctx->pc = 0x10B790u;
            goto label_10b790;
        }
    }
    ctx->pc = 0x10B780u;
    // 0x10b780: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10B780u;
    SET_GPR_U32(ctx, 31, 0x10B788u);
    ctx->pc = 0x10B784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B780u;
    // 0x10b784: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10B780u, 0x10B788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B788u;
label_10b788:
    // 0x10b788: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x10B788u;
    {
        const bool branch_taken_0x10b788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10B78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B788u;
        // 0x10b78c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b788) {
            ctx->pc = 0x10B7A4u;
            goto label_10b7a4;
        }
    }
    ctx->pc = 0x10B790u;
label_10b790:
    // 0x10b790: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x10B790u;
    SET_GPR_U32(ctx, 31, 0x10B798u);
    ctx->pc = 0x10B794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B790u;
    // 0x10b794: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x10B790u, 0x10B798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B798u;
label_10b798:
    // 0x10b798: 0xc0414dc  jal         func_105370
    ctx->pc = 0x10B798u;
    SET_GPR_U32(ctx, 31, 0x10B7A0u);
    ctx->pc = 0x10B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10B798u;
    // 0x10b79c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105370u, 0x10B798u, 0x10B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10B7A0u;
label_10b7a0:
    // 0x10b7a0: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x10b7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_10b7a4:
    // 0x10b7a4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x10b7a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x10b7a8: 0xdfb700b0  ld          $s7, 0xB0($sp)
    ctx->pc = 0x10b7a8u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x10b7ac: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x10b7acu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x10b7b0: 0xdfb50090  ld          $s5, 0x90($sp)
    ctx->pc = 0x10b7b0u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x10b7b4: 0xdfb40080  ld          $s4, 0x80($sp)
    ctx->pc = 0x10b7b4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10b7b8: 0xdfb30070  ld          $s3, 0x70($sp)
    ctx->pc = 0x10b7b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10b7bc: 0xdfb20060  ld          $s2, 0x60($sp)
    ctx->pc = 0x10b7bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10b7c0: 0xdfb10050  ld          $s1, 0x50($sp)
    ctx->pc = 0x10b7c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10b7c4: 0xdfb00040  ld          $s0, 0x40($sp)
    ctx->pc = 0x10b7c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10b7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x10B7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10B7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B7C8u;
        // 0x10b7cc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10B7D0u;
}
