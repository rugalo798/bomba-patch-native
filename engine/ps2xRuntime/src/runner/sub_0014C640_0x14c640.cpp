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

// Function: sub_0014C640
// Address: 0x14c640 - 0x14c790
void sub_0014C640_0x14c640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C640_0x14c640");
#endif

    switch (ctx->pc) {
        case 0x14c668u: goto label_14c668;
        case 0x14c67cu: goto label_14c67c;
        case 0x14c688u: goto label_14c688;
        case 0x14c6a4u: goto label_14c6a4;
        case 0x14c6c0u: goto label_14c6c0;
        case 0x14c6f4u: goto label_14c6f4;
        case 0x14c748u: goto label_14c748;
        case 0x14c758u: goto label_14c758;
        case 0x14c760u: goto label_14c760;
        case 0x14c768u: goto label_14c768;
        default: break;
    }

    ctx->pc = 0x14c640u;

    // 0x14c640: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14c640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14c644: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14c644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14c648: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14c648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14c64c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c650: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x14c650u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c654: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c658: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x14c658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c65c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c660: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C660u;
    SET_GPR_U32(ctx, 31, 0x14C668u);
    ctx->pc = 0x14C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C660u;
    // 0x14c664: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C660u, 0x14C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C668u;
label_14c668:
    // 0x14c668: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14c668u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c66c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x14c66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c670: 0x9682002e  lhu         $v0, 0x2E($s4)
    ctx->pc = 0x14c670u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 46)));
    // 0x14c674: 0xc050248  jal         func_140920
    ctx->pc = 0x14C674u;
    SET_GPR_U32(ctx, 31, 0x14C67Cu);
    ctx->pc = 0x14C678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C674u;
    // 0x14c678: 0x28b03  sra         $s1, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14C674u, 0x14C67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C67Cu;
label_14c67c:
    // 0x14c67c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c67cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c680: 0xc05024c  jal         func_140930
    ctx->pc = 0x14C680u;
    SET_GPR_U32(ctx, 31, 0x14C688u);
    ctx->pc = 0x14C684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C680u;
    // 0x14c684: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14C680u, 0x14C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C688u;
label_14c688:
    // 0x14c688: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c68c: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x14c68cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c690: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x14C690u;
    {
        const bool branch_taken_0x14c690 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c690) {
            ctx->pc = 0x14C6D0u;
            goto label_14c6d0;
        }
    }
    ctx->pc = 0x14C698u;
    // 0x14c698: 0x92850019  lbu         $a1, 0x19($s4)
    ctx->pc = 0x14c698u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 25)));
    // 0x14c69c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14c69cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14c6a0: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x14c6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_14c6a4:
    // 0x14c6a4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x14c6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c6a8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x14c6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14c6ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14c6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c6b0: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C6B0u;
    {
        const bool branch_taken_0x14c6b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c6b0) {
            ctx->pc = 0x14C6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C6B0u;
            // 0x14c6b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C6C0u;
            goto label_14c6c0;
        }
    }
    ctx->pc = 0x14C6B8u;
    // 0x14c6b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14C6B8u;
    {
        const bool branch_taken_0x14c6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6B8u;
        // 0x14c6bc: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c6b8) {
            ctx->pc = 0x14C6D8u;
            goto label_14c6d8;
        }
    }
    ctx->pc = 0x14C6C0u;
label_14c6c0:
    // 0x14c6c0: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x14c6c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c6c4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14C6C4u;
    {
        const bool branch_taken_0x14c6c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c6c4) {
            ctx->pc = 0x14C6A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c6a4;
        }
    }
    ctx->pc = 0x14C6CCu;
    // 0x14c6cc: 0x0  nop
    ctx->pc = 0x14c6ccu;
    // NOP
label_14c6d0:
    // 0x14c6d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c6d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c6d4: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x14c6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_14c6d8:
    // 0x14c6d8: 0x6200019  bltz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C6D8u;
    {
        const bool branch_taken_0x14c6d8 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x14c6d8) {
            ctx->pc = 0x14C740u;
            goto label_14c740;
        }
    }
    ctx->pc = 0x14C6E0u;
    // 0x14c6e0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14c6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14c6e4: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x14c6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c6e8: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x14c6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x14c6ec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c6f0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x14c6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14c6f4:
    // 0x14c6f4: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x14c6f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14c6f8: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x14c6f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14c6fc: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C6FCu;
    {
        const bool branch_taken_0x14c6fc = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14C700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C6FCu;
        // 0x14c700: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c6fc) {
            ctx->pc = 0x14C70Cu;
            goto label_14c70c;
        }
    }
    ctx->pc = 0x14C704u;
    // 0x14c704: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14c704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14c708: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c708u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c70c:
    // 0x14c70c: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x14c70cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14c710: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x14c710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x14c714: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C714u;
    {
        const bool branch_taken_0x14c714 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C714u;
        // 0x14c718: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c714) {
            ctx->pc = 0x14C724u;
            goto label_14c724;
        }
    }
    ctx->pc = 0x14C71Cu;
    // 0x14c71c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c720: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14c720u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14c724:
    // 0x14c724: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x14c724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c728: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C728u;
    {
        const bool branch_taken_0x14c728 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x14C72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C728u;
        // 0x14c72c: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c728) {
            ctx->pc = 0x14C738u;
            goto label_14c738;
        }
    }
    ctx->pc = 0x14C730u;
    // 0x14c730: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14c734: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c734u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c738:
    // 0x14c738: 0x621ffee  bgez        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14C738u;
    {
        const bool branch_taken_0x14c738 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C738u;
        // 0x14c73c: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c738) {
            ctx->pc = 0x14C6F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c6f4;
        }
    }
    ctx->pc = 0x14C740u;
label_14c740:
    // 0x14c740: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C740u;
    SET_GPR_U32(ctx, 31, 0x14C748u);
    ctx->pc = 0x14C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C740u;
    // 0x14c744: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C740u, 0x14C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C748u;
label_14c748:
    // 0x14c748: 0x2606ffc0  addiu       $a2, $s0, -0x40
    ctx->pc = 0x14c748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x14c74c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c750: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C750u;
    SET_GPR_U32(ctx, 31, 0x14C758u);
    ctx->pc = 0x14C754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C750u;
    // 0x14c754: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C750u, 0x14C758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C758u;
label_14c758:
    // 0x14c758: 0xc050240  jal         func_140900
    ctx->pc = 0x14C758u;
    SET_GPR_U32(ctx, 31, 0x14C760u);
    ctx->pc = 0x14C75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C758u;
    // 0x14c75c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C758u, 0x14C760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C760u;
label_14c760:
    // 0x14c760: 0xc050218  jal         func_140860
    ctx->pc = 0x14C760u;
    SET_GPR_U32(ctx, 31, 0x14C768u);
    ctx->pc = 0x14C764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C760u;
    // 0x14c764: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14C760u, 0x14C768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C768u;
label_14c768:
    // 0x14c768: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14c768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14c76c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14c76cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14c770: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14c770u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c774: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c774u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c77c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c77cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c780: 0x3e00008  jr          $ra
    ctx->pc = 0x14C780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C780u;
        // 0x14c784: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C788u;
    // 0x14c788: 0x0  nop
    ctx->pc = 0x14c788u;
    // NOP
    // 0x14c78c: 0x0  nop
    ctx->pc = 0x14c78cu;
    // NOP
    ctx->pc = 0x14c790u;
}
