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

// Function: sub_0025B7E0
// Address: 0x25b7e0 - 0x25b930
void sub_0025B7E0_0x25b7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B7E0_0x25b7e0");
#endif

    switch (ctx->pc) {
        case 0x25b828u: goto label_25b828;
        case 0x25b83cu: goto label_25b83c;
        case 0x25b860u: goto label_25b860;
        case 0x25b87cu: goto label_25b87c;
        case 0x25b894u: goto label_25b894;
        case 0x25b8a4u: goto label_25b8a4;
        case 0x25b8bcu: goto label_25b8bc;
        case 0x25b8c8u: goto label_25b8c8;
        case 0x25b8e0u: goto label_25b8e0;
        case 0x25b8e8u: goto label_25b8e8;
        case 0x25b8f0u: goto label_25b8f0;
        case 0x25b8f8u: goto label_25b8f8;
        case 0x25b908u: goto label_25b908;
        default: break;
    }

    ctx->pc = 0x25b7e0u;

    // 0x25b7e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x25b7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x25b7e4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x25b7e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x25b7e8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25b7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25b7ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25b7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25b7f0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25b7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25b7f4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x25b7f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b7f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25b7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25b7fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25b7fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b800: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25b800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b804: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b808: 0x6a00035  bltz        $s5, . + 4 + (0x35 << 2)
    ctx->pc = 0x25B808u;
    {
        const bool branch_taken_0x25b808 = (GPR_S64(ctx, 21) < 0);
        ctx->pc = 0x25B80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B808u;
        // 0x25b80c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b808) {
            ctx->pc = 0x25B8E0u;
            goto label_25b8e0;
        }
    }
    ctx->pc = 0x25B810u;
    // 0x25b810: 0x2aa10075  slti        $at, $s5, 0x75
    ctx->pc = 0x25b810u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)117) ? 1 : 0);
    // 0x25b814: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B814u;
    {
        const bool branch_taken_0x25b814 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b814) {
            ctx->pc = 0x25B818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B814u;
            // 0x25b818: 0x2aa10124  slti        $at, $s5, 0x124 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)292) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B828u;
            goto label_25b828;
        }
    }
    ctx->pc = 0x25B81Cu;
    // 0x25b81c: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x25b81cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b820: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x25B820u;
    {
        const bool branch_taken_0x25b820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B820u;
        // 0x25b824: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b820) {
            ctx->pc = 0x25B858u;
            goto label_25b858;
        }
    }
    ctx->pc = 0x25B828u;
label_25b828:
    // 0x25b828: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B828u;
    {
        const bool branch_taken_0x25b828 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b828) {
            ctx->pc = 0x25B82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B828u;
            // 0x25b82c: 0x2aa101bc  slti        $at, $s5, 0x1BC (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)444) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B83Cu;
            goto label_25b83c;
        }
    }
    ctx->pc = 0x25B830u;
    // 0x25b830: 0x26b3ff8b  addiu       $s3, $s5, -0x75
    ctx->pc = 0x25b830u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967179));
    // 0x25b834: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25B834u;
    {
        const bool branch_taken_0x25b834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B834u;
        // 0x25b838: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b834) {
            ctx->pc = 0x25B858u;
            goto label_25b858;
        }
    }
    ctx->pc = 0x25B83Cu;
label_25b83c:
    // 0x25b83c: 0x1420002a  bnez        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x25B83Cu;
    {
        const bool branch_taken_0x25b83c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b83c) {
            ctx->pc = 0x25B8E8u;
            goto label_25b8e8;
        }
    }
    ctx->pc = 0x25B844u;
    // 0x25b844: 0x2aa101c8  slti        $at, $s5, 0x1C8
    ctx->pc = 0x25b844u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)456) ? 1 : 0);
    // 0x25b848: 0x5020002b  beql        $at, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x25B848u;
    {
        const bool branch_taken_0x25b848 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b848) {
            ctx->pc = 0x25B84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B848u;
            // 0x25b84c: 0x2aa101ca  slti        $at, $s5, 0x1CA (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)458) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B8F8u;
            goto label_25b8f8;
        }
    }
    ctx->pc = 0x25B850u;
    // 0x25b850: 0x26b3fe44  addiu       $s3, $s5, -0x1BC
    ctx->pc = 0x25b850u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4294966852));
    // 0x25b854: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x25b854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25b858:
    // 0x25b858: 0xc096a80  jal         func_25AA00
    ctx->pc = 0x25B858u;
    SET_GPR_U32(ctx, 31, 0x25B860u);
    ctx->pc = 0x25B85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B858u;
    // 0x25b85c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25AA00u, 0x25B858u, 0x25B860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B860u;
label_25b860:
    // 0x25b860: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25b860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b864: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25b864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b868: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b86c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25b86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b870: 0x8c44ce54  lw          $a0, -0x31AC($v0)
    ctx->pc = 0x25b870u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x56CE54u));
    // 0x25b874: 0xc0745f8  jal         func_1D17E0
    ctx->pc = 0x25B874u;
    SET_GPR_U32(ctx, 31, 0x25B87Cu);
    ctx->pc = 0x25B878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B874u;
    // 0x25b878: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D17E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D17E0u, 0x25B874u, 0x25B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B87Cu;
label_25b87c:
    // 0x25b87c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x25b87cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b880: 0x52c00021  beql        $s6, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x25B880u;
    {
        const bool branch_taken_0x25b880 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b880) {
            ctx->pc = 0x25B884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B880u;
            // 0x25b884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B908u;
            goto label_25b908;
        }
    }
    ctx->pc = 0x25B888u;
    // 0x25b888: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25b888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b88c: 0xc053d10  jal         func_14F440
    ctx->pc = 0x25B88Cu;
    SET_GPR_U32(ctx, 31, 0x25B894u);
    ctx->pc = 0x25B890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B88Cu;
    // 0x25b890: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x25B88Cu, 0x25B894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B894u;
label_25b894:
    // 0x25b894: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25b894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b898: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25b898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b89c: 0xc06db0c  jal         func_1B6C30
    ctx->pc = 0x25B89Cu;
    SET_GPR_U32(ctx, 31, 0x25B8A4u);
    ctx->pc = 0x25B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B89Cu;
    // 0x25b8a0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6C30u, 0x25B89Cu, 0x25B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8A4u;
label_25b8a4:
    // 0x25b8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25b8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25b8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25b8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25b8b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8b4: 0xc0745cc  jal         func_1D1730
    ctx->pc = 0x25B8B4u;
    SET_GPR_U32(ctx, 31, 0x25B8BCu);
    ctx->pc = 0x25B8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8B4u;
    // 0x25b8b8: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1730u, 0x25B8B4u, 0x25B8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8BCu;
label_25b8bc:
    // 0x25b8bc: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x25b8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x25b8c0: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x25B8C0u;
    SET_GPR_U32(ctx, 31, 0x25B8C8u);
    ctx->pc = 0x25B8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8C0u;
    // 0x25b8c4: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x25B8C0u, 0x25B8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8C8u;
label_25b8c8:
    // 0x25b8c8: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x25b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x25b8cc: 0xae350020  sw          $s5, 0x20($s1)
    ctx->pc = 0x25b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 21));
    // 0x25b8d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x25b8d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8d4: 0xae340024  sw          $s4, 0x24($s1)
    ctx->pc = 0x25b8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 20));
    // 0x25b8d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x25B8D8u;
    {
        const bool branch_taken_0x25b8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8D8u;
        // 0x25b8dc: 0xae360014  sw          $s6, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b8d8) {
            ctx->pc = 0x25B908u;
            goto label_25b908;
        }
    }
    ctx->pc = 0x25B8E0u;
label_25b8e0:
    // 0x25b8e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25B8E0u;
    {
        const bool branch_taken_0x25b8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8E0u;
        // 0x25b8e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b8e0) {
            ctx->pc = 0x25B908u;
            goto label_25b908;
        }
    }
    ctx->pc = 0x25B8E8u;
label_25b8e8:
    // 0x25b8e8: 0xc096ee0  jal         func_25BB80
    ctx->pc = 0x25B8E8u;
    SET_GPR_U32(ctx, 31, 0x25B8F0u);
    ctx->pc = 0x25BB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BB80u, 0x25B8E8u, 0x25B8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8F0u;
label_25b8f0:
    // 0x25b8f0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25B8F0u;
    {
        const bool branch_taken_0x25b8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8F0u;
        // 0x25b8f4: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b8f0) {
            ctx->pc = 0x25B90Cu;
            goto label_25b90c;
        }
    }
    ctx->pc = 0x25B8F8u;
label_25b8f8:
    // 0x25b8f8: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25B8F8u;
    {
        const bool branch_taken_0x25b8f8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b8f8) {
            ctx->pc = 0x25B8FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B8F8u;
            // 0x25b8fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B908u;
            goto label_25b908;
        }
    }
    ctx->pc = 0x25B900u;
    // 0x25b900: 0xc096e4c  jal         func_25B930
    ctx->pc = 0x25B900u;
    SET_GPR_U32(ctx, 31, 0x25B908u);
    ctx->pc = 0x25B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B930u, 0x25B900u, 0x25B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B908u;
label_25b908:
    // 0x25b908: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x25b908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_25b90c:
    // 0x25b90c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25b90cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25b910: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25b910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25b914: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25b914u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b918: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25b918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b91c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b91cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b924: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b928: 0x3e00008  jr          $ra
    ctx->pc = 0x25B928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B928u;
        // 0x25b92c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B930u;
}
