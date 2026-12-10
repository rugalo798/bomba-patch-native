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

// Function: sub_0014C790
// Address: 0x14c790 - 0x14c8c0
void sub_0014C790_0x14c790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014C790_0x14c790");
#endif

    switch (ctx->pc) {
        case 0x14c7b8u: goto label_14c7b8;
        case 0x14c7c4u: goto label_14c7c4;
        case 0x14c7e0u: goto label_14c7e0;
        case 0x14c7fcu: goto label_14c7fc;
        case 0x14c82cu: goto label_14c82c;
        case 0x14c880u: goto label_14c880;
        case 0x14c890u: goto label_14c890;
        case 0x14c898u: goto label_14c898;
        case 0x14c8a0u: goto label_14c8a0;
        default: break;
    }

    ctx->pc = 0x14c790u;

    // 0x14c790: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14c790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14c794: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14c794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14c798: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14c798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14c79c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14c79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14c7a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x14c7a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c7a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14c7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c7a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c7ac: 0x9482002e  lhu         $v0, 0x2E($a0)
    ctx->pc = 0x14c7acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x14c7b0: 0xc050248  jal         func_140920
    ctx->pc = 0x14C7B0u;
    SET_GPR_U32(ctx, 31, 0x14C7B8u);
    ctx->pc = 0x14C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C7B0u;
    // 0x14c7b4: 0x28b03  sra         $s1, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14C7B0u, 0x14C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C7B8u;
label_14c7b8:
    // 0x14c7b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c7b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c7bc: 0xc05024c  jal         func_140930
    ctx->pc = 0x14C7BCu;
    SET_GPR_U32(ctx, 31, 0x14C7C4u);
    ctx->pc = 0x14C7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C7BCu;
    // 0x14c7c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14C7BCu, 0x14C7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C7C4u;
label_14c7c4:
    // 0x14c7c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c7c8: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x14c7c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c7cc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14C7CCu;
    {
        const bool branch_taken_0x14c7cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c7cc) {
            ctx->pc = 0x14C808u;
            goto label_14c808;
        }
    }
    ctx->pc = 0x14C7D4u;
    // 0x14c7d4: 0x92650019  lbu         $a1, 0x19($s3)
    ctx->pc = 0x14c7d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 25)));
    // 0x14c7d8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14c7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14c7dc: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x14c7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_14c7e0:
    // 0x14c7e0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x14c7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c7e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x14c7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14c7e8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14c7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c7ec: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C7ECu;
    {
        const bool branch_taken_0x14c7ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c7ec) {
            ctx->pc = 0x14C7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C7ECu;
            // 0x14c7f0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C7FCu;
            goto label_14c7fc;
        }
    }
    ctx->pc = 0x14C7F4u;
    // 0x14c7f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14C7F4u;
    {
        const bool branch_taken_0x14c7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C7F4u;
        // 0x14c7f8: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c7f4) {
            ctx->pc = 0x14C810u;
            goto label_14c810;
        }
    }
    ctx->pc = 0x14C7FCu;
label_14c7fc:
    // 0x14c7fc: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x14c7fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c800: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14C800u;
    {
        const bool branch_taken_0x14c800 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c800) {
            ctx->pc = 0x14C7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c7e0;
        }
    }
    ctx->pc = 0x14C808u;
label_14c808:
    // 0x14c808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c80c: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x14c80cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_14c810:
    // 0x14c810: 0x6200019  bltz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C810u;
    {
        const bool branch_taken_0x14c810 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x14c810) {
            ctx->pc = 0x14C878u;
            goto label_14c878;
        }
    }
    ctx->pc = 0x14C818u;
    // 0x14c818: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14c818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14c81c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x14c81cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c820: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x14c820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x14c824: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c828: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x14c828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14c82c:
    // 0x14c82c: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x14c82cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14c830: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x14c830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14c834: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C834u;
    {
        const bool branch_taken_0x14c834 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14C838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C834u;
        // 0x14c838: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c834) {
            ctx->pc = 0x14C844u;
            goto label_14c844;
        }
    }
    ctx->pc = 0x14C83Cu;
    // 0x14c83c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14c83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14c840: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c840u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c844:
    // 0x14c844: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x14c844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x14c848: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x14c848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x14c84c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C84Cu;
    {
        const bool branch_taken_0x14c84c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C84Cu;
        // 0x14c850: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c84c) {
            ctx->pc = 0x14C85Cu;
            goto label_14c85c;
        }
    }
    ctx->pc = 0x14C854u;
    // 0x14c854: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c858: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14c858u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14c85c:
    // 0x14c85c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x14c85cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c860: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C860u;
    {
        const bool branch_taken_0x14c860 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x14C864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C860u;
        // 0x14c864: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c860) {
            ctx->pc = 0x14C870u;
            goto label_14c870;
        }
    }
    ctx->pc = 0x14C868u;
    // 0x14c868: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14c868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14c86c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c86cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c870:
    // 0x14c870: 0x621ffee  bgez        $s1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14C870u;
    {
        const bool branch_taken_0x14c870 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14C874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C870u;
        // 0x14c874: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c870) {
            ctx->pc = 0x14C82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c82c;
        }
    }
    ctx->pc = 0x14C878u;
label_14c878:
    // 0x14c878: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C878u;
    SET_GPR_U32(ctx, 31, 0x14C880u);
    ctx->pc = 0x14C87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C878u;
    // 0x14c87c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C878u, 0x14C880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C880u;
label_14c880:
    // 0x14c880: 0x2606ffc0  addiu       $a2, $s0, -0x40
    ctx->pc = 0x14c880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
    // 0x14c884: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c888: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14C888u;
    SET_GPR_U32(ctx, 31, 0x14C890u);
    ctx->pc = 0x14C88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C888u;
    // 0x14c88c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14C888u, 0x14C890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C890u;
label_14c890:
    // 0x14c890: 0xc050240  jal         func_140900
    ctx->pc = 0x14C890u;
    SET_GPR_U32(ctx, 31, 0x14C898u);
    ctx->pc = 0x14C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C890u;
    // 0x14c894: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C890u, 0x14C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C898u;
label_14c898:
    // 0x14c898: 0xc050218  jal         func_140860
    ctx->pc = 0x14C898u;
    SET_GPR_U32(ctx, 31, 0x14C8A0u);
    ctx->pc = 0x14C89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C898u;
    // 0x14c89c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14C898u, 0x14C8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C8A0u;
label_14c8a0:
    // 0x14c8a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14c8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14c8a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14c8a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c8a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c8ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c8b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c8b4: 0x3e00008  jr          $ra
    ctx->pc = 0x14C8B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C8B4u;
        // 0x14c8b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C8B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C8BCu;
    // 0x14c8bc: 0x0  nop
    ctx->pc = 0x14c8bcu;
    // NOP
    ctx->pc = 0x14c8c0u;
}
