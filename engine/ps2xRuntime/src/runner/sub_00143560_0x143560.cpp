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

// Function: sub_00143560
// Address: 0x143560 - 0x143970
void sub_00143560_0x143560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143560_0x143560");
#endif

    switch (ctx->pc) {
        case 0x14359cu: goto label_14359c;
        case 0x1435acu: goto label_1435ac;
        case 0x1435b4u: goto label_1435b4;
        case 0x1435c4u: goto label_1435c4;
        case 0x1435e0u: goto label_1435e0;
        case 0x143624u: goto label_143624;
        case 0x143638u: goto label_143638;
        case 0x14364cu: goto label_14364c;
        case 0x143668u: goto label_143668;
        case 0x14368cu: goto label_14368c;
        case 0x14369cu: goto label_14369c;
        case 0x1436a8u: goto label_1436a8;
        case 0x1436e0u: goto label_1436e0;
        case 0x143710u: goto label_143710;
        case 0x143738u: goto label_143738;
        case 0x143760u: goto label_143760;
        case 0x14377cu: goto label_14377c;
        case 0x143784u: goto label_143784;
        case 0x1437acu: goto label_1437ac;
        case 0x1437c8u: goto label_1437c8;
        case 0x1437ecu: goto label_1437ec;
        case 0x1437f8u: goto label_1437f8;
        case 0x143804u: goto label_143804;
        case 0x143810u: goto label_143810;
        case 0x143864u: goto label_143864;
        case 0x143878u: goto label_143878;
        case 0x14388cu: goto label_14388c;
        case 0x1438a0u: goto label_1438a0;
        case 0x1438c4u: goto label_1438c4;
        case 0x1438d4u: goto label_1438d4;
        case 0x1438e0u: goto label_1438e0;
        case 0x143904u: goto label_143904;
        case 0x143910u: goto label_143910;
        case 0x14391cu: goto label_14391c;
        case 0x143928u: goto label_143928;
        case 0x143938u: goto label_143938;
        default: break;
    }

    ctx->pc = 0x143560u;

    // 0x143560: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x143560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x143564: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x143564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x143568: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x143568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14356c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x143570: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x143570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x143574: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x143574u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143578: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x143578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14357c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14357cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143580: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x143580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x143584: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x143584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143588: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x143588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14358c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x143590: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x143594: 0xc050e88  jal         func_143A20
    ctx->pc = 0x143594u;
    SET_GPR_U32(ctx, 31, 0x14359Cu);
    ctx->pc = 0x143598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143594u;
    // 0x143598: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A20u, 0x143594u, 0x14359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14359Cu;
label_14359c:
    // 0x14359c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x14359cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1435a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1435a4: 0xc050e88  jal         func_143A20
    ctx->pc = 0x1435A4u;
    SET_GPR_U32(ctx, 31, 0x1435ACu);
    ctx->pc = 0x1435A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1435A4u;
    // 0x1435a8: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143A20u, 0x1435A4u, 0x1435ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1435ACu;
label_1435ac:
    // 0x1435ac: 0x12800054  beqz        $s4, . + 4 + (0x54 << 2)
    ctx->pc = 0x1435ACu;
    {
        const bool branch_taken_0x1435ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1435B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1435ACu;
        // 0x1435b0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1435ac) {
            ctx->pc = 0x143700u;
            goto label_143700;
        }
    }
    ctx->pc = 0x1435B4u;
label_1435b4:
    // 0x1435b4: 0x12800068  beqz        $s4, . + 4 + (0x68 << 2)
    ctx->pc = 0x1435B4u;
    {
        const bool branch_taken_0x1435b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1435b4) {
            ctx->pc = 0x143758u;
            goto label_143758;
        }
    }
    ctx->pc = 0x1435BCu;
    // 0x1435bc: 0xc0493b4  jal         func_124ED0
    ctx->pc = 0x1435BCu;
    SET_GPR_U32(ctx, 31, 0x1435C4u);
    ctx->pc = 0x1435C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1435BCu;
    // 0x1435c0: 0x8e840018  lw          $a0, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124ED0u, 0x1435BCu, 0x1435C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1435C4u;
label_1435c4:
    // 0x1435c4: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x1435C4u;
    {
        const bool branch_taken_0x1435c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1435c4) {
            ctx->pc = 0x143710u;
            goto label_143710;
        }
    }
    ctx->pc = 0x1435CCu;
    // 0x1435cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1435ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435d0: 0x26850010  addiu       $a1, $s4, 0x10
    ctx->pc = 0x1435d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1435d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1435d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1435d8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1435D8u;
    SET_GPR_U32(ctx, 31, 0x1435E0u);
    ctx->pc = 0x1435DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1435D8u;
    // 0x1435dc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1435D8u, 0x1435E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1435E0u;
label_1435e0:
    // 0x1435e0: 0x1280008b  beqz        $s4, . + 4 + (0x8B << 2)
    ctx->pc = 0x1435E0u;
    {
        const bool branch_taken_0x1435e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1435e0) {
            ctx->pc = 0x143810u;
            goto label_143810;
        }
    }
    ctx->pc = 0x1435E8u;
    // 0x1435e8: 0x96660010  lhu         $a2, 0x10($s3)
    ctx->pc = 0x1435e8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1435ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1435ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1435f0: 0x92830028  lbu         $v1, 0x28($s4)
    ctx->pc = 0x1435f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x1435f4: 0x24848e60  addiu       $a0, $a0, -0x71A0
    ctx->pc = 0x1435f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938208));
    // 0x1435f8: 0x8691006c  lh          $s1, 0x6C($s4)
    ctx->pc = 0x1435f8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 108)));
    // 0x1435fc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1435fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143600: 0x92820029  lbu         $v0, 0x29($s4)
    ctx->pc = 0x143600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 41)));
    // 0x143604: 0x86900024  lh          $s0, 0x24($s4)
    ctx->pc = 0x143604u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x143608: 0x86960026  lh          $s6, 0x26($s4)
    ctx->pc = 0x143608u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x14360c: 0x266f021  addu        $fp, $s3, $a2
    ctx->pc = 0x14360cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x143610: 0x3ac3c  dsll32      $s5, $v1, 16
    ctx->pc = 0x143610u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) << (32 + 16));
    // 0x143614: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x143614u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x143618: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x143618u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14361c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x14361Cu;
    SET_GPR_U32(ctx, 31, 0x143624u);
    ctx->pc = 0x143620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14361Cu;
    // 0x143620: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x14361Cu, 0x143624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143624u;
label_143624:
    // 0x143624: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x143624u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x143628: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143628u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14362c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14362cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x143630: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143630u;
    SET_GPR_U32(ctx, 31, 0x143638u);
    ctx->pc = 0x143634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143630u;
    // 0x143634: 0x24848e90  addiu       $a0, $a0, -0x7170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143630u, 0x143638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143638u;
label_143638:
    // 0x143638: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x143638u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x14363c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14363cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143640: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x143640u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x143644: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143644u;
    SET_GPR_U32(ctx, 31, 0x14364Cu);
    ctx->pc = 0x143648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143644u;
    // 0x143648: 0x24848ea0  addiu       $a0, $a0, -0x7160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143644u, 0x14364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14364Cu;
label_14364c:
    // 0x14364c: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x14364cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x143650: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143654: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x143654u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x143658: 0x24848eb0  addiu       $a0, $a0, -0x7150
    ctx->pc = 0x143658u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938288));
    // 0x14365c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x14365cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x143660: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143660u;
    SET_GPR_U32(ctx, 31, 0x143668u);
    ctx->pc = 0x143664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143660u;
    // 0x143664: 0x70402e28  paddub      $a1, $v0, $zero (Delay Slot)
    SET_GPR_VEC(ctx, 5, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143660u, 0x143668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143668u;
label_143668:
    // 0x143668: 0x103c3c  dsll32      $a3, $s0, 16
    ctx->pc = 0x143668u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14366c: 0x16443c  dsll32      $t0, $s6, 16
    ctx->pc = 0x14366cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 22) << (32 + 16));
    // 0x143670: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143674: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x143674u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x143678: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x143678u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x14367c: 0x24848ec0  addiu       $a0, $a0, -0x7140
    ctx->pc = 0x14367cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938304));
    // 0x143680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x143680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143684: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143684u;
    SET_GPR_U32(ctx, 31, 0x14368Cu);
    ctx->pc = 0x143688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143684u;
    // 0x143688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143684u, 0x14368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14368Cu;
label_14368c:
    // 0x14368c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14368cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143690: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x143690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143694: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143694u;
    SET_GPR_U32(ctx, 31, 0x14369Cu);
    ctx->pc = 0x143698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143694u;
    // 0x143698: 0x24848ed8  addiu       $a0, $a0, -0x7128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143694u, 0x14369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14369Cu;
label_14369c:
    // 0x14369c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14369cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1436a0: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1436A0u;
    SET_GPR_U32(ctx, 31, 0x1436A8u);
    ctx->pc = 0x1436A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1436A0u;
    // 0x1436a4: 0x24848ef0  addiu       $a0, $a0, -0x7110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1436A0u, 0x1436A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1436A8u;
label_1436a8:
    // 0x1436a8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1436a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1436ac: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1436acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1436b0: 0x14430045  bne         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1436B0u;
    {
        const bool branch_taken_0x1436b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1436b0) {
            ctx->pc = 0x1437C8u;
            goto label_1437c8;
        }
    }
    ctx->pc = 0x1436B8u;
    // 0x1436b8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1436b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1436bc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1436bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1436c0: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x1436c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x1436c4: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x1436c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x1436c8: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x1436c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x1436cc: 0x24a58c90  addiu       $a1, $a1, -0x7370
    ctx->pc = 0x1436ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937744));
    // 0x1436d0: 0x2406035e  addiu       $a2, $zero, 0x35E
    ctx->pc = 0x1436d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 862));
    // 0x1436d4: 0x24e78f20  addiu       $a3, $a3, -0x70E0
    ctx->pc = 0x1436d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938400));
    // 0x1436d8: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1436D8u;
    SET_GPR_U32(ctx, 31, 0x1436E0u);
    ctx->pc = 0x1436DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1436D8u;
    // 0x1436dc: 0x25088f30  addiu       $t0, $t0, -0x70D0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1436D8u, 0x1436E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1436E0u;
label_1436e0:
    // 0x1436e0: 0x0  nop
    ctx->pc = 0x1436e0u;
    // NOP
    // 0x1436e4: 0x0  nop
    ctx->pc = 0x1436e4u;
    // NOP
    // 0x1436e8: 0x0  nop
    ctx->pc = 0x1436e8u;
    // NOP
    // 0x1436ec: 0x0  nop
    ctx->pc = 0x1436ecu;
    // NOP
    // 0x1436f0: 0x0  nop
    ctx->pc = 0x1436f0u;
    // NOP
    // 0x1436f4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1436F4u;
    {
        const bool branch_taken_0x1436f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1436f4) {
            ctx->pc = 0x1436E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1436e0;
        }
    }
    ctx->pc = 0x1436FCu;
    // 0x1436fc: 0x0  nop
    ctx->pc = 0x1436fcu;
    // NOP
label_143700:
    // 0x143700: 0x1640ffac  bnez        $s2, . + 4 + (-0x54 << 2)
    ctx->pc = 0x143700u;
    {
        const bool branch_taken_0x143700 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x143700) {
            ctx->pc = 0x1435B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1435b4;
        }
    }
    ctx->pc = 0x143708u;
    // 0x143708: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x143708u;
    {
        const bool branch_taken_0x143708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143708u;
        // 0x14370c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143708) {
            ctx->pc = 0x14393Cu;
            goto label_14393c;
        }
    }
    ctx->pc = 0x143710u;
label_143710:
    // 0x143710: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143710u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143714: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x143718: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x143718u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x14371c: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x14371cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x143720: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x143720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x143724: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x143724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x143728: 0x240600cb  addiu       $a2, $zero, 0xCB
    ctx->pc = 0x143728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x14372c: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x14372cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x143730: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143730u;
    SET_GPR_U32(ctx, 31, 0x143738u);
    ctx->pc = 0x143734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143730u;
    // 0x143734: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143730u, 0x143738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143738u;
label_143738:
    // 0x143738: 0x0  nop
    ctx->pc = 0x143738u;
    // NOP
    // 0x14373c: 0x0  nop
    ctx->pc = 0x14373cu;
    // NOP
    // 0x143740: 0x0  nop
    ctx->pc = 0x143740u;
    // NOP
    // 0x143744: 0x0  nop
    ctx->pc = 0x143744u;
    // NOP
    // 0x143748: 0x0  nop
    ctx->pc = 0x143748u;
    // NOP
    // 0x14374c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14374Cu;
    {
        const bool branch_taken_0x14374c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14374c) {
            ctx->pc = 0x143738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_143738;
        }
    }
    ctx->pc = 0x143754u;
    // 0x143754: 0x0  nop
    ctx->pc = 0x143754u;
    // NOP
label_143758:
    // 0x143758: 0xc0493b4  jal         func_124ED0
    ctx->pc = 0x143758u;
    SET_GPR_U32(ctx, 31, 0x143760u);
    ctx->pc = 0x14375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143758u;
    // 0x14375c: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124ED0u, 0x143758u, 0x143760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143760u;
label_143760:
    // 0x143760: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x143760u;
    {
        const bool branch_taken_0x143760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143760) {
            ctx->pc = 0x143784u;
            goto label_143784;
        }
    }
    ctx->pc = 0x143768u;
    // 0x143768: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x143768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14376c: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x14376cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x143770: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x143770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143774: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x143774u;
    SET_GPR_U32(ctx, 31, 0x14377Cu);
    ctx->pc = 0x143778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143774u;
    // 0x143778: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x143774u, 0x14377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14377Cu;
label_14377c:
    // 0x14377c: 0x1000ff98  b           . + 4 + (-0x68 << 2)
    ctx->pc = 0x14377Cu;
    {
        const bool branch_taken_0x14377c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14377c) {
            ctx->pc = 0x1435E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1435e0;
        }
    }
    ctx->pc = 0x143784u;
label_143784:
    // 0x143784: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143788: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x143788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x14378c: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x14378cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x143790: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x143790u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x143794: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x143794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x143798: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x143798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x14379c: 0x240600cb  addiu       $a2, $zero, 0xCB
    ctx->pc = 0x14379cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x1437a0: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x1437a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x1437a4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1437A4u;
    SET_GPR_U32(ctx, 31, 0x1437ACu);
    ctx->pc = 0x1437A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1437A4u;
    // 0x1437a8: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1437A4u, 0x1437ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1437ACu;
label_1437ac:
    // 0x1437ac: 0x0  nop
    ctx->pc = 0x1437acu;
    // NOP
    // 0x1437b0: 0x0  nop
    ctx->pc = 0x1437b0u;
    // NOP
    // 0x1437b4: 0x0  nop
    ctx->pc = 0x1437b4u;
    // NOP
    // 0x1437b8: 0x0  nop
    ctx->pc = 0x1437b8u;
    // NOP
    // 0x1437bc: 0x0  nop
    ctx->pc = 0x1437bcu;
    // NOP
    // 0x1437c0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1437C0u;
    {
        const bool branch_taken_0x1437c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1437c0) {
            ctx->pc = 0x1437ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1437ac;
        }
    }
    ctx->pc = 0x1437C8u;
label_1437c8:
    // 0x1437c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1437c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1437ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437d0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1437d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437d4: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x1437d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437d8: 0x2c0582d  daddu       $t3, $s6, $zero
    ctx->pc = 0x1437d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437dc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1437dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1437e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1437e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437e4: 0xc04052a  jal         func_1014A8
    ctx->pc = 0x1437E4u;
    SET_GPR_U32(ctx, 31, 0x1437ECu);
    ctx->pc = 0x1437E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1437E4u;
    // 0x1437e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1014A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1014A8u, 0x1437E4u, 0x1437ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1437ECu;
label_1437ec:
    // 0x1437ec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1437ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1437f0: 0xc041716  jal         func_105C58
    ctx->pc = 0x1437F0u;
    SET_GPR_U32(ctx, 31, 0x1437F8u);
    ctx->pc = 0x1437F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1437F0u;
    // 0x1437f4: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x1437F0u, 0x1437F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1437F8u;
label_1437f8:
    // 0x1437f8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1437f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1437fc: 0xc04057a  jal         func_1015E8
    ctx->pc = 0x1437FCu;
    SET_GPR_U32(ctx, 31, 0x143804u);
    ctx->pc = 0x143800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1437FCu;
    // 0x143800: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1015E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1015E8u, 0x1437FCu, 0x143804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143804u;
label_143804:
    // 0x143804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x143804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143808: 0xc040464  jal         func_101190
    ctx->pc = 0x143808u;
    SET_GPR_U32(ctx, 31, 0x143810u);
    ctx->pc = 0x14380Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143808u;
    // 0x14380c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x143808u, 0x143810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143810u;
label_143810:
    // 0x143810: 0x12400049  beqz        $s2, . + 4 + (0x49 << 2)
    ctx->pc = 0x143810u;
    {
        const bool branch_taken_0x143810 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x143810) {
            ctx->pc = 0x143938u;
            goto label_143938;
        }
    }
    ctx->pc = 0x143818u;
    // 0x143818: 0x96680012  lhu         $t0, 0x12($s3)
    ctx->pc = 0x143818u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x14381c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14381cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143820: 0x9247002c  lbu         $a3, 0x2C($s2)
    ctx->pc = 0x143820u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x143824: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x143824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143828: 0x9243002e  lbu         $v1, 0x2E($s2)
    ctx->pc = 0x143828u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x14382c: 0x24848f90  addiu       $a0, $a0, -0x7070
    ctx->pc = 0x14382cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938512));
    // 0x143830: 0x9242002f  lbu         $v0, 0x2F($s2)
    ctx->pc = 0x143830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 47)));
    // 0x143834: 0x8656006c  lh          $s6, 0x6C($s2)
    ctx->pc = 0x143834u;
    SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x143838: 0x9246002d  lbu         $a2, 0x2D($s2)
    ctx->pc = 0x143838u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x14383c: 0x268a821  addu        $s5, $s3, $t0
    ctx->pc = 0x14383cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 8)));
    // 0x143840: 0x7a43c  dsll32      $s4, $a3, 16
    ctx->pc = 0x143840u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) << (32 + 16));
    // 0x143844: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x143844u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x143848: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x143848u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14384c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14384cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x143850: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x143850u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x143854: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x143854u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x143858: 0x6943c  dsll32      $s2, $a2, 16
    ctx->pc = 0x143858u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) << (32 + 16));
    // 0x14385c: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x14385Cu;
    SET_GPR_U32(ctx, 31, 0x143864u);
    ctx->pc = 0x143860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14385Cu;
    // 0x143860: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x14385Cu, 0x143864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143864u;
label_143864:
    // 0x143864: 0x162c3c  dsll32      $a1, $s6, 16
    ctx->pc = 0x143864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) << (32 + 16));
    // 0x143868: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14386c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14386cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x143870: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143870u;
    SET_GPR_U32(ctx, 31, 0x143878u);
    ctx->pc = 0x143874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143870u;
    // 0x143874: 0x24848e90  addiu       $a0, $a0, -0x7170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143870u, 0x143878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143878u;
label_143878:
    // 0x143878: 0x142c3c  dsll32      $a1, $s4, 16
    ctx->pc = 0x143878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) << (32 + 16));
    // 0x14387c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x14387cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143880: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x143880u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x143884: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143884u;
    SET_GPR_U32(ctx, 31, 0x14388Cu);
    ctx->pc = 0x143888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143884u;
    // 0x143888: 0x24848ea0  addiu       $a0, $a0, -0x7160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143884u, 0x14388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14388Cu;
label_14388c:
    // 0x14388c: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x14388cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x143890: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x143890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x143894: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x143894u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x143898: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x143898u;
    SET_GPR_U32(ctx, 31, 0x1438A0u);
    ctx->pc = 0x14389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143898u;
    // 0x14389c: 0x24848eb0  addiu       $a0, $a0, -0x7150 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x143898u, 0x1438A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1438A0u;
label_1438a0:
    // 0x1438a0: 0x113c3c  dsll32      $a3, $s1, 16
    ctx->pc = 0x1438a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1438a4: 0x10443c  dsll32      $t0, $s0, 16
    ctx->pc = 0x1438a4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1438a8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1438a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1438ac: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1438acu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1438b0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1438b0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1438b4: 0x24848ec0  addiu       $a0, $a0, -0x7140
    ctx->pc = 0x1438b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938304));
    // 0x1438b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1438b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438bc: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1438BCu;
    SET_GPR_U32(ctx, 31, 0x1438C4u);
    ctx->pc = 0x1438C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1438BCu;
    // 0x1438c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1438BCu, 0x1438C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1438C4u;
label_1438c4:
    // 0x1438c4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1438c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1438c8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1438c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438cc: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1438CCu;
    SET_GPR_U32(ctx, 31, 0x1438D4u);
    ctx->pc = 0x1438D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1438CCu;
    // 0x1438d0: 0x24848ed8  addiu       $a0, $a0, -0x7128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1438CCu, 0x1438D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1438D4u;
label_1438d4:
    // 0x1438d4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1438d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1438d8: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1438D8u;
    SET_GPR_U32(ctx, 31, 0x1438E0u);
    ctx->pc = 0x1438DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1438D8u;
    // 0x1438dc: 0x24848ef0  addiu       $a0, $a0, -0x7110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1438D8u, 0x1438E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1438E0u;
label_1438e0:
    // 0x1438e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1438e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438e4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1438e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1438e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438ec: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1438ecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438f0: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x1438f0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438f4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1438f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1438f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1438f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1438fc: 0xc04052a  jal         func_1014A8
    ctx->pc = 0x1438FCu;
    SET_GPR_U32(ctx, 31, 0x143904u);
    ctx->pc = 0x143900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1438FCu;
    // 0x143900: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1014A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1014A8u, 0x1438FCu, 0x143904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143904u;
label_143904:
    // 0x143904: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x143904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x143908: 0xc041716  jal         func_105C58
    ctx->pc = 0x143908u;
    SET_GPR_U32(ctx, 31, 0x143910u);
    ctx->pc = 0x14390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143908u;
    // 0x14390c: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x143908u, 0x143910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143910u;
label_143910:
    // 0x143910: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x143910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143914: 0xc04057a  jal         func_1015E8
    ctx->pc = 0x143914u;
    SET_GPR_U32(ctx, 31, 0x14391Cu);
    ctx->pc = 0x143918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143914u;
    // 0x143918: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1015E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1015E8u, 0x143914u, 0x14391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14391Cu;
label_14391c:
    // 0x14391c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x14391cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143920: 0xc040464  jal         func_101190
    ctx->pc = 0x143920u;
    SET_GPR_U32(ctx, 31, 0x143928u);
    ctx->pc = 0x143924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143920u;
    // 0x143924: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101190u, 0x143920u, 0x143928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143928u;
label_143928:
    // 0x143928: 0xa660003c  sh          $zero, 0x3C($s3)
    ctx->pc = 0x143928u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 60), (uint16_t)GPR_U32(ctx, 0));
    // 0x14392c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x14392cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143930: 0xc0502f4  jal         func_140BD0
    ctx->pc = 0x143930u;
    SET_GPR_U32(ctx, 31, 0x143938u);
    ctx->pc = 0x143934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143930u;
    // 0x143934: 0xa660003e  sh          $zero, 0x3E($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 62), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140BD0u, 0x143930u, 0x143938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143938u;
label_143938:
    // 0x143938: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x143938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_14393c:
    // 0x14393c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14393cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x143940: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x143940u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x143944: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x143944u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x143948: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x143948u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14394c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14394cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x143950: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x143950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x143954: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x143954u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143958: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14395c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14395cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143960: 0x3e00008  jr          $ra
    ctx->pc = 0x143960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143960u;
        // 0x143964: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143968u;
    // 0x143968: 0x0  nop
    ctx->pc = 0x143968u;
    // NOP
    // 0x14396c: 0x0  nop
    ctx->pc = 0x14396cu;
    // NOP
    ctx->pc = 0x143970u;
}
