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

// Function: sub_001DE800
// Address: 0x1de800 - 0x1de950
void sub_001DE800_0x1de800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DE800_0x1de800");
#endif

    switch (ctx->pc) {
        case 0x1de864u: goto label_1de864;
        case 0x1de87cu: goto label_1de87c;
        case 0x1de8ccu: goto label_1de8cc;
        case 0x1de8e0u: goto label_1de8e0;
        case 0x1de8e8u: goto label_1de8e8;
        case 0x1de8f8u: goto label_1de8f8;
        case 0x1de908u: goto label_1de908;
        case 0x1de910u: goto label_1de910;
        case 0x1de918u: goto label_1de918;
        default: break;
    }

    ctx->pc = 0x1de800u;

    // 0x1de800: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1de800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1de804: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1de804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1de808: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1de808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1de80c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1de80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1de810: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1de810u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de814: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1de814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1de818: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1de818u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de81c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1de81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1de820: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1de820u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de824: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1de824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1de828: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1de828u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de82c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1de82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1de830: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1de830u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de834: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1de834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1de838: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x1de838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de83c: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
    ctx->pc = 0x1DE83Cu;
    {
        const bool branch_taken_0x1de83c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE83Cu;
        // 0x1de840: 0x140802d  daddu       $s0, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de83c) {
            ctx->pc = 0x1DE908u;
            goto label_1de908;
        }
    }
    ctx->pc = 0x1DE844u;
    // 0x1de844: 0x26a2ffff  addiu       $v0, $s5, -0x1
    ctx->pc = 0x1de844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1de848: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x1de848u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1de84c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DE84Cu;
    {
        const bool branch_taken_0x1de84c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de84c) {
            ctx->pc = 0x1DE864u;
            goto label_1de864;
        }
    }
    ctx->pc = 0x1DE854u;
    // 0x1de854: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE854u;
    {
        const bool branch_taken_0x1de854 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de854) {
            ctx->pc = 0x1DE864u;
            goto label_1de864;
        }
    }
    ctx->pc = 0x1DE85Cu;
    // 0x1de85c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1DE85Cu;
    {
        const bool branch_taken_0x1de85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE85Cu;
        // 0x1de860: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de85c) {
            ctx->pc = 0x1DE91Cu;
            goto label_1de91c;
        }
    }
    ctx->pc = 0x1DE864u;
label_1de864:
    // 0x1de864: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1DE864u;
    {
        const bool branch_taken_0x1de864 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de864) {
            ctx->pc = 0x1DE910u;
            goto label_1de910;
        }
    }
    ctx->pc = 0x1DE86Cu;
    // 0x1de86c: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DE86Cu;
    {
        const bool branch_taken_0x1de86c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1de86c) {
            ctx->pc = 0x1DE910u;
            goto label_1de910;
        }
    }
    ctx->pc = 0x1DE874u;
    // 0x1de874: 0xc0774bc  jal         func_1DD2F0
    ctx->pc = 0x1DE874u;
    SET_GPR_U32(ctx, 31, 0x1DE87Cu);
    ctx->pc = 0x1DE878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE874u;
    // 0x1de878: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD2F0u, 0x1DE874u, 0x1DE87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE87Cu;
label_1de87c:
    // 0x1de87c: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DE87Cu;
    {
        const bool branch_taken_0x1de87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de87c) {
            ctx->pc = 0x1DE880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE87Cu;
            // 0x1de880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE91Cu;
            goto label_1de91c;
        }
    }
    ctx->pc = 0x1DE884u;
    // 0x1de884: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x1de884u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1de888: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x1de888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1de88c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1de88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1de890: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DE890u;
    {
        const bool branch_taken_0x1de890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de890) {
            ctx->pc = 0x1DE918u;
            goto label_1de918;
        }
    }
    ctx->pc = 0x1DE898u;
    // 0x1de898: 0x86230002  lh          $v1, 0x2($s1)
    ctx->pc = 0x1de898u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x1de89c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x1de89cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x1de8a0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1de8a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1de8a4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1DE8A4u;
    {
        const bool branch_taken_0x1de8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1de8a4) {
            ctx->pc = 0x1DE918u;
            goto label_1de918;
        }
    }
    ctx->pc = 0x1DE8ACu;
    // 0x1de8ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1de8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1de8b0: 0x52a2000d  beql        $s5, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1DE8B0u;
    {
        const bool branch_taken_0x1de8b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1de8b0) {
            ctx->pc = 0x1DE8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE8B0u;
            // 0x1de8b4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE8E8u;
            goto label_1de8e8;
        }
    }
    ctx->pc = 0x1DE8B8u;
    // 0x1de8b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1de8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1de8bc: 0x52a20003  beql        $s5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DE8BCu;
    {
        const bool branch_taken_0x1de8bc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1de8bc) {
            ctx->pc = 0x1DE8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DE8BCu;
            // 0x1de8c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DE8CCu;
            goto label_1de8cc;
        }
    }
    ctx->pc = 0x1DE8C4u;
    // 0x1de8c4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1DE8C4u;
    {
        const bool branch_taken_0x1de8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8C4u;
        // 0x1de8c8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de8c4) {
            ctx->pc = 0x1DE900u;
            goto label_1de900;
        }
    }
    ctx->pc = 0x1DE8CCu;
label_1de8cc:
    // 0x1de8cc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1de8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8d0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1de8d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1de8d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8d8: 0xc078444  jal         func_1E1110
    ctx->pc = 0x1DE8D8u;
    SET_GPR_U32(ctx, 31, 0x1DE8E0u);
    ctx->pc = 0x1DE8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8D8u;
    // 0x1de8dc: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1110u, 0x1DE8D8u, 0x1DE8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8E0u;
label_1de8e0:
    // 0x1de8e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1DE8E0u;
    {
        const bool branch_taken_0x1de8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE8E0u;
        // 0x1de8e4: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de8e0) {
            ctx->pc = 0x1DE8FCu;
            goto label_1de8fc;
        }
    }
    ctx->pc = 0x1DE8E8u;
label_1de8e8:
    // 0x1de8e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1de8e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1de8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1de8f0: 0xc078388  jal         func_1E0E20
    ctx->pc = 0x1DE8F0u;
    SET_GPR_U32(ctx, 31, 0x1DE8F8u);
    ctx->pc = 0x1DE8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DE8F0u;
    // 0x1de8f4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0E20u, 0x1DE8F0u, 0x1DE8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DE8F8u;
label_1de8f8:
    // 0x1de8f8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1de8f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1de8fc:
    // 0x1de8fc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1de8fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1de900:
    // 0x1de900: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DE900u;
    {
        const bool branch_taken_0x1de900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE900u;
        // 0x1de904: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de900) {
            ctx->pc = 0x1DE920u;
            goto label_1de920;
        }
    }
    ctx->pc = 0x1DE908u;
label_1de908:
    // 0x1de908: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DE908u;
    {
        const bool branch_taken_0x1de908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE908u;
        // 0x1de90c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de908) {
            ctx->pc = 0x1DE91Cu;
            goto label_1de91c;
        }
    }
    ctx->pc = 0x1DE910u;
label_1de910:
    // 0x1de910: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1DE910u;
    {
        const bool branch_taken_0x1de910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE910u;
        // 0x1de914: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1de910) {
            ctx->pc = 0x1DE91Cu;
            goto label_1de91c;
        }
    }
    ctx->pc = 0x1DE918u;
label_1de918:
    // 0x1de918: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1de918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1de91c:
    // 0x1de91c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1de91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1de920:
    // 0x1de920: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1de920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1de924: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1de924u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1de928: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1de928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1de92c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1de92cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1de930: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1de930u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1de934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1de934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1de938: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1de938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1de93c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DE93Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DE940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DE93Cu;
        // 0x1de940: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DE93Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DE944u;
    // 0x1de944: 0x0  nop
    ctx->pc = 0x1de944u;
    // NOP
    // 0x1de948: 0x0  nop
    ctx->pc = 0x1de948u;
    // NOP
    // 0x1de94c: 0x0  nop
    ctx->pc = 0x1de94cu;
    // NOP
    ctx->pc = 0x1de950u;
}
