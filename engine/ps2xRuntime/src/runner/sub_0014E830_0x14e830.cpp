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

// Function: sub_0014E830
// Address: 0x14e830 - 0x14ea90
void sub_0014E830_0x14e830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E830_0x14e830");
#endif

    switch (ctx->pc) {
        case 0x14e880u: goto label_14e880;
        case 0x14e8a0u: goto label_14e8a0;
        case 0x14e8acu: goto label_14e8ac;
        case 0x14e8d0u: goto label_14e8d0;
        case 0x14e8e0u: goto label_14e8e0;
        case 0x14e900u: goto label_14e900;
        case 0x14e91cu: goto label_14e91c;
        case 0x14e940u: goto label_14e940;
        case 0x14e950u: goto label_14e950;
        case 0x14e970u: goto label_14e970;
        case 0x14ea0cu: goto label_14ea0c;
        case 0x14ea20u: goto label_14ea20;
        case 0x14ea28u: goto label_14ea28;
        case 0x14ea44u: goto label_14ea44;
        default: break;
    }

    ctx->pc = 0x14e830u;

    // 0x14e830: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14e830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14e834: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x14e834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x14e838: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14e838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14e83c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14e83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14e840: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14e840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14e844: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14e844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14e848: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14e848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e84c: 0x1220005b  beqz        $s1, . + 4 + (0x5B << 2)
    ctx->pc = 0x14E84Cu;
    {
        const bool branch_taken_0x14e84c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E84Cu;
        // 0x14e850: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e84c) {
            ctx->pc = 0x14E9BCu;
            goto label_14e9bc;
        }
    }
    ctx->pc = 0x14E854u;
    // 0x14e854: 0x10a00059  beqz        $a1, . + 4 + (0x59 << 2)
    ctx->pc = 0x14E854u;
    {
        const bool branch_taken_0x14e854 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e854) {
            ctx->pc = 0x14E9BCu;
            goto label_14e9bc;
        }
    }
    ctx->pc = 0x14E85Cu;
    // 0x14e85c: 0x10c00057  beqz        $a2, . + 4 + (0x57 << 2)
    ctx->pc = 0x14E85Cu;
    {
        const bool branch_taken_0x14e85c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e85c) {
            ctx->pc = 0x14E9BCu;
            goto label_14e9bc;
        }
    }
    ctx->pc = 0x14E864u;
    // 0x14e864: 0x84d20000  lh          $s2, 0x0($a2)
    ctx->pc = 0x14e864u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x14e868: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x14e868u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14e86c: 0x52082a  slt         $at, $v0, $s2
    ctx->pc = 0x14e86cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x14e870: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E870u;
    {
        const bool branch_taken_0x14e870 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e870) {
            ctx->pc = 0x14E874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E870u;
            // 0x14e874: 0x240982d  daddu       $s3, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E880u;
            goto label_14e880;
        }
    }
    ctx->pc = 0x14E878u;
    // 0x14e878: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14E878u;
    {
        const bool branch_taken_0x14e878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E878u;
        // 0x14e87c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e878) {
            ctx->pc = 0x14E884u;
            goto label_14e884;
        }
    }
    ctx->pc = 0x14E880u;
label_14e880:
    // 0x14e880: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14e880u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14e884:
    // 0x14e884: 0x84d40002  lh          $s4, 0x2($a2)
    ctx->pc = 0x14e884u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x14e888: 0x84a20002  lh          $v0, 0x2($a1)
    ctx->pc = 0x14e888u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x14e88c: 0x54082a  slt         $at, $v0, $s4
    ctx->pc = 0x14e88cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x14e890: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E890u;
    {
        const bool branch_taken_0x14e890 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e890) {
            ctx->pc = 0x14E894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14E890u;
            // 0x14e894: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14E8A0u;
            goto label_14e8a0;
        }
    }
    ctx->pc = 0x14E898u;
    // 0x14e898: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x14E898u;
    {
        const bool branch_taken_0x14e898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E898u;
        // 0x14e89c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e898) {
            ctx->pc = 0x14E8A4u;
            goto label_14e8a4;
        }
    }
    ctx->pc = 0x14E8A0u;
label_14e8a0:
    // 0x14e8a0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x14e8a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14e8a4:
    // 0x14e8a4: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x14E8A4u;
    SET_GPR_U32(ctx, 31, 0x14E8ACu);
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x14E8A4u, 0x14E8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E8ACu;
label_14e8ac:
    // 0x14e8ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x14e8acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14e8b0: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x14e8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14e8b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14e8b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14e8b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14e8b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14e8bc: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x14e8bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e8c0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E8C0u;
    {
        const bool branch_taken_0x14e8c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e8c0) {
            ctx->pc = 0x14E8D0u;
            goto label_14e8d0;
        }
    }
    ctx->pc = 0x14E8C8u;
    // 0x14e8c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14E8C8u;
    {
        const bool branch_taken_0x14e8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8C8u;
        // 0x14e8cc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8c8) {
            ctx->pc = 0x14E8E0u;
            goto label_14e8e0;
        }
    }
    ctx->pc = 0x14E8D0u;
label_14e8d0:
    // 0x14e8d0: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E8D0u;
    {
        const bool branch_taken_0x14e8d0 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14e8d0) {
            ctx->pc = 0x14E8E0u;
            goto label_14e8e0;
        }
    }
    ctx->pc = 0x14E8D8u;
    // 0x14e8d8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14E8D8u;
    {
        const bool branch_taken_0x14e8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8D8u;
        // 0x14e8dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8d8) {
            ctx->pc = 0x14E8E0u;
            goto label_14e8e0;
        }
    }
    ctx->pc = 0x14E8E0u;
label_14e8e0:
    // 0x14e8e0: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x14e8e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14e8e4: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x14e8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x14e8e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14e8e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14e8ec: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x14e8ecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x14e8f0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E8F0u;
    {
        const bool branch_taken_0x14e8f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8F0u;
        // 0x14e8f4: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8f0) {
            ctx->pc = 0x14E900u;
            goto label_14e900;
        }
    }
    ctx->pc = 0x14E8F8u;
    // 0x14e8f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14E8F8u;
    {
        const bool branch_taken_0x14e8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E8F8u;
        // 0x14e8fc: 0x3943c  dsll32      $s2, $v1, 16 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e8f8) {
            ctx->pc = 0x14E914u;
            goto label_14e914;
        }
    }
    ctx->pc = 0x14E900u;
label_14e900:
    // 0x14e900: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14E900u;
    {
        const bool branch_taken_0x14e900 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14e900) {
            ctx->pc = 0x14E90Cu;
            goto label_14e90c;
        }
    }
    ctx->pc = 0x14E908u;
    // 0x14e908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14e908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e90c:
    // 0x14e90c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x14e90cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e910: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x14e910u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
label_14e914:
    // 0x14e914: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x14E914u;
    SET_GPR_U32(ctx, 31, 0x14E91Cu);
    ctx->pc = 0x14E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E914u;
    // 0x14e918: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x14E914u, 0x14E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E91Cu;
label_14e91c:
    // 0x14e91c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x14e91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14e920: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x14e920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14e924: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14e924u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14e928: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14e928u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14e92c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x14e92cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14e930: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E930u;
    {
        const bool branch_taken_0x14e930 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e930) {
            ctx->pc = 0x14E940u;
            goto label_14e940;
        }
    }
    ctx->pc = 0x14E938u;
    // 0x14e938: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14E938u;
    {
        const bool branch_taken_0x14e938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E938u;
        // 0x14e93c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e938) {
            ctx->pc = 0x14E950u;
            goto label_14e950;
        }
    }
    ctx->pc = 0x14E940u;
label_14e940:
    // 0x14e940: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E940u;
    {
        const bool branch_taken_0x14e940 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x14e940) {
            ctx->pc = 0x14E950u;
            goto label_14e950;
        }
    }
    ctx->pc = 0x14E948u;
    // 0x14e948: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14E948u;
    {
        const bool branch_taken_0x14e948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E948u;
        // 0x14e94c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e948) {
            ctx->pc = 0x14E950u;
            goto label_14e950;
        }
    }
    ctx->pc = 0x14E950u;
label_14e950:
    // 0x14e950: 0x33c3c  dsll32      $a3, $v1, 16
    ctx->pc = 0x14e950u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14e954: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x14e954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x14e958: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14e958u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14e95c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x14e95cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14e960: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E960u;
    {
        const bool branch_taken_0x14e960 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E960u;
        // 0x14e964: 0x73c3f  dsra32      $a3, $a3, 16 (Delay Slot)
        SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e960) {
            ctx->pc = 0x14E970u;
            goto label_14e970;
        }
    }
    ctx->pc = 0x14E968u;
    // 0x14e968: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14E968u;
    {
        const bool branch_taken_0x14e968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E968u;
        // 0x14e96c: 0x41c3c  dsll32      $v1, $a0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e968) {
            ctx->pc = 0x14E984u;
            goto label_14e984;
        }
    }
    ctx->pc = 0x14E970u;
label_14e970:
    // 0x14e970: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x14E970u;
    {
        const bool branch_taken_0x14e970 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x14e970) {
            ctx->pc = 0x14E97Cu;
            goto label_14e97c;
        }
    }
    ctx->pc = 0x14E978u;
    // 0x14e978: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x14e978u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e97c:
    // 0x14e97c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x14e97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e980: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x14e980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
label_14e984:
    // 0x14e984: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x14e984u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14e988: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14e988u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14e98c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14e98cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14e990: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x14e990u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14e994: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x14e994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x14e998: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14e998u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14e99c: 0x32438  dsll        $a0, $v1, 16
    ctx->pc = 0x14e99cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 16);
    // 0x14e9a0: 0x71c3c  dsll32      $v1, $a3, 16
    ctx->pc = 0x14e9a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 16));
    // 0x14e9a4: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x14e9a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x14e9a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14e9a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14e9ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x14e9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x14e9b0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x14e9b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x14e9b4: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x14e9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x14e9b8: 0xfe230058  sd          $v1, 0x58($s1)
    ctx->pc = 0x14e9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 3));
label_14e9bc:
    // 0x14e9bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x14e9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14e9c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14e9c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14e9c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14e9c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14e9c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14e9c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14e9cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14e9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14e9d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14e9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14e9d4: 0x3e00008  jr          $ra
    ctx->pc = 0x14E9D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E9D4u;
        // 0x14e9d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E9D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E9DCu;
    // 0x14e9dc: 0x0  nop
    ctx->pc = 0x14e9dcu;
    // NOP
    // 0x14e9e0: 0x8053cf8  j           func_14F3E0
    ctx->pc = 0x14E9E0u;
    ctx->pc = 0x14F3E0u;
    sub_0014F3E0_0x14f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x14E9E8u;
    // 0x14e9e8: 0x0  nop
    ctx->pc = 0x14e9e8u;
    // NOP
    // 0x14e9ec: 0x0  nop
    ctx->pc = 0x14e9ecu;
    // NOP
    // 0x14e9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14e9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14e9f4: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x14e9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x14e9f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14e9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14e9fc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x14e9fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14ea00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14ea04: 0xc053d0c  jal         func_14F430
    ctx->pc = 0x14EA04u;
    SET_GPR_U32(ctx, 31, 0x14EA0Cu);
    ctx->pc = 0x14EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA04u;
    // 0x14ea08: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F430u, 0x14EA04u, 0x14EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA0Cu;
label_14ea0c:
    // 0x14ea0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14ea0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14ea10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14ea14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea18: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x14EA18u;
    SET_GPR_U32(ctx, 31, 0x14EA20u);
    ctx->pc = 0x14EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA18u;
    // 0x14ea1c: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x14EA18u, 0x14EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA20u;
label_14ea20:
    // 0x14ea20: 0xc04ee70  jal         func_13B9C0
    ctx->pc = 0x14EA20u;
    SET_GPR_U32(ctx, 31, 0x14EA28u);
    ctx->pc = 0x13B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9C0u, 0x14EA20u, 0x14EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA28u;
label_14ea28:
    // 0x14ea28: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14ea28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14ea2c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14ea2cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14ea30: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14ea30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14ea34: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x14ea34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x14ea38: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x14ea38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x14ea3c: 0xc04ee6c  jal         func_13B9B0
    ctx->pc = 0x14EA3Cu;
    SET_GPR_U32(ctx, 31, 0x14EA44u);
    ctx->pc = 0x14EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA3Cu;
    // 0x14ea40: 0x28438  dsll        $s0, $v0, 16 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << 16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B9B0u, 0x14EA3Cu, 0x14EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA44u;
label_14ea44:
    // 0x14ea44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x14ea44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14ea48: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x14ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x14ea4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x14ea4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x14ea50: 0x2463ea90  addiu       $v1, $v1, -0x1570
    ctx->pc = 0x14ea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961808));
    // 0x14ea54: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x14ea54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14ea58: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x14ea58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x14ea5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x14ea5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea60: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x14ea60u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x14ea64: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x14ea64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14ea68: 0x2042025  or          $a0, $s0, $a0
    ctx->pc = 0x14ea68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x14ea6c: 0xfe240058  sd          $a0, 0x58($s1)
    ctx->pc = 0x14ea6cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 88), GPR_U64(ctx, 4));
    // 0x14ea70: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x14ea70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x14ea74: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14ea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ea78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14ea78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ea7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ea7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ea80: 0x3e00008  jr          $ra
    ctx->pc = 0x14EA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA80u;
        // 0x14ea84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EA80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EA88u;
    // 0x14ea88: 0x0  nop
    ctx->pc = 0x14ea88u;
    // NOP
    // 0x14ea8c: 0x0  nop
    ctx->pc = 0x14ea8cu;
    // NOP
    ctx->pc = 0x14ea90u;
}
