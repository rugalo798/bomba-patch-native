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

// Function: sub_0014BFE0
// Address: 0x14bfe0 - 0x14c240
void sub_0014BFE0_0x14bfe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014BFE0_0x14bfe0");
#endif

    switch (ctx->pc) {
        case 0x14c014u: goto label_14c014;
        case 0x14c020u: goto label_14c020;
        case 0x14c02cu: goto label_14c02c;
        case 0x14c038u: goto label_14c038;
        case 0x14c04cu: goto label_14c04c;
        case 0x14c0c8u: goto label_14c0c8;
        case 0x14c0d4u: goto label_14c0d4;
        case 0x14c0f0u: goto label_14c0f0;
        case 0x14c10cu: goto label_14c10c;
        case 0x14c13cu: goto label_14c13c;
        case 0x14c190u: goto label_14c190;
        case 0x14c1a0u: goto label_14c1a0;
        case 0x14c1a8u: goto label_14c1a8;
        case 0x14c1b0u: goto label_14c1b0;
        case 0x14c1b8u: goto label_14c1b8;
        case 0x14c1c8u: goto label_14c1c8;
        case 0x14c1d4u: goto label_14c1d4;
        case 0x14c1f8u: goto label_14c1f8;
        case 0x14c208u: goto label_14c208;
        case 0x14c210u: goto label_14c210;
        case 0x14c218u: goto label_14c218;
        default: break;
    }

    ctx->pc = 0x14bfe0u;

    // 0x14bfe0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x14bfe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x14bfe4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x14bfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x14bfe8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14bfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14bfec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14bfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14bff0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14bff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14bff4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x14bff4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14bff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14bff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14bffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14bffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14c000: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14c000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14c004: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14c004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c008: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14c008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c00c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C00Cu;
    SET_GPR_U32(ctx, 31, 0x14C014u);
    ctx->pc = 0x14C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C00Cu;
    // 0x14c010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C00Cu, 0x14C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C014u;
label_14c014:
    // 0x14c014: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x14c014u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c018: 0xc05024c  jal         func_140930
    ctx->pc = 0x14C018u;
    SET_GPR_U32(ctx, 31, 0x14C020u);
    ctx->pc = 0x14C01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C018u;
    // 0x14c01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14C018u, 0x14C020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C020u;
label_14c020:
    // 0x14c020: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x14c020u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c024: 0xc050248  jal         func_140920
    ctx->pc = 0x14C024u;
    SET_GPR_U32(ctx, 31, 0x14C02Cu);
    ctx->pc = 0x14C028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C024u;
    // 0x14c028: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14C024u, 0x14C02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C02Cu;
label_14c02c:
    // 0x14c02c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c02cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c030: 0xc050244  jal         func_140910
    ctx->pc = 0x14C030u;
    SET_GPR_U32(ctx, 31, 0x14C038u);
    ctx->pc = 0x14C034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C030u;
    // 0x14c034: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14C030u, 0x14C038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C038u;
label_14c038:
    // 0x14c038: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x14c038u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x14c03c: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x14C03Cu;
    {
        const bool branch_taken_0x14c03c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C03Cu;
        // 0x14c040: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c03c) {
            ctx->pc = 0x14C0B8u;
            goto label_14c0b8;
        }
    }
    ctx->pc = 0x14C044u;
    // 0x14c044: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x14c044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14c048: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x14c048u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_14c04c:
    // 0x14c04c: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x14C04Cu;
    {
        const bool branch_taken_0x14c04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x14c04c) {
            ctx->pc = 0x14C070u;
            goto label_14c070;
        }
    }
    ctx->pc = 0x14C054u;
    // 0x14c054: 0x2722818  mult        $a1, $s3, $s2
    ctx->pc = 0x14c054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x14c058: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C058u;
    {
        const bool branch_taken_0x14c058 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x14C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C058u;
        // 0x14c05c: 0x51843  sra         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c058) {
            ctx->pc = 0x14C068u;
            goto label_14c068;
        }
    }
    ctx->pc = 0x14C060u;
    // 0x14c060: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x14c060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14c064: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c064u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c068:
    // 0x14c068: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x14c068u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x14c06c: 0x0  nop
    ctx->pc = 0x14c06cu;
    // NOP
label_14c070:
    // 0x14c070: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C070u;
    {
        const bool branch_taken_0x14c070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x14c070) {
            ctx->pc = 0x14C080u;
            goto label_14c080;
        }
    }
    ctx->pc = 0x14C078u;
    // 0x14c078: 0x2721818  mult        $v1, $s3, $s2
    ctx->pc = 0x14c078u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14c07c: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x14c07cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_14c080:
    // 0x14c080: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x14c080u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x14c084: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C084u;
    {
        const bool branch_taken_0x14c084 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x14C088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C084u;
        // 0x14c088: 0x131843  sra         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c084) {
            ctx->pc = 0x14C094u;
            goto label_14c094;
        }
    }
    ctx->pc = 0x14C08Cu;
    // 0x14c08c: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x14c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14c090: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c090u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c094:
    // 0x14c094: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x14c094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c098: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C098u;
    {
        const bool branch_taken_0x14c098 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x14C09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C098u;
        // 0x14c09c: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c098) {
            ctx->pc = 0x14C0A8u;
            goto label_14c0a8;
        }
    }
    ctx->pc = 0x14C0A0u;
    // 0x14c0a0: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14c0a4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c0a4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c0a8:
    // 0x14c0a8: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x14c0a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c0ac: 0xf4182a  slt         $v1, $a3, $s4
    ctx->pc = 0x14c0acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x14c0b0: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x14C0B0u;
    {
        const bool branch_taken_0x14c0b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c0b0) {
            ctx->pc = 0x14C04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c04c;
        }
    }
    ctx->pc = 0x14C0B8u;
label_14c0b8:
    // 0x14c0b8: 0x9622002e  lhu         $v0, 0x2E($s1)
    ctx->pc = 0x14c0b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
    // 0x14c0bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14c0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c0c0: 0xc050248  jal         func_140920
    ctx->pc = 0x14C0C0u;
    SET_GPR_U32(ctx, 31, 0x14C0C8u);
    ctx->pc = 0x14C0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C0C0u;
    // 0x14c0c4: 0x29b03  sra         $s3, $v0, 12 (Delay Slot)
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14C0C0u, 0x14C0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0C8u;
label_14c0c8:
    // 0x14c0c8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x14c0c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c0cc: 0xc05024c  jal         func_140930
    ctx->pc = 0x14C0CCu;
    SET_GPR_U32(ctx, 31, 0x14C0D4u);
    ctx->pc = 0x14C0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C0CCu;
    // 0x14c0d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14C0CCu, 0x14C0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C0D4u;
label_14c0d4:
    // 0x14c0d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c0d8: 0x28c10005  slti        $at, $a2, 0x5
    ctx->pc = 0x14c0d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c0dc: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x14C0DCu;
    {
        const bool branch_taken_0x14c0dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c0dc) {
            ctx->pc = 0x14C118u;
            goto label_14c118;
        }
    }
    ctx->pc = 0x14C0E4u;
    // 0x14c0e4: 0x92250019  lbu         $a1, 0x19($s1)
    ctx->pc = 0x14c0e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x14c0e8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x14c0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x14c0ec: 0x248491c0  addiu       $a0, $a0, -0x6E40
    ctx->pc = 0x14c0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939072));
label_14c0f0:
    // 0x14c0f0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x14c0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c0f4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x14c0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14c0f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x14c0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14c0fc: 0x54a30003  bnel        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C0FCu;
    {
        const bool branch_taken_0x14c0fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x14c0fc) {
            ctx->pc = 0x14C100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C0FCu;
            // 0x14c100: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C10Cu;
            goto label_14c10c;
        }
    }
    ctx->pc = 0x14C104u;
    // 0x14c104: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14C104u;
    {
        const bool branch_taken_0x14c104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14C108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C104u;
        // 0x14c108: 0x24120040  addiu       $s2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c104) {
            ctx->pc = 0x14C120u;
            goto label_14c120;
        }
    }
    ctx->pc = 0x14C10Cu;
label_14c10c:
    // 0x14c10c: 0x28c30005  slti        $v1, $a2, 0x5
    ctx->pc = 0x14c10cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x14c110: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14C110u;
    {
        const bool branch_taken_0x14c110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14c110) {
            ctx->pc = 0x14C0F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c0f0;
        }
    }
    ctx->pc = 0x14C118u;
label_14c118:
    // 0x14c118: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14c118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c11c: 0x24120040  addiu       $s2, $zero, 0x40
    ctx->pc = 0x14c11cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_14c120:
    // 0x14c120: 0x6600019  bltz        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x14C120u;
    {
        const bool branch_taken_0x14c120 = (GPR_S64(ctx, 19) < 0);
        if (branch_taken_0x14c120) {
            ctx->pc = 0x14C188u;
            goto label_14c188;
        }
    }
    ctx->pc = 0x14C128u;
    // 0x14c128: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x14c128u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x14c12c: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x14c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x14c130: 0x24639030  addiu       $v1, $v1, -0x6FD0
    ctx->pc = 0x14c130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938672));
    // 0x14c134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14c134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14c138: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x14c138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_14c13c:
    // 0x14c13c: 0x541818  mult        $v1, $v0, $s4
    ctx->pc = 0x14c13cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x14c140: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x14c140u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14c144: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C144u;
    {
        const bool branch_taken_0x14c144 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C144u;
        // 0x14c148: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c144) {
            ctx->pc = 0x14C154u;
            goto label_14c154;
        }
    }
    ctx->pc = 0x14C14Cu;
    // 0x14c14c: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14c14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14c150: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c150u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c154:
    // 0x14c154: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x14c154u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x14c158: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x14c158u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x14c15c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C15Cu;
    {
        const bool branch_taken_0x14c15c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14C160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C15Cu;
        // 0x14c160: 0x21843  sra         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c15c) {
            ctx->pc = 0x14C16Cu;
            goto label_14c16c;
        }
    }
    ctx->pc = 0x14C164u;
    // 0x14c164: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14c164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14c168: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x14c168u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_14c16c:
    // 0x14c16c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x14c16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c170: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14C170u;
    {
        const bool branch_taken_0x14c170 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x14C174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C170u;
        // 0x14c174: 0x141843  sra         $v1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c170) {
            ctx->pc = 0x14C180u;
            goto label_14c180;
        }
    }
    ctx->pc = 0x14C178u;
    // 0x14c178: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x14c178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x14c17c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14c17cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14c180:
    // 0x14c180: 0x661ffee  bgez        $s3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x14C180u;
    {
        const bool branch_taken_0x14c180 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x14C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C180u;
        // 0x14c184: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14c180) {
            ctx->pc = 0x14C13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14c13c;
        }
    }
    ctx->pc = 0x14C188u;
label_14c188:
    // 0x14c188: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14C188u;
    SET_GPR_U32(ctx, 31, 0x14C190u);
    ctx->pc = 0x14C18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C188u;
    // 0x14c18c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14C188u, 0x14C190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C190u;
label_14c190:
    // 0x14c190: 0x2646ffc0  addiu       $a2, $s2, -0x40
    ctx->pc = 0x14c190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967232));
    // 0x14c194: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c198: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C198u;
    SET_GPR_U32(ctx, 31, 0x14C1A0u);
    ctx->pc = 0x14C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C198u;
    // 0x14c19c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C198u, 0x14C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1A0u;
label_14c1a0:
    // 0x14c1a0: 0xc050240  jal         func_140900
    ctx->pc = 0x14C1A0u;
    SET_GPR_U32(ctx, 31, 0x14C1A8u);
    ctx->pc = 0x14C1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1A0u;
    // 0x14c1a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C1A0u, 0x14C1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1A8u;
label_14c1a8:
    // 0x14c1a8: 0xc050218  jal         func_140860
    ctx->pc = 0x14C1A8u;
    SET_GPR_U32(ctx, 31, 0x14C1B0u);
    ctx->pc = 0x14C1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1A8u;
    // 0x14c1ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14C1A8u, 0x14C1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1B0u;
label_14c1b0:
    // 0x14c1b0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C1B0u;
    SET_GPR_U32(ctx, 31, 0x14C1B8u);
    ctx->pc = 0x14C1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1B0u;
    // 0x14c1b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C1B0u, 0x14C1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1B8u;
label_14c1b8:
    // 0x14c1b8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x14C1B8u;
    {
        const bool branch_taken_0x14c1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14c1b8) {
            ctx->pc = 0x14C218u;
            goto label_14c218;
        }
    }
    ctx->pc = 0x14C1C0u;
    // 0x14c1c0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C1C0u;
    SET_GPR_U32(ctx, 31, 0x14C1C8u);
    ctx->pc = 0x14C1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1C0u;
    // 0x14c1c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C1C0u, 0x14C1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1C8u;
label_14c1c8:
    // 0x14c1c8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14c1c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c1cc: 0xc050244  jal         func_140910
    ctx->pc = 0x14C1CCu;
    SET_GPR_U32(ctx, 31, 0x14C1D4u);
    ctx->pc = 0x14C1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1CCu;
    // 0x14c1d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14C1CCu, 0x14C1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1D4u;
label_14c1d4:
    // 0x14c1d4: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x14c1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x14c1d8: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14C1D8u;
    {
        const bool branch_taken_0x14c1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c1d8) {
            ctx->pc = 0x14C1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C1D8u;
            // 0x14c1dc: 0x24100400  addiu       $s0, $zero, 0x400 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C1F0u;
            goto label_14c1f0;
        }
    }
    ctx->pc = 0x14C1E0u;
    // 0x14c1e0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14c1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14c1e4: 0x50430002  beql        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14C1E4u;
    {
        const bool branch_taken_0x14c1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14c1e4) {
            ctx->pc = 0x14C1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14C1E4u;
            // 0x14c1e8: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14C1F0u;
            goto label_14c1f0;
        }
    }
    ctx->pc = 0x14C1ECu;
    // 0x14c1ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14c1ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14c1f0:
    // 0x14c1f0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x14C1F0u;
    SET_GPR_U32(ctx, 31, 0x14C1F8u);
    ctx->pc = 0x14C1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C1F0u;
    // 0x14c1f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x14C1F0u, 0x14C1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C1F8u;
label_14c1f8:
    // 0x14c1f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14c1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c1fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14c1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14c200: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14C200u;
    SET_GPR_U32(ctx, 31, 0x14C208u);
    ctx->pc = 0x14C204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C200u;
    // 0x14c204: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14C200u, 0x14C208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C208u;
label_14c208:
    // 0x14c208: 0xc050240  jal         func_140900
    ctx->pc = 0x14C208u;
    SET_GPR_U32(ctx, 31, 0x14C210u);
    ctx->pc = 0x14C20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C208u;
    // 0x14c20c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14C208u, 0x14C210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C210u;
label_14c210:
    // 0x14c210: 0xc050200  jal         func_140800
    ctx->pc = 0x14C210u;
    SET_GPR_U32(ctx, 31, 0x14C218u);
    ctx->pc = 0x14C214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14C210u;
    // 0x14c214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140800u, 0x14C210u, 0x14C218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14C218u;
label_14c218:
    // 0x14c218: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x14c218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14c21c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14c21cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14c220: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14c220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14c224: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14c224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14c228: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14c228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14c22c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14c22cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14c230: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14c230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14c234: 0x3e00008  jr          $ra
    ctx->pc = 0x14C234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14C238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14C234u;
        // 0x14c238: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14C234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14C23Cu;
    // 0x14c23c: 0x0  nop
    ctx->pc = 0x14c23cu;
    // NOP
    ctx->pc = 0x14c240u;
}
