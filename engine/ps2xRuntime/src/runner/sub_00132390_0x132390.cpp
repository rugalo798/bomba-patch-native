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

// Function: sub_00132390
// Address: 0x132390 - 0x132630
void sub_00132390_0x132390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132390_0x132390");
#endif

    switch (ctx->pc) {
        case 0x1323c4u: goto label_1323c4;
        case 0x1323e4u: goto label_1323e4;
        case 0x1323fcu: goto label_1323fc;
        case 0x13240cu: goto label_13240c;
        case 0x132424u: goto label_132424;
        case 0x132440u: goto label_132440;
        case 0x132448u: goto label_132448;
        case 0x13246cu: goto label_13246c;
        case 0x132480u: goto label_132480;
        case 0x13249cu: goto label_13249c;
        case 0x1324a4u: goto label_1324a4;
        case 0x1324c0u: goto label_1324c0;
        case 0x1324d8u: goto label_1324d8;
        case 0x1324e8u: goto label_1324e8;
        case 0x1324f0u: goto label_1324f0;
        case 0x132500u: goto label_132500;
        case 0x13251cu: goto label_13251c;
        case 0x132524u: goto label_132524;
        case 0x13252cu: goto label_13252c;
        case 0x132530u: goto label_132530;
        case 0x13254cu: goto label_13254c;
        case 0x132570u: goto label_132570;
        case 0x13257cu: goto label_13257c;
        case 0x132590u: goto label_132590;
        case 0x132598u: goto label_132598;
        case 0x1325a0u: goto label_1325a0;
        case 0x1325b8u: goto label_1325b8;
        case 0x1325c0u: goto label_1325c0;
        case 0x1325e0u: goto label_1325e0;
        case 0x1325f0u: goto label_1325f0;
        case 0x1325f8u: goto label_1325f8;
        case 0x132600u: goto label_132600;
        default: break;
    }

    ctx->pc = 0x132390u;

    // 0x132390: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x132390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x132394: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x132394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x132398: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x132398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13239c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13239cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1323a0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1323a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1323a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1323a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1323a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1323a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1323ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1323acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1323b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1323b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1323b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1323b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1323b8: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x1323b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x1323bc: 0xc06f7d8  jal         func_1BDF60
    ctx->pc = 0x1323BCu;
    SET_GPR_U32(ctx, 31, 0x1323C4u);
    ctx->pc = 0x1323C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323BCu;
    // 0x1323c0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDF60u, 0x1323BCu, 0x1323C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323C4u;
label_1323c4:
    // 0x1323c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1323c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1323c8: 0x12400049  beqz        $s2, . + 4 + (0x49 << 2)
    ctx->pc = 0x1323C8u;
    {
        const bool branch_taken_0x1323c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1323c8) {
            ctx->pc = 0x1324F0u;
            goto label_1324f0;
        }
    }
    ctx->pc = 0x1323D0u;
    // 0x1323d0: 0x2548023  subu        $s0, $s2, $s4
    ctx->pc = 0x1323d0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x1323d4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1323d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1323d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1323d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1323dc: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x1323DCu;
    SET_GPR_U32(ctx, 31, 0x1323E4u);
    ctx->pc = 0x1323E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323DCu;
    // 0x1323e0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x1323DCu, 0x1323E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323E4u;
label_1323e4:
    // 0x1323e4: 0x21d1021  addu        $v0, $s0, $sp
    ctx->pc = 0x1323e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x1323e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1323e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1323ec: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1323ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1323f0: 0xa0400070  sb          $zero, 0x70($v0)
    ctx->pc = 0x1323f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 112), (uint8_t)GPR_U32(ctx, 0));
    // 0x1323f4: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x1323F4u;
    SET_GPR_U32(ctx, 31, 0x1323FCu);
    ctx->pc = 0x1323F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1323F4u;
    // 0x1323f8: 0x24a589d8  addiu       $a1, $a1, -0x7628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x1323F4u, 0x1323FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1323FCu;
label_1323fc:
    // 0x1323fc: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1323FCu;
    {
        const bool branch_taken_0x1323fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1323fc) {
            ctx->pc = 0x1324A4u;
            goto label_1324a4;
        }
    }
    ctx->pc = 0x132404u;
    // 0x132404: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x132404u;
    SET_GPR_U32(ctx, 31, 0x13240Cu);
    ctx->pc = 0x132408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132404u;
    // 0x132408: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x132404u, 0x13240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13240Cu;
label_13240c:
    // 0x13240c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13240cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132410: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x132410u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x132414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x132418: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x132418u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x13241c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x13241Cu;
    {
        const bool branch_taken_0x13241c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x132420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13241Cu;
        // 0x132420: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13241c) {
            ctx->pc = 0x132460u;
            goto label_132460;
        }
    }
    ctx->pc = 0x132424u;
label_132424:
    // 0x132424: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x132424u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x132428: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x132428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x13242c: 0x24700001  addiu       $s0, $v1, 0x1
    ctx->pc = 0x13242cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x132430: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x132430u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x132434: 0x5062002c  beql        $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x132434u;
    {
        const bool branch_taken_0x132434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x132434) {
            ctx->pc = 0x132438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x132434u;
            // 0x132438: 0x2402005c  addiu       $v0, $zero, 0x5C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1324E8u;
            goto label_1324e8;
        }
    }
    ctx->pc = 0x13243Cu;
    // 0x13243c: 0x0  nop
    ctx->pc = 0x13243cu;
    // NOP
label_132440:
    // 0x132440: 0xc0707bc  jal         func_1C1EF0
    ctx->pc = 0x132440u;
    SET_GPR_U32(ctx, 31, 0x132448u);
    ctx->pc = 0x132444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132440u;
    // 0x132444: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1EF0u, 0x132440u, 0x132448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132448u;
label_132448:
    // 0x132448: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x132448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x13244c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x13244cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x132450: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x132450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x132454: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x132454u;
    {
        const bool branch_taken_0x132454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132454) {
            ctx->pc = 0x132424u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132424;
        }
    }
    ctx->pc = 0x13245Cu;
    // 0x13245c: 0x0  nop
    ctx->pc = 0x13245cu;
    // NOP
label_132460:
    // 0x132460: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x132460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132464: 0xc06f7d8  jal         func_1BDF60
    ctx->pc = 0x132464u;
    SET_GPR_U32(ctx, 31, 0x13246Cu);
    ctx->pc = 0x132468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132464u;
    // 0x132468: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BDF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BDF60u, 0x132464u, 0x13246Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13246Cu;
label_13246c:
    // 0x13246c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x13246Cu;
    {
        const bool branch_taken_0x13246c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x13246c) {
            ctx->pc = 0x132480u;
            goto label_132480;
        }
    }
    ctx->pc = 0x132474u;
    // 0x132474: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x132474u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x132478: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x132478u;
    {
        const bool branch_taken_0x132478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132478u;
        // 0x13247c: 0x24e789e0  addiu       $a3, $a3, -0x7620 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132478) {
            ctx->pc = 0x132488u;
            goto label_132488;
        }
    }
    ctx->pc = 0x132480u;
label_132480:
    // 0x132480: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x132480u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x132484: 0x24e789e8  addiu       $a3, $a3, -0x7618
    ctx->pc = 0x132484u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294937064));
label_132488:
    // 0x132488: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x132488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x13248c: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x13248cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x132490: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x132490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x132494: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x132494u;
    SET_GPR_U32(ctx, 31, 0x13249Cu);
    ctx->pc = 0x132498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132494u;
    // 0x132498: 0x24a589f0  addiu       $a1, $a1, -0x7610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x132494u, 0x13249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13249Cu;
label_13249c:
    // 0x13249c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x13249Cu;
    {
        const bool branch_taken_0x13249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1324A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13249Cu;
        // 0x1324a0: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13249c) {
            ctx->pc = 0x1324C4u;
            goto label_1324c4;
        }
    }
    ctx->pc = 0x1324A4u;
label_1324a4:
    // 0x1324a4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1324a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1324a8: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x1324a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1324ac: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1324acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1324b0: 0x24a589f8  addiu       $a1, $a1, -0x7608
    ctx->pc = 0x1324b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937080));
    // 0x1324b4: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x1324b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1324b8: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x1324B8u;
    SET_GPR_U32(ctx, 31, 0x1324C0u);
    ctx->pc = 0x1324BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324B8u;
    // 0x1324bc: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x1324B8u, 0x1324C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324C0u;
label_1324c0:
    // 0x1324c0: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1324c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1324c4:
    // 0x1324c4: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x1324C4u;
    {
        const bool branch_taken_0x1324c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1324c4) {
            ctx->pc = 0x1324C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1324C4u;
            // 0x1324c8: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132598u;
            goto label_132598;
        }
    }
    ctx->pc = 0x1324CCu;
    // 0x1324cc: 0x26a40008  addiu       $a0, $s5, 0x8
    ctx->pc = 0x1324ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    // 0x1324d0: 0xc044eda  jal         func_113B68
    ctx->pc = 0x1324D0u;
    SET_GPR_U32(ctx, 31, 0x1324D8u);
    ctx->pc = 0x1324D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324D0u;
    // 0x1324d4: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113B68u, 0x1324D0u, 0x1324D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1324D8u;
label_1324d8:
    // 0x1324d8: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1324D8u;
    {
        const bool branch_taken_0x1324d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1324d8) {
            ctx->pc = 0x1324DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1324D8u;
            // 0x1324dc: 0x3c020002  lui         $v0, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x132524u;
            goto label_132524;
        }
    }
    ctx->pc = 0x1324E0u;
    // 0x1324e0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x1324E0u;
    {
        const bool branch_taken_0x1324e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1324E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324E0u;
        // 0x1324e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1324e0) {
            ctx->pc = 0x132604u;
            goto label_132604;
        }
    }
    ctx->pc = 0x1324E8u;
label_1324e8:
    // 0x1324e8: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1324E8u;
    {
        const bool branch_taken_0x1324e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1324ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1324E8u;
        // 0x1324ec: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1324e8) {
            ctx->pc = 0x132440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132440;
        }
    }
    ctx->pc = 0x1324F0u;
label_1324f0:
    // 0x1324f0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1324f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1324f4: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1324f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1324f8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x1324F8u;
    SET_GPR_U32(ctx, 31, 0x132500u);
    ctx->pc = 0x1324FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1324F8u;
    // 0x1324fc: 0x24a58a00  addiu       $a1, $a1, -0x7600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x1324F8u, 0x132500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132500u;
label_132500:
    // 0x132500: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x132500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x132504: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x132504u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132508: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x132508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x13250c: 0x24a589f8  addiu       $a1, $a1, -0x7608
    ctx->pc = 0x13250cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937080));
    // 0x132510: 0x27a60070  addiu       $a2, $sp, 0x70
    ctx->pc = 0x132510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x132514: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x132514u;
    SET_GPR_U32(ctx, 31, 0x13251Cu);
    ctx->pc = 0x132518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132514u;
    // 0x132518: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x132514u, 0x13251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13251Cu;
label_13251c:
    // 0x13251c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x13251Cu;
    {
        const bool branch_taken_0x13251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13251c) {
            ctx->pc = 0x1324C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1324c0;
        }
    }
    ctx->pc = 0x132524u;
label_132524:
    // 0x132524: 0xc0435a6  jal         func_10D698
    ctx->pc = 0x132524u;
    SET_GPR_U32(ctx, 31, 0x13252Cu);
    ctx->pc = 0x132528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132524u;
    // 0x132528: 0x34448010  ori         $a0, $v0, 0x8010 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32784);
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x132524u, 0x13252Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13252Cu;
label_13252c:
    // 0x13252c: 0xaea2002c  sw          $v0, 0x2C($s5)
    ctx->pc = 0x13252cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 44), GPR_U32(ctx, 2));
label_132530:
    // 0x132530: 0x8ea3002c  lw          $v1, 0x2C($s5)
    ctx->pc = 0x132530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x132534: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x132534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x132538: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x132538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x13253c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x13253cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x132540: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x132540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x132544: 0xc045388  jal         func_114E20
    ctx->pc = 0x132544u;
    SET_GPR_U32(ctx, 31, 0x13254Cu);
    ctx->pc = 0x132548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132544u;
    // 0x132548: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114E20u, 0x132544u, 0x13254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13254Cu;
label_13254c:
    // 0x13254c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13254cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x132550: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x132550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x132554: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x132554u;
    {
        const bool branch_taken_0x132554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132554) {
            ctx->pc = 0x132530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132530;
        }
    }
    ctx->pc = 0x13255Cu;
    // 0x13255c: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x13255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x132560: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x132560u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    // 0x132564: 0xa3a001bc  sb          $zero, 0x1BC($sp)
    ctx->pc = 0x132564u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 444), (uint8_t)GPR_U32(ctx, 0));
    // 0x132568: 0xa3a001bd  sb          $zero, 0x1BD($sp)
    ctx->pc = 0x132568u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 445), (uint8_t)GPR_U32(ctx, 0));
    // 0x13256c: 0xa3a001be  sb          $zero, 0x1BE($sp)
    ctx->pc = 0x13256cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 446), (uint8_t)GPR_U32(ctx, 0));
label_132570:
    // 0x132570: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x132570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x132574: 0xc045394  jal         func_114E50
    ctx->pc = 0x132574u;
    SET_GPR_U32(ctx, 31, 0x13257Cu);
    ctx->pc = 0x132578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132574u;
    // 0x132578: 0x27a501bc  addiu       $a1, $sp, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114E50u, 0x132574u, 0x13257Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13257Cu;
label_13257c:
    // 0x13257c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13257cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x132580: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x132580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x132584: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x132584u;
    {
        const bool branch_taken_0x132584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x132584) {
            ctx->pc = 0x132570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132570;
        }
    }
    ctx->pc = 0x13258Cu;
    // 0x13258c: 0x0  nop
    ctx->pc = 0x13258cu;
    // NOP
label_132590:
    // 0x132590: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x132590u;
    {
        const bool branch_taken_0x132590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x132594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132590u;
        // 0x132594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x132590) {
            ctx->pc = 0x132604u;
            goto label_132604;
        }
    }
    ctx->pc = 0x132598u;
label_132598:
    // 0x132598: 0xc0429ba  jal         func_10A6E8
    ctx->pc = 0x132598u;
    SET_GPR_U32(ctx, 31, 0x1325A0u);
    ctx->pc = 0x13259Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132598u;
    // 0x13259c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A6E8u, 0x132598u, 0x1325A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1325A0u;
label_1325a0:
    // 0x1325a0: 0xaea20030  sw          $v0, 0x30($s5)
    ctx->pc = 0x1325a0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 2));
    // 0x1325a4: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x1325a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1325a8: 0x4830003  bgezl       $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1325A8u;
    {
        const bool branch_taken_0x1325a8 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x1325a8) {
            ctx->pc = 0x1325ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1325A8u;
            // 0x1325ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1325B8u;
            goto label_1325b8;
        }
    }
    ctx->pc = 0x1325B0u;
    // 0x1325b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1325B0u;
    {
        const bool branch_taken_0x1325b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1325B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325B0u;
        // 0x1325b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325b0) {
            ctx->pc = 0x132604u;
            goto label_132604;
        }
    }
    ctx->pc = 0x1325B8u;
label_1325b8:
    // 0x1325b8: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x1325B8u;
    SET_GPR_U32(ctx, 31, 0x1325C0u);
    ctx->pc = 0x1325BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1325B8u;
    // 0x1325bc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x1325B8u, 0x1325C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1325C0u;
label_1325c0:
    // 0x1325c0: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x1325c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    // 0x1325c4: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x1325c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1325c8: 0x442000b  bltzl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1325C8u;
    {
        const bool branch_taken_0x1325c8 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1325c8) {
            ctx->pc = 0x1325CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1325C8u;
            // 0x1325cc: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1325F8u;
            goto label_1325f8;
        }
    }
    ctx->pc = 0x1325D0u;
    // 0x1325d0: 0x8ea40030  lw          $a0, 0x30($s5)
    ctx->pc = 0x1325d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1325d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1325d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1325d8: 0xc042abc  jal         func_10AAF0
    ctx->pc = 0x1325D8u;
    SET_GPR_U32(ctx, 31, 0x1325E0u);
    ctx->pc = 0x1325DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1325D8u;
    // 0x1325dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10AAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10AAF0u, 0x1325D8u, 0x1325E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1325E0u;
label_1325e0:
    // 0x1325e0: 0x441ffeb  bgez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1325E0u;
    {
        const bool branch_taken_0x1325e0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x1325e0) {
            ctx->pc = 0x132590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132590;
        }
    }
    ctx->pc = 0x1325E8u;
    // 0x1325e8: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x1325E8u;
    SET_GPR_U32(ctx, 31, 0x1325F0u);
    ctx->pc = 0x1325ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1325E8u;
    // 0x1325ec: 0x8ea40030  lw          $a0, 0x30($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x1325E8u, 0x1325F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1325F0u;
label_1325f0:
    // 0x1325f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1325F0u;
    {
        const bool branch_taken_0x1325f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1325F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1325F0u;
        // 0x1325f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1325f0) {
            ctx->pc = 0x132604u;
            goto label_132604;
        }
    }
    ctx->pc = 0x1325F8u;
label_1325f8:
    // 0x1325f8: 0xc042a5e  jal         func_10A978
    ctx->pc = 0x1325F8u;
    SET_GPR_U32(ctx, 31, 0x132600u);
    ctx->pc = 0x10A978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10A978u, 0x1325F8u, 0x132600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132600u;
label_132600:
    // 0x132600: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x132600u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_132604:
    // 0x132604: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x132604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x132608: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x132608u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13260c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13260cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x132610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x132610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x132614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x132614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x132618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x132618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13261c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13261cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x132620: 0x3e00008  jr          $ra
    ctx->pc = 0x132620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132620u;
        // 0x132624: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x132628u;
    // 0x132628: 0x0  nop
    ctx->pc = 0x132628u;
    // NOP
    // 0x13262c: 0x0  nop
    ctx->pc = 0x13262cu;
    // NOP
    ctx->pc = 0x132630u;
}
