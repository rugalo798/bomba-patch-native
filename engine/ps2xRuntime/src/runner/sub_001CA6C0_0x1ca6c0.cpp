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

// Function: sub_001CA6C0
// Address: 0x1ca6c0 - 0x1ca8b0
void sub_001CA6C0_0x1ca6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CA6C0_0x1ca6c0");
#endif

    switch (ctx->pc) {
        case 0x1ca718u: goto label_1ca718;
        case 0x1ca728u: goto label_1ca728;
        case 0x1ca738u: goto label_1ca738;
        case 0x1ca74cu: goto label_1ca74c;
        case 0x1ca760u: goto label_1ca760;
        case 0x1ca76cu: goto label_1ca76c;
        case 0x1ca78cu: goto label_1ca78c;
        case 0x1ca810u: goto label_1ca810;
        case 0x1ca844u: goto label_1ca844;
        case 0x1ca86cu: goto label_1ca86c;
        case 0x1ca874u: goto label_1ca874;
        default: break;
    }

    ctx->pc = 0x1ca6c0u;

    // 0x1ca6c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1ca6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1ca6c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ca6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ca6c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ca6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ca6cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ca6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ca6d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ca6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ca6d4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1ca6d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ca6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ca6dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ca6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ca6e0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ca6e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6e4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ca6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ca6e8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1ca6e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ca6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ca6f0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1ca6f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ca6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ca6f8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1ca6f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca6fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ca6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ca700: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1ca700u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca704: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x1ca704u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x1ca708: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ca708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca70c: 0x2610a590  addiu       $s0, $s0, -0x5A70
    ctx->pc = 0x1ca70cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944144));
    // 0x1ca710: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1CA710u;
    SET_GPR_U32(ctx, 31, 0x1CA718u);
    ctx->pc = 0x1CA714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA710u;
    // 0x1ca714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1CA710u, 0x1CA718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA718u;
label_1ca718:
    // 0x1ca718: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1ca718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1ca71c: 0x7845ba40  lq          $a1, -0x45C0($v0)
    ctx->pc = 0x1ca71cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x37BA40u));
    // 0x1ca720: 0xc040dde  jal         func_103778
    ctx->pc = 0x1CA720u;
    SET_GPR_U32(ctx, 31, 0x1CA728u);
    ctx->pc = 0x1CA724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA720u;
    // 0x1ca724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1CA720u, 0x1CA728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA728u;
label_1ca728:
    // 0x1ca728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ca728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca72c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1ca72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ca730: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CA730u;
    SET_GPR_U32(ctx, 31, 0x1CA738u);
    ctx->pc = 0x1CA734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA730u;
    // 0x1ca734: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CA730u, 0x1CA738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA738u;
label_1ca738:
    // 0x1ca738: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ca738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ca73c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ca73cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca740: 0xdc46a5c0  ld          $a2, -0x5A40($v0)
    ctx->pc = 0x1ca740u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5C0u));
    // 0x1ca744: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CA744u;
    SET_GPR_U32(ctx, 31, 0x1CA74Cu);
    ctx->pc = 0x1CA748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA744u;
    // 0x1ca748: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CA744u, 0x1CA74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA74Cu;
label_1ca74c:
    // 0x1ca74c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1ca74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1ca750: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ca750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca754: 0xdc46a5b8  ld          $a2, -0x5A48($v0)
    ctx->pc = 0x1ca754u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50A5B8u));
    // 0x1ca758: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CA758u;
    SET_GPR_U32(ctx, 31, 0x1CA760u);
    ctx->pc = 0x1CA75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA758u;
    // 0x1ca75c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CA758u, 0x1CA760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA760u;
label_1ca760:
    // 0x1ca760: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x1ca760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1ca764: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x1CA764u;
    {
        const bool branch_taken_0x1ca764 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA764u;
        // 0x1ca768: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca764) {
            ctx->pc = 0x1CA864u;
            goto label_1ca864;
        }
    }
    ctx->pc = 0x1CA76Cu;
label_1ca76c:
    // 0x1ca76c: 0x9e220000  lwu         $v0, 0x0($s1)
    ctx->pc = 0x1ca76cu;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ca770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ca770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca774: 0x9e430000  lwu         $v1, 0x0($s2)
    ctx->pc = 0x1ca774u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ca778: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ca778u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ca77c: 0x8e9e0000  lw          $fp, 0x0($s4)
    ctx->pc = 0x1ca77cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ca780: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ca780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ca784: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CA784u;
    SET_GPR_U32(ctx, 31, 0x1CA78Cu);
    ctx->pc = 0x1CA788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA784u;
    // 0x1ca788: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CA784u, 0x1CA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA78Cu;
label_1ca78c:
    // 0x1ca78c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1ca78cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ca790: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ca790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ca794: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA794u;
    {
        const bool branch_taken_0x1ca794 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca794) {
            ctx->pc = 0x1CA798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA794u;
            // 0x1ca798: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA7A0u;
            goto label_1ca7a0;
        }
    }
    ctx->pc = 0x1CA79Cu;
    // 0x1ca79c: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1ca79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ca7a0:
    // 0x1ca7a0: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x1ca7a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x1ca7a4: 0xa3a200a8  sb          $v0, 0xA8($sp)
    ctx->pc = 0x1ca7a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 168), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ca7a8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ca7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ca7ac: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA7ACu;
    {
        const bool branch_taken_0x1ca7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca7ac) {
            ctx->pc = 0x1CA7B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA7ACu;
            // 0x1ca7b0: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA7B8u;
            goto label_1ca7b8;
        }
    }
    ctx->pc = 0x1CA7B4u;
    // 0x1ca7b4: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1ca7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ca7b8:
    // 0x1ca7b8: 0x27a200a9  addiu       $v0, $sp, 0xA9
    ctx->pc = 0x1ca7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 169));
    // 0x1ca7bc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1ca7bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca7c0: 0x92630002  lbu         $v1, 0x2($s3)
    ctx->pc = 0x1ca7c0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x1ca7c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ca7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ca7c8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA7C8u;
    {
        const bool branch_taken_0x1ca7c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca7c8) {
            ctx->pc = 0x1CA7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA7C8u;
            // 0x1ca7cc: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA7D4u;
            goto label_1ca7d4;
        }
    }
    ctx->pc = 0x1CA7D0u;
    // 0x1ca7d0: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1ca7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ca7d4:
    // 0x1ca7d4: 0x27a200aa  addiu       $v0, $sp, 0xAA
    ctx->pc = 0x1ca7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 170));
    // 0x1ca7d8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1ca7d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca7dc: 0x92630003  lbu         $v1, 0x3($s3)
    ctx->pc = 0x1ca7dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x1ca7e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ca7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ca7e4: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CA7E4u;
    {
        const bool branch_taken_0x1ca7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ca7e4) {
            ctx->pc = 0x1CA7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CA7E4u;
            // 0x1ca7e8: 0x31843  sra         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CA7F0u;
            goto label_1ca7f0;
        }
    }
    ctx->pc = 0x1CA7ECu;
    // 0x1ca7ec: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x1ca7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1ca7f0:
    // 0x1ca7f0: 0x27a200ab  addiu       $v0, $sp, 0xAB
    ctx->pc = 0x1ca7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 171));
    // 0x1ca7f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ca7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca7f8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1ca7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ca7fc: 0x27a200ac  addiu       $v0, $sp, 0xAC
    ctx->pc = 0x1ca7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1ca800: 0xac5e0000  sw          $fp, 0x0($v0)
    ctx->pc = 0x1ca800u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 30));
    // 0x1ca804: 0xdfa600a8  ld          $a2, 0xA8($sp)
    ctx->pc = 0x1ca804u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1ca808: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CA808u;
    SET_GPR_U32(ctx, 31, 0x1CA810u);
    ctx->pc = 0x1CA80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA808u;
    // 0x1ca80c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CA808u, 0x1CA810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA810u;
label_1ca810:
    // 0x1ca810: 0x8ea70004  lw          $a3, 0x4($s5)
    ctx->pc = 0x1ca810u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x1ca814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ca814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ca818: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1ca818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1ca81c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1ca81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ca820: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x1ca820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1ca824: 0x8ea60000  lw          $a2, 0x0($s5)
    ctx->pc = 0x1ca824u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ca828: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ca828u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ca82c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1ca82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1ca830: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1ca830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1ca834: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1ca834u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1ca838: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1ca838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1ca83c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1CA83Cu;
    SET_GPR_U32(ctx, 31, 0x1CA844u);
    ctx->pc = 0x1CA840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA83Cu;
    // 0x1ca840: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1CA83Cu, 0x1CA844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA844u;
label_1ca844:
    // 0x1ca844: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ca844u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1ca848: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1ca848u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1ca84c: 0x2d7102a  slt         $v0, $s6, $s7
    ctx->pc = 0x1ca84cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1ca850: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1ca850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1ca854: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1ca854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1ca858: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1ca858u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1ca85c: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1CA85Cu;
    {
        const bool branch_taken_0x1ca85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA85Cu;
        // 0x1ca860: 0x26b50010  addiu       $s5, $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca85c) {
            ctx->pc = 0x1CA76Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ca76c;
        }
    }
    ctx->pc = 0x1CA864u;
label_1ca864:
    // 0x1ca864: 0xc040de4  jal         func_103790
    ctx->pc = 0x1CA864u;
    SET_GPR_U32(ctx, 31, 0x1CA86Cu);
    ctx->pc = 0x1CA868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA864u;
    // 0x1ca868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1CA864u, 0x1CA86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA86Cu;
label_1ca86c:
    // 0x1ca86c: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1CA86Cu;
    SET_GPR_U32(ctx, 31, 0x1CA874u);
    ctx->pc = 0x1CA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA86Cu;
    // 0x1ca870: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1CA86Cu, 0x1CA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA874u;
label_1ca874:
    // 0x1ca874: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ca874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ca878: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ca878u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ca87c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ca87cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ca880: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ca880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca884: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ca884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca888: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca888u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca88c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ca88cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca890: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ca890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca89c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA89Cu;
        // 0x1ca8a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA8A4u;
    // 0x1ca8a4: 0x0  nop
    ctx->pc = 0x1ca8a4u;
    // NOP
    // 0x1ca8a8: 0x0  nop
    ctx->pc = 0x1ca8a8u;
    // NOP
    // 0x1ca8ac: 0x0  nop
    ctx->pc = 0x1ca8acu;
    // NOP
    ctx->pc = 0x1ca8b0u;
}
