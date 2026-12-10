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

// Function: sub_0020C2F0
// Address: 0x20c2f0 - 0x20c910
void sub_0020C2F0_0x20c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C2F0_0x20c2f0");
#endif

    switch (ctx->pc) {
        case 0x20c324u: goto label_20c324;
        case 0x20c350u: goto label_20c350;
        case 0x20c358u: goto label_20c358;
        case 0x20c364u: goto label_20c364;
        case 0x20c36cu: goto label_20c36c;
        case 0x20c3a4u: goto label_20c3a4;
        case 0x20c3b8u: goto label_20c3b8;
        case 0x20c3c0u: goto label_20c3c0;
        case 0x20c3dcu: goto label_20c3dc;
        case 0x20c410u: goto label_20c410;
        case 0x20c420u: goto label_20c420;
        case 0x20c43cu: goto label_20c43c;
        case 0x20c444u: goto label_20c444;
        case 0x20c458u: goto label_20c458;
        case 0x20c464u: goto label_20c464;
        case 0x20c47cu: goto label_20c47c;
        case 0x20c48cu: goto label_20c48c;
        case 0x20c498u: goto label_20c498;
        case 0x20c4acu: goto label_20c4ac;
        case 0x20c4c0u: goto label_20c4c0;
        case 0x20c4e0u: goto label_20c4e0;
        case 0x20c5fcu: goto label_20c5fc;
        case 0x20c654u: goto label_20c654;
        case 0x20c66cu: goto label_20c66c;
        case 0x20c68cu: goto label_20c68c;
        case 0x20c6a0u: goto label_20c6a0;
        case 0x20c6b8u: goto label_20c6b8;
        case 0x20c6c0u: goto label_20c6c0;
        case 0x20c6f0u: goto label_20c6f0;
        case 0x20c714u: goto label_20c714;
        case 0x20c72cu: goto label_20c72c;
        case 0x20c73cu: goto label_20c73c;
        case 0x20c778u: goto label_20c778;
        case 0x20c7a0u: goto label_20c7a0;
        case 0x20c7b4u: goto label_20c7b4;
        case 0x20c7bcu: goto label_20c7bc;
        case 0x20c7c4u: goto label_20c7c4;
        case 0x20c7e0u: goto label_20c7e0;
        case 0x20c808u: goto label_20c808;
        case 0x20c830u: goto label_20c830;
        case 0x20c838u: goto label_20c838;
        case 0x20c8acu: goto label_20c8ac;
        case 0x20c8bcu: goto label_20c8bc;
        case 0x20c8c4u: goto label_20c8c4;
        case 0x20c8d0u: goto label_20c8d0;
        case 0x20c8e0u: goto label_20c8e0;
        default: break;
    }

    ctx->pc = 0x20c2f0u;

    // 0x20c2f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20c2f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20c2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20c2f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20c2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20c2fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20c2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20c300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20c304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20c304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c308: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x20C308u;
    {
        const bool branch_taken_0x20c308 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C308u;
        // 0x20c30c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c308) {
            ctx->pc = 0x20C378u;
            goto label_20c378;
        }
    }
    ctx->pc = 0x20C310u;
    // 0x20c310: 0x8e320004  lw          $s2, 0x4($s1)
    ctx->pc = 0x20c310u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x20c314: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x20C314u;
    {
        const bool branch_taken_0x20c314 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c314) {
            ctx->pc = 0x20C378u;
            goto label_20c378;
        }
    }
    ctx->pc = 0x20C31Cu;
    // 0x20c31c: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C31Cu;
    {
        const bool branch_taken_0x20c31c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c31c) {
            ctx->pc = 0x20C378u;
            goto label_20c378;
        }
    }
    ctx->pc = 0x20C324u;
label_20c324:
    // 0x20c324: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x20c324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x20c328: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C328u;
    {
        const bool branch_taken_0x20c328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c328) {
            ctx->pc = 0x20C338u;
            goto label_20c338;
        }
    }
    ctx->pc = 0x20C330u;
    // 0x20c330: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x20c330u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x20c334: 0x0  nop
    ctx->pc = 0x20c334u;
    // NOP
label_20c338:
    // 0x20c338: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x20c338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x20c33c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C33Cu;
    {
        const bool branch_taken_0x20c33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c33c) {
            ctx->pc = 0x20C348u;
            goto label_20c348;
        }
    }
    ctx->pc = 0x20C344u;
    // 0x20c344: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x20c344u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_20c348:
    // 0x20c348: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x20C348u;
    SET_GPR_U32(ctx, 31, 0x20C350u);
    ctx->pc = 0x20C34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C348u;
    // 0x20c34c: 0x8e4405a0  lw          $a0, 0x5A0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x20C348u, 0x20C350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C350u;
label_20c350:
    // 0x20c350: 0xc07a154  jal         func_1E8550
    ctx->pc = 0x20C350u;
    SET_GPR_U32(ctx, 31, 0x20C358u);
    ctx->pc = 0x20C354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C350u;
    // 0x20c354: 0x8e440590  lw          $a0, 0x590($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8550u, 0x20C350u, 0x20C358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C358u;
label_20c358:
    // 0x20c358: 0x8e500004  lw          $s0, 0x4($s2)
    ctx->pc = 0x20c358u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x20c35c: 0xc06de40  jal         func_1B7900
    ctx->pc = 0x20C35Cu;
    SET_GPR_U32(ctx, 31, 0x20C364u);
    ctx->pc = 0x20C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C35Cu;
    // 0x20c360: 0x8e4405a4  lw          $a0, 0x5A4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7900u, 0x20C35Cu, 0x20C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C364u;
label_20c364:
    // 0x20c364: 0xc06de24  jal         func_1B7890
    ctx->pc = 0x20C364u;
    SET_GPR_U32(ctx, 31, 0x20C36Cu);
    ctx->pc = 0x20C368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C364u;
    // 0x20c368: 0x8e4405a4  lw          $a0, 0x5A4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1444)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7890u, 0x20C364u, 0x20C36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C36Cu;
label_20c36c:
    // 0x20c36c: 0x1600ffed  bnez        $s0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x20C36Cu;
    {
        const bool branch_taken_0x20c36c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C36Cu;
        // 0x20c370: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c36c) {
            ctx->pc = 0x20C324u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c324;
        }
    }
    ctx->pc = 0x20C374u;
    // 0x20c374: 0x0  nop
    ctx->pc = 0x20c374u;
    // NOP
label_20c378:
    // 0x20c378: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20c378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
    // 0x20c37c: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x20c37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x20c380: 0x3c060021  lui         $a2, 0x21
    ctx->pc = 0x20c380u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)33 << 16));
    // 0x20c384: 0x3c09003b  lui         $t1, 0x3B
    ctx->pc = 0x20c384u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)59 << 16));
    // 0x20c388: 0x24849070  addiu       $a0, $a0, -0x6F90
    ctx->pc = 0x20c388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938736));
    // 0x20c38c: 0x24a59090  addiu       $a1, $a1, -0x6F70
    ctx->pc = 0x20c38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938768));
    // 0x20c390: 0x24c69020  addiu       $a2, $a2, -0x6FE0
    ctx->pc = 0x20c390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938656));
    // 0x20c394: 0x240705b0  addiu       $a3, $zero, 0x5B0
    ctx->pc = 0x20c394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1456));
    // 0x20c398: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20c398u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c39c: 0xc06dde0  jal         func_1B7780
    ctx->pc = 0x20C39Cu;
    SET_GPR_U32(ctx, 31, 0x20C3A4u);
    ctx->pc = 0x20C3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C39Cu;
    // 0x20c3a0: 0x25296240  addiu       $t1, $t1, 0x6240 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 25152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7780u, 0x20C39Cu, 0x20C3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3A4u;
label_20c3a4:
    // 0x20c3a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c3a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3a8: 0x52000046  beql        $s0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x20C3A8u;
    {
        const bool branch_taken_0x20c3a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c3a8) {
            ctx->pc = 0x20C3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C3A8u;
            // 0x20c3ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C4C4u;
            goto label_20c4c4;
        }
    }
    ctx->pc = 0x20C3B0u;
    // 0x20c3b0: 0xc06dd38  jal         func_1B74E0
    ctx->pc = 0x20C3B0u;
    SET_GPR_U32(ctx, 31, 0x20C3B8u);
    ctx->pc = 0x20C3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C3B0u;
    // 0x20c3b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B74E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B74E0u, 0x20C3B0u, 0x20C3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3B8u;
label_20c3b8:
    // 0x20c3b8: 0xc06de48  jal         func_1B7920
    ctx->pc = 0x20C3B8u;
    SET_GPR_U32(ctx, 31, 0x20C3C0u);
    ctx->pc = 0x20C3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C3B8u;
    // 0x20c3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7920u, 0x20C3B8u, 0x20C3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3C0u;
label_20c3c0:
    // 0x20c3c0: 0xac5005a4  sw          $s0, 0x5A4($v0)
    ctx->pc = 0x20c3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1444), GPR_U32(ctx, 16));
    // 0x20c3c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20c3c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c3c8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C3C8u;
    {
        const bool branch_taken_0x20c3c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C3C8u;
        // 0x20c3cc: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c3c8) {
            ctx->pc = 0x20C3D4u;
            goto label_20c3d4;
        }
    }
    ctx->pc = 0x20C3D0u;
    // 0x20c3d0: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x20c3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
label_20c3d4:
    // 0x20c3d4: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x20C3D4u;
    SET_GPR_U32(ctx, 31, 0x20C3DCu);
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x20C3D4u, 0x20C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C3DCu;
label_20c3dc:
    // 0x20c3dc: 0xae020590  sw          $v0, 0x590($s0)
    ctx->pc = 0x20c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1424), GPR_U32(ctx, 2));
    // 0x20c3e0: 0x27b20058  addiu       $s2, $sp, 0x58
    ctx->pc = 0x20c3e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20c3e4: 0x3c02c368  lui         $v0, 0xC368
    ctx->pc = 0x20c3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50024 << 16));
    // 0x20c3e8: 0x27b1005c  addiu       $s1, $sp, 0x5C
    ctx->pc = 0x20c3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20c3ec: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x20c3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x20c3f0: 0x27b30054  addiu       $s3, $sp, 0x54
    ctx->pc = 0x20c3f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x20c3f4: 0x3c02c32a  lui         $v0, 0xC32A
    ctx->pc = 0x20c3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49962 << 16));
    // 0x20c3f8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x20c3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x20c3fc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x20c3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x20c400: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x20c400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x20c404: 0x8e040590  lw          $a0, 0x590($s0)
    ctx->pc = 0x20c404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1424)));
    // 0x20c408: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20C408u;
    SET_GPR_U32(ctx, 31, 0x20C410u);
    ctx->pc = 0x20C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C408u;
    // 0x20c40c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20C408u, 0x20C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C410u;
label_20c410:
    // 0x20c410: 0x8e040590  lw          $a0, 0x590($s0)
    ctx->pc = 0x20c410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1424)));
    // 0x20c414: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x20c414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20c418: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x20C418u;
    SET_GPR_U32(ctx, 31, 0x20C420u);
    ctx->pc = 0x20C41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C418u;
    // 0x20c41c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x20C418u, 0x20C420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C420u;
label_20c420:
    // 0x20c420: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x20c420u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x20c424: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20c424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20c428: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x20c428u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x20c42c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20c42cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c430: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x20c430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x20c434: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x20c434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c438: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x20c438u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_20c43c:
    // 0x20c43c: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x20C43Cu;
    SET_GPR_U32(ctx, 31, 0x20C444u);
    ctx->pc = 0x20C440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C43Cu;
    // 0x20c440: 0x8e040590  lw          $a0, 0x590($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1424)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x20C43Cu, 0x20C444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C444u;
label_20c444:
    // 0x20c444: 0xae420594  sw          $v0, 0x594($s2)
    ctx->pc = 0x20c444u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 1428), GPR_U32(ctx, 2));
    // 0x20c448: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x20c448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20c44c: 0x8e440594  lw          $a0, 0x594($s2)
    ctx->pc = 0x20c44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
    // 0x20c450: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x20C450u;
    SET_GPR_U32(ctx, 31, 0x20C458u);
    ctx->pc = 0x20C454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C450u;
    // 0x20c454: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x20C450u, 0x20C458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C458u;
label_20c458:
    // 0x20c458: 0x8e440594  lw          $a0, 0x594($s2)
    ctx->pc = 0x20c458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
    // 0x20c45c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20C45Cu;
    SET_GPR_U32(ctx, 31, 0x20C464u);
    ctx->pc = 0x20C460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C45Cu;
    // 0x20c460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20C45Cu, 0x20C464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C464u;
label_20c464:
    // 0x20c464: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x20c464u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x20c468: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x20c468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20c46c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x20C46Cu;
    {
        const bool branch_taken_0x20c46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C46Cu;
        // 0x20c470: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c46c) {
            ctx->pc = 0x20C43Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c43c;
        }
    }
    ctx->pc = 0x20C474u;
    // 0x20c474: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x20C474u;
    SET_GPR_U32(ctx, 31, 0x20C47Cu);
    ctx->pc = 0x20C478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C474u;
    // 0x20c478: 0x8e040598  lw          $a0, 0x598($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x20C474u, 0x20C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C47Cu;
label_20c47c:
    // 0x20c47c: 0xae02059c  sw          $v0, 0x59C($s0)
    ctx->pc = 0x20c47cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1436), GPR_U32(ctx, 2));
    // 0x20c480: 0x8e04059c  lw          $a0, 0x59C($s0)
    ctx->pc = 0x20c480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1436)));
    // 0x20c484: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x20C484u;
    SET_GPR_U32(ctx, 31, 0x20C48Cu);
    ctx->pc = 0x20C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C484u;
    // 0x20c488: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x20C484u, 0x20C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C48Cu;
label_20c48c:
    // 0x20c48c: 0x8e04059c  lw          $a0, 0x59C($s0)
    ctx->pc = 0x20c48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1436)));
    // 0x20c490: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20C490u;
    SET_GPR_U32(ctx, 31, 0x20C498u);
    ctx->pc = 0x20C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C490u;
    // 0x20c494: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20C490u, 0x20C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C498u;
label_20c498:
    // 0x20c498: 0x3c024503  lui         $v0, 0x4503
    ctx->pc = 0x20c498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17667 << 16));
    // 0x20c49c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x20c49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x20c4a0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x20c4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x20c4a4: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x20C4A4u;
    SET_GPR_U32(ctx, 31, 0x20C4ACu);
    ctx->pc = 0x20C4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4A4u;
    // 0x20c4a8: 0x8e040594  lw          $a0, 0x594($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1428)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x20C4A4u, 0x20C4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4ACu;
label_20c4ac:
    // 0x20c4ac: 0x3c024503  lui         $v0, 0x4503
    ctx->pc = 0x20c4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17667 << 16));
    // 0x20c4b0: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x20c4b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x20c4b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x20c4b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x20c4b8: 0xc07a8cc  jal         func_1EA330
    ctx->pc = 0x20C4B8u;
    SET_GPR_U32(ctx, 31, 0x20C4C0u);
    ctx->pc = 0x20C4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C4B8u;
    // 0x20c4bc: 0x8e040598  lw          $a0, 0x598($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA330u, 0x20C4B8u, 0x20C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4C0u;
label_20c4c0:
    // 0x20c4c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20c4c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20c4c4:
    // 0x20c4c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20c4c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c4c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20c4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c4cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20c4ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c4d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20c4d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c4d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20C4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C4D8u;
        // 0x20c4dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C4E0u;
label_20c4e0:
    // 0x20c4e0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c4e4: 0xac607540  sw          $zero, 0x7540($v1)
    ctx->pc = 0x20c4e4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517540u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517540u, _value); } while (0);
    // 0x20c4e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c4ec: 0xac607544  sw          $zero, 0x7544($v1)
    ctx->pc = 0x20c4ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517544u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517544u, _value); } while (0);
    // 0x20c4f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c4f4: 0xac607548  sw          $zero, 0x7548($v1)
    ctx->pc = 0x20c4f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517548u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517548u, _value); } while (0);
    // 0x20c4f8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c4fc: 0xac60754c  sw          $zero, 0x754C($v1)
    ctx->pc = 0x20c4fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x51754Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51754Cu, _value); } while (0);
    // 0x20c500: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c504: 0xac607550  sw          $zero, 0x7550($v1)
    ctx->pc = 0x20c504u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517550u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517550u, _value); } while (0);
    // 0x20c508: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c50c: 0xac607554  sw          $zero, 0x7554($v1)
    ctx->pc = 0x20c50cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517554u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517554u, _value); } while (0);
    // 0x20c510: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c510u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c514: 0xac607558  sw          $zero, 0x7558($v1)
    ctx->pc = 0x20c514u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517558u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517558u, _value); } while (0);
    // 0x20c518: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c51c: 0x3e00008  jr          $ra
    ctx->pc = 0x20C51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C51Cu;
        // 0x20c520: 0xac60755c  sw          $zero, 0x755C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 30044), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C524u;
    // 0x20c524: 0x0  nop
    ctx->pc = 0x20c524u;
    // NOP
    // 0x20c528: 0x0  nop
    ctx->pc = 0x20c528u;
    // NOP
    // 0x20c52c: 0x0  nop
    ctx->pc = 0x20c52cu;
    // NOP
    // 0x20c530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20c530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20c534: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c538: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x20c538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x20c53c: 0x24637540  addiu       $v1, $v1, 0x7540
    ctx->pc = 0x20c53cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30016));
    // 0x20c540: 0x87a4000c  lh          $a0, 0xC($sp)
    ctx->pc = 0x20c540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x20c544: 0x87a5000e  lh          $a1, 0xE($sp)
    ctx->pc = 0x20c544u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x20c548: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x20c548u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c54c: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x20c54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x20c550: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x20c550u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20c554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20c554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20c558: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x20c558u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x20c55c: 0x3e00008  jr          $ra
    ctx->pc = 0x20C55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C55Cu;
        // 0x20c560: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C564u;
    // 0x20c564: 0x0  nop
    ctx->pc = 0x20c564u;
    // NOP
    // 0x20c568: 0x0  nop
    ctx->pc = 0x20c568u;
    // NOP
    // 0x20c56c: 0x0  nop
    ctx->pc = 0x20c56cu;
    // NOP
    // 0x20c570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20c570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20c574: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c578: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x20c578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
    // 0x20c57c: 0x24427540  addiu       $v0, $v0, 0x7540
    ctx->pc = 0x20c57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30016));
    // 0x20c580: 0x87a3000c  lh          $v1, 0xC($sp)
    ctx->pc = 0x20c580u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x20c584: 0x87a4000e  lh          $a0, 0xE($sp)
    ctx->pc = 0x20c584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 14)));
    // 0x20c588: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20c588u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c58c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20c58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20c590: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20c590u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c594: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c598: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x20c598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x20c59c: 0x3e00008  jr          $ra
    ctx->pc = 0x20C59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C59Cu;
        // 0x20c5a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C5A4u;
    // 0x20c5a4: 0x0  nop
    ctx->pc = 0x20c5a4u;
    // NOP
    // 0x20c5a8: 0x0  nop
    ctx->pc = 0x20c5a8u;
    // NOP
    // 0x20c5ac: 0x0  nop
    ctx->pc = 0x20c5acu;
    // NOP
    // 0x20c5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x20C5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C5B0u;
        // 0x20c5b4: 0xaf849d18  sw          $a0, -0x62E8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941976), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C5B8u;
    // 0x20c5b8: 0x0  nop
    ctx->pc = 0x20c5b8u;
    // NOP
    // 0x20c5bc: 0x0  nop
    ctx->pc = 0x20c5bcu;
    // NOP
    // 0x20c5c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x20c5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x20c5c4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x20c5c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20c5c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20c5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20c5cc: 0x27a5005c  addiu       $a1, $sp, 0x5C
    ctx->pc = 0x20c5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x20c5d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20c5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20c5d4: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x20c5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x20c5d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20c5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20c5dc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x20c5dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20c5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20c5e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20c5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c5e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20c5ec: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x20c5ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5f0: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x20c5f0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x20c5f4: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x20C5F4u;
    SET_GPR_U32(ctx, 31, 0x20C5FCu);
    ctx->pc = 0x20C5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C5F4u;
    // 0x20c5f8: 0x2610c8e0  addiu       $s0, $s0, -0x3720 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x20C5F4u, 0x20C5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C5FCu;
label_20c5fc:
    // 0x20c5fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x20c5fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c600: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x20c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x20c604: 0x16420095  bne         $s2, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x20C604u;
    {
        const bool branch_taken_0x20c604 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20c604) {
            ctx->pc = 0x20C85Cu;
            goto label_20c85c;
        }
    }
    ctx->pc = 0x20C60Cu;
    // 0x20c60c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c610: 0x8664000c  lh          $a0, 0xC($s3)
    ctx->pc = 0x20c610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x20c614: 0x8c457c04  lw          $a1, 0x7C04($v0)
    ctx->pc = 0x20c614u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x517C04u));
    // 0x20c618: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20c618u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c61c: 0x8663000e  lh          $v1, 0xE($s3)
    ctx->pc = 0x20c61cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x20c620: 0xa7a40054  sh          $a0, 0x54($sp)
    ctx->pc = 0x20c620u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 4));
    // 0x20c624: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x20c624u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x20c628: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C628u;
    {
        const bool branch_taken_0x20c628 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C628u;
        // 0x20c62c: 0xa7a30056  sh          $v1, 0x56($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 86), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c628) {
            ctx->pc = 0x20C638u;
            goto label_20c638;
        }
    }
    ctx->pc = 0x20C630u;
    // 0x20c630: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c634: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x20c634u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_20c638:
    // 0x20c638: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c63c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20c63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c640: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x20c640u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x20c644: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x20C644u;
    {
        const bool branch_taken_0x20c644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C644u;
        // 0x20c648: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c644) {
            ctx->pc = 0x20C714u;
            goto label_20c714;
        }
    }
    ctx->pc = 0x20C64Cu;
    // 0x20c64c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x20C64Cu;
    {
        const bool branch_taken_0x20c64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C64Cu;
        // 0x20c650: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c64c) {
            ctx->pc = 0x20C714u;
            goto label_20c714;
        }
    }
    ctx->pc = 0x20C654u;
label_20c654:
    // 0x20c654: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20c654u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c658: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x20C658u;
    {
        const bool branch_taken_0x20c658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20c658) {
            ctx->pc = 0x20C6A0u;
            goto label_20c6a0;
        }
    }
    ctx->pc = 0x20C660u;
    // 0x20c660: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x20c660u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20c664: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x20C664u;
    {
        const bool branch_taken_0x20c664 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C664u;
        // 0x20c668: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c664) {
            ctx->pc = 0x20C6A0u;
            goto label_20c6a0;
        }
    }
    ctx->pc = 0x20C66Cu;
label_20c66c:
    // 0x20c66c: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x20c66cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x20c670: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20C670u;
    {
        const bool branch_taken_0x20c670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20c670) {
            ctx->pc = 0x20C68Cu;
            goto label_20c68c;
        }
    }
    ctx->pc = 0x20C678u;
    // 0x20c678: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x20c678u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20c67c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C67Cu;
    {
        const bool branch_taken_0x20c67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x20c67c) {
            ctx->pc = 0x20C68Cu;
            goto label_20c68c;
        }
    }
    ctx->pc = 0x20C684u;
    // 0x20c684: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20C684u;
    {
        const bool branch_taken_0x20c684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C684u;
        // 0x20c688: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c684) {
            ctx->pc = 0x20C6A0u;
            goto label_20c6a0;
        }
    }
    ctx->pc = 0x20C68Cu;
label_20c68c:
    // 0x20c68c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20c68cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20c690: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x20c690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x20c694: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x20C694u;
    {
        const bool branch_taken_0x20c694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C694u;
        // 0x20c698: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c694) {
            ctx->pc = 0x20C66Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c66c;
        }
    }
    ctx->pc = 0x20C69Cu;
    // 0x20c69c: 0x0  nop
    ctx->pc = 0x20c69cu;
    // NOP
label_20c6a0:
    // 0x20c6a0: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x20c6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x20c6a4: 0x4a00021  bltz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x20C6A4u;
    {
        const bool branch_taken_0x20c6a4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6A4u;
        // 0x20c6a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6a4) {
            ctx->pc = 0x20C72Cu;
            goto label_20c72c;
        }
    }
    ctx->pc = 0x20C6ACu;
    // 0x20c6ac: 0x2403ff01  addiu       $v1, $zero, -0xFF
    ctx->pc = 0x20c6acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967041));
    // 0x20c6b0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x20c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x20c6b4: 0xac43b910  sw          $v1, -0x46F0($v0)
    ctx->pc = 0x20c6b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x38B910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x38B910u, _value); } while (0);
label_20c6b8:
    // 0x20c6b8: 0x56200042  bnel        $s1, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x20C6B8u;
    {
        const bool branch_taken_0x20c6b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c6b8) {
            ctx->pc = 0x20C6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20C6B8u;
            // 0x20c6bc: 0xae710020  sw          $s1, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20C7C4u;
            goto label_20c7c4;
        }
    }
    ctx->pc = 0x20C6C0u;
label_20c6c0:
    // 0x20c6c0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c6c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20c6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c6c8: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20c6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20c6cc: 0x14430063  bne         $v0, $v1, . + 4 + (0x63 << 2)
    ctx->pc = 0x20C6CCu;
    {
        const bool branch_taken_0x20c6cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20c6cc) {
            ctx->pc = 0x20C85Cu;
            goto label_20c85c;
        }
    }
    ctx->pc = 0x20C6D4u;
    // 0x20c6d4: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20c6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20c6d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20c6d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c6dc: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20c6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20c6e0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20c6e4: 0x10640052  beq         $v1, $a0, . + 4 + (0x52 << 2)
    ctx->pc = 0x20C6E4u;
    {
        const bool branch_taken_0x20c6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20C6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6E4u;
        // 0x20c6e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6e4) {
            ctx->pc = 0x20C830u;
            goto label_20c830;
        }
    }
    ctx->pc = 0x20C6ECu;
    // 0x20c6ec: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20c6ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20c6f0:
    // 0x20c6f0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20c6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20c6f4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20c6f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20c6f8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20c6fc: 0x0  nop
    ctx->pc = 0x20c6fcu;
    // NOP
    // 0x20c700: 0x0  nop
    ctx->pc = 0x20c700u;
    // NOP
    // 0x20c704: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C704u;
    {
        const bool branch_taken_0x20c704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20c704) {
            ctx->pc = 0x20C6F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c6f0;
        }
    }
    ctx->pc = 0x20C70Cu;
    // 0x20c70c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x20C70Cu;
    {
        const bool branch_taken_0x20c70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c70c) {
            ctx->pc = 0x20C830u;
            goto label_20c830;
        }
    }
    ctx->pc = 0x20C714u;
label_20c714:
    // 0x20c714: 0x87a50054  lh          $a1, 0x54($sp)
    ctx->pc = 0x20c714u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x20c718: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20c718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20c71c: 0x10a2ffe0  beq         $a1, $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x20C71Cu;
    {
        const bool branch_taken_0x20c71c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x20c71c) {
            ctx->pc = 0x20C6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c6a0;
        }
    }
    ctx->pc = 0x20C724u;
    // 0x20c724: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x20C724u;
    {
        const bool branch_taken_0x20c724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C724u;
        // 0x20c728: 0x27a30056  addiu       $v1, $sp, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c724) {
            ctx->pc = 0x20C654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c654;
        }
    }
    ctx->pc = 0x20C72Cu;
label_20c72c:
    // 0x20c72c: 0x18a0001c  blez        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x20C72Cu;
    {
        const bool branch_taken_0x20c72c = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x20C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C72Cu;
        // 0x20c730: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c72c) {
            ctx->pc = 0x20C7A0u;
            goto label_20c7a0;
        }
    }
    ctx->pc = 0x20C734u;
    // 0x20c734: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x20C734u;
    {
        const bool branch_taken_0x20c734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C734u;
        // 0x20c738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c734) {
            ctx->pc = 0x20C7A0u;
            goto label_20c7a0;
        }
    }
    ctx->pc = 0x20C73Cu;
label_20c73c:
    // 0x20c73c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20c740: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20c740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20c744: 0x23080  sll         $a2, $v0, 2
    ctx->pc = 0x20c744u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20c748: 0x2463bef0  addiu       $v1, $v1, -0x4110
    ctx->pc = 0x20c748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950640));
    // 0x20c74c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x20c74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x20c750: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x20c750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x20c754: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x20c754u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c758: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x20C758u;
    {
        const bool branch_taken_0x20c758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20c758) {
            ctx->pc = 0x20C7B4u;
            goto label_20c7b4;
        }
    }
    ctx->pc = 0x20C760u;
    // 0x20c760: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x20c760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x20c764: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x20C764u;
    {
        const bool branch_taken_0x20c764 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20c764) {
            ctx->pc = 0x20C7B4u;
            goto label_20c7b4;
        }
    }
    ctx->pc = 0x20C76Cu;
    // 0x20c76c: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x20c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x20c770: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x20C770u;
    {
        const bool branch_taken_0x20c770 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x20c770) {
            ctx->pc = 0x20C7B4u;
            goto label_20c7b4;
        }
    }
    ctx->pc = 0x20C778u;
label_20c778:
    // 0x20c778: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c77c: 0x8c427560  lw          $v0, 0x7560($v0)
    ctx->pc = 0x20c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517560u));
    // 0x20c780: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x20C780u;
    {
        const bool branch_taken_0x20c780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c780) {
            ctx->pc = 0x20C6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c6b8;
        }
    }
    ctx->pc = 0x20C788u;
    // 0x20c788: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20c788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c78c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c790: 0xac437560  sw          $v1, 0x7560($v0)
    ctx->pc = 0x20c790u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517560u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517560u, _value); } while (0);
    // 0x20c794: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c798: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x20C798u;
    {
        const bool branch_taken_0x20c798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C798u;
        // 0x20c79c: 0xac517564  sw          $s1, 0x7564($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30052), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c798) {
            ctx->pc = 0x20C6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c6b8;
        }
    }
    ctx->pc = 0x20C7A0u;
label_20c7a0:
    // 0x20c7a0: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x20c7a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x20c7a4: 0x1020ffe5  beqz        $at, . + 4 + (-0x1B << 2)
    ctx->pc = 0x20C7A4u;
    {
        const bool branch_taken_0x20c7a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c7a4) {
            ctx->pc = 0x20C73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c73c;
        }
    }
    ctx->pc = 0x20C7ACu;
    // 0x20c7ac: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x20C7ACu;
    {
        const bool branch_taken_0x20c7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7ACu;
        // 0x20c7b0: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7ac) {
            ctx->pc = 0x20C73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c73c;
        }
    }
    ctx->pc = 0x20C7B4u;
label_20c7b4:
    // 0x20c7b4: 0xc085234  jal         func_2148D0
    ctx->pc = 0x20C7B4u;
    SET_GPR_U32(ctx, 31, 0x20C7BCu);
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x20C7B4u, 0x20C7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C7BCu;
label_20c7bc:
    // 0x20c7bc: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x20C7BCu;
    {
        const bool branch_taken_0x20c7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c7bc) {
            ctx->pc = 0x20C778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c778;
        }
    }
    ctx->pc = 0x20C7C4u;
label_20c7c4:
    // 0x20c7c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20c7c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c7c8: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x20c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x20c7cc: 0x8e6400ac  lw          $a0, 0xAC($s3)
    ctx->pc = 0x20c7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x20c7d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x20c7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20c7d4: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x20C7D4u;
    {
        const bool branch_taken_0x20c7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x20C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C7D4u;
        // 0x20c7d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c7d4) {
            ctx->pc = 0x20C800u;
            goto label_20c800;
        }
    }
    ctx->pc = 0x20C7DCu;
    // 0x20c7dc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x20c7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_20c7e0:
    // 0x20c7e0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x20c7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x20c7e4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x20c7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x20c7e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x20c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x20c7ec: 0x0  nop
    ctx->pc = 0x20c7ecu;
    // NOP
    // 0x20c7f0: 0x0  nop
    ctx->pc = 0x20c7f0u;
    // NOP
    // 0x20c7f4: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C7F4u;
    {
        const bool branch_taken_0x20c7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x20c7f4) {
            ctx->pc = 0x20C7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c7e0;
        }
    }
    ctx->pc = 0x20C7FCu;
    // 0x20c7fc: 0x0  nop
    ctx->pc = 0x20c7fcu;
    // NOP
label_20c800:
    // 0x20c800: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20C800u;
    {
        const bool branch_taken_0x20c800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20c800) {
            ctx->pc = 0x20C828u;
            goto label_20c828;
        }
    }
    ctx->pc = 0x20C808u;
label_20c808:
    // 0x20c808: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20c808u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20c80c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20c80cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20c810: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20c810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20c814: 0x0  nop
    ctx->pc = 0x20c814u;
    // NOP
    // 0x20c818: 0x0  nop
    ctx->pc = 0x20c818u;
    // NOP
    // 0x20c81c: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C81Cu;
    {
        const bool branch_taken_0x20c81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20c81c) {
            ctx->pc = 0x20C808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c808;
        }
    }
    ctx->pc = 0x20C824u;
    // 0x20c824: 0x0  nop
    ctx->pc = 0x20c824u;
    // NOP
label_20c828:
    // 0x20c828: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x20C828u;
    {
        const bool branch_taken_0x20c828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C828u;
        // 0x20c82c: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c828) {
            ctx->pc = 0x20C6C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c6c0;
        }
    }
    ctx->pc = 0x20C830u;
label_20c830:
    // 0x20c830: 0x10700009  beq         $v1, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20C830u;
    {
        const bool branch_taken_0x20c830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x20c830) {
            ctx->pc = 0x20C858u;
            goto label_20c858;
        }
    }
    ctx->pc = 0x20C838u;
label_20c838:
    // 0x20c838: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20c838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20c83c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20c83cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20c840: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x20c840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x20c844: 0x0  nop
    ctx->pc = 0x20c844u;
    // NOP
    // 0x20c848: 0x0  nop
    ctx->pc = 0x20c848u;
    // NOP
    // 0x20c84c: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20C84Cu;
    {
        const bool branch_taken_0x20c84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20c84c) {
            ctx->pc = 0x20C838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c838;
        }
    }
    ctx->pc = 0x20C854u;
    // 0x20c854: 0x0  nop
    ctx->pc = 0x20c854u;
    // NOP
label_20c858:
    // 0x20c858: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x20c858u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_20c85c:
    // 0x20c85c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x20c85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c860: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20c860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20c864: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20c864u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20c868: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20c868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20c86c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20c86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c870: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c874: 0x3e00008  jr          $ra
    ctx->pc = 0x20C874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C874u;
        // 0x20c878: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C87Cu;
    // 0x20c87c: 0x0  nop
    ctx->pc = 0x20c87cu;
    // NOP
    // 0x20c880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20c880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20c884: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x20c884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x20c888: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20c888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20c88c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c890: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20c894: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20c894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c898: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x20c898u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x20c89c: 0x8c64b910  lw          $a0, -0x46F0($v1)
    ctx->pc = 0x20c89cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x38B910u));
    // 0x20c8a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x20c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20c8a4: 0xc04564e  jal         func_115938
    ctx->pc = 0x20C8A4u;
    SET_GPR_U32(ctx, 31, 0x20C8ACu);
    ctx->pc = 0x20C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C8A4u;
    // 0x20c8a8: 0xac447c2c  sw          $a0, 0x7C2C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31788), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115938u, 0x20C8A4u, 0x20C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C8ACu;
label_20c8ac:
    // 0x20c8ac: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x20c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20c8b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20c8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c8b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C8B4u;
    {
        const bool branch_taken_0x20c8b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8B4u;
        // 0x20c8b8: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8b4) {
            ctx->pc = 0x20C8C4u;
            goto label_20c8c4;
        }
    }
    ctx->pc = 0x20C8BCu;
label_20c8bc:
    // 0x20c8bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20C8BCu;
    {
        const bool branch_taken_0x20c8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8BCu;
        // 0x20c8c0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8bc) {
            ctx->pc = 0x20C8D0u;
            goto label_20c8d0;
        }
    }
    ctx->pc = 0x20C8C4u;
label_20c8c4:
    // 0x20c8c4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x20c8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x20c8c8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x20C8C8u;
    {
        const bool branch_taken_0x20c8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8C8u;
        // 0x20c8cc: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8c8) {
            ctx->pc = 0x20C8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c8bc;
        }
    }
    ctx->pc = 0x20C8D0u;
label_20c8d0:
    // 0x20c8d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20c8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c8d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x20C8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8D8u;
        // 0x20c8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C8E0u;
label_20c8e0:
    // 0x20c8e0: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x20c8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x20c8e4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x20C8E4u;
    {
        const bool branch_taken_0x20c8e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8E4u;
        // 0x20c8e8: 0x8c8200b0  lw          $v0, 0xB0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c8e4) {
            ctx->pc = 0x20C8F0u;
            goto label_20c8f0;
        }
    }
    ctx->pc = 0x20C8ECu;
    // 0x20c8ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20c8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20c8f0:
    // 0x20c8f0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x20c8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x20c8f4: 0x3e00008  jr          $ra
    ctx->pc = 0x20C8F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C8F4u;
        // 0x20c8f8: 0x2402ff80  addiu       $v0, $zero, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C8F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C8FCu;
    // 0x20c8fc: 0x0  nop
    ctx->pc = 0x20c8fcu;
    // NOP
    // 0x20c900: 0x808328c  j           func_20CA30
    ctx->pc = 0x20C900u;
    ctx->pc = 0x20CA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CA30u, 0x20C900u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x20C908u;
    // 0x20c908: 0x0  nop
    ctx->pc = 0x20c908u;
    // NOP
    // 0x20c90c: 0x0  nop
    ctx->pc = 0x20c90cu;
    // NOP
    ctx->pc = 0x20c910u;
}
