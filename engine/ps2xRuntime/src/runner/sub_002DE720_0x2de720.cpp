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

// Function: sub_002DE720
// Address: 0x2de720 - 0x2de8e0
void sub_002DE720_0x2de720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE720_0x2de720");
#endif

    switch (ctx->pc) {
        case 0x2de758u: goto label_2de758;
        case 0x2de768u: goto label_2de768;
        case 0x2de794u: goto label_2de794;
        case 0x2de7e4u: goto label_2de7e4;
        case 0x2de800u: goto label_2de800;
        case 0x2de854u: goto label_2de854;
        case 0x2de864u: goto label_2de864;
        case 0x2de8b4u: goto label_2de8b4;
        case 0x2de8bcu: goto label_2de8bc;
        case 0x2de8c4u: goto label_2de8c4;
        case 0x2de8d0u: goto label_2de8d0;
        default: break;
    }

    ctx->pc = 0x2de720u;

    // 0x2de720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de724: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2de728: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de72c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de730: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2de730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de734: 0x12200033  beqz        $s1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2DE734u;
    {
        const bool branch_taken_0x2de734 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE734u;
        // 0x2de738: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de734) {
            ctx->pc = 0x2DE804u;
            goto label_2de804;
        }
    }
    ctx->pc = 0x2DE73Cu;
    // 0x2de73c: 0x10e00031  beqz        $a3, . + 4 + (0x31 << 2)
    ctx->pc = 0x2DE73Cu;
    {
        const bool branch_taken_0x2de73c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de73c) {
            ctx->pc = 0x2DE804u;
            goto label_2de804;
        }
    }
    ctx->pc = 0x2DE744u;
    // 0x2de744: 0x28c10008  slti        $at, $a2, 0x8
    ctx->pc = 0x2de744u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de748: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE748u;
    {
        const bool branch_taken_0x2de748 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de748) {
            ctx->pc = 0x2DE758u;
            goto label_2de758;
        }
    }
    ctx->pc = 0x2DE750u;
    // 0x2de750: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE750u;
    {
        const bool branch_taken_0x2de750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE750u;
        // 0x2de754: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de750) {
            ctx->pc = 0x2DE768u;
            goto label_2de768;
        }
    }
    ctx->pc = 0x2DE758u;
label_2de758:
    // 0x2de758: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE758u;
    {
        const bool branch_taken_0x2de758 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2de758) {
            ctx->pc = 0x2DE768u;
            goto label_2de768;
        }
    }
    ctx->pc = 0x2DE760u;
    // 0x2de760: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE760u;
    {
        const bool branch_taken_0x2de760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE760u;
        // 0x2de764: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de760) {
            ctx->pc = 0x2DE768u;
            goto label_2de768;
        }
    }
    ctx->pc = 0x2DE768u;
label_2de768:
    // 0x2de768: 0x5200000a  beql        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2DE768u;
    {
        const bool branch_taken_0x2de768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de768) {
            ctx->pc = 0x2DE76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE768u;
            // 0x2de76c: 0x82220008  lb          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE794u;
            goto label_2de794;
        }
    }
    ctx->pc = 0x2DE770u;
    // 0x2de770: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x2de770u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2de774: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de774u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de778: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de77c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de780: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de784: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de788: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2de788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2de78c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DE78Cu;
    {
        const bool branch_taken_0x2de78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE78Cu;
        // 0x2de790: 0x244300b4  addiu       $v1, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de78c) {
            ctx->pc = 0x2DE7C8u;
            goto label_2de7c8;
        }
    }
    ctx->pc = 0x2DE794u;
label_2de794:
    // 0x2de794: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de798: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE798u;
    {
        const bool branch_taken_0x2de798 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE798u;
        // 0x2de79c: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de798) {
            ctx->pc = 0x2DE7ACu;
            goto label_2de7ac;
        }
    }
    ctx->pc = 0x2DE7A0u;
    // 0x2de7a0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE7A0u;
    {
        const bool branch_taken_0x2de7a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de7a0) {
            ctx->pc = 0x2DE7ACu;
            goto label_2de7ac;
        }
    }
    ctx->pc = 0x2DE7A8u;
    // 0x2de7a8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de7ac:
    // 0x2de7ac: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de7b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de7b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de7b8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de7bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de7c0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2de7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2de7c4: 0x244300b4  addiu       $v1, $v0, 0xB4
    ctx->pc = 0x2de7c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2de7c8:
    // 0x2de7c8: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2de7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2de7cc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x2de7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de7d0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2de7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2de7d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de7d8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de7dc: 0xc0b6f24  jal         func_2DBC90
    ctx->pc = 0x2DE7DCu;
    SET_GPR_U32(ctx, 31, 0x2DE7E4u);
    ctx->pc = 0x2DE7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE7DCu;
    // 0x2de7e0: 0x24440048  addiu       $a0, $v0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBC90u, 0x2DE7DCu, 0x2DE7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE7E4u;
label_2de7e4:
    // 0x2de7e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DE7E4u;
    {
        const bool branch_taken_0x2de7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de7e4) {
            ctx->pc = 0x2DE804u;
            goto label_2de804;
        }
    }
    ctx->pc = 0x2DE7ECu;
    // 0x2de7ec: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE7ECu;
    {
        const bool branch_taken_0x2de7ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de7ec) {
            ctx->pc = 0x2DE7F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE7ECu;
            // 0x2de7f0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE800u;
            goto label_2de800;
        }
    }
    ctx->pc = 0x2DE7F4u;
    // 0x2de7f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2de7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2de7f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE7F8u;
    {
        const bool branch_taken_0x2de7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE7F8u;
        // 0x2de7fc: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de7f8) {
            ctx->pc = 0x2DE804u;
            goto label_2de804;
        }
    }
    ctx->pc = 0x2DE800u;
label_2de800:
    // 0x2de800: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x2de800u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
label_2de804:
    // 0x2de804: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2de808: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de808u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de80c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de810: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE810u;
        // 0x2de814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE818u;
    // 0x2de818: 0x0  nop
    ctx->pc = 0x2de818u;
    // NOP
    // 0x2de81c: 0x0  nop
    ctx->pc = 0x2de81cu;
    // NOP
    // 0x2de820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de824: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de828: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de82c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de82cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de830: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2DE830u;
    {
        const bool branch_taken_0x2de830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de830) {
            ctx->pc = 0x2DE8D0u;
            goto label_2de8d0;
        }
    }
    ctx->pc = 0x2DE838u;
    // 0x2de838: 0x10c00025  beqz        $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x2DE838u;
    {
        const bool branch_taken_0x2de838 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de838) {
            ctx->pc = 0x2DE8D0u;
            goto label_2de8d0;
        }
    }
    ctx->pc = 0x2DE840u;
    // 0x2de840: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x2de840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de844: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE844u;
    {
        const bool branch_taken_0x2de844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de844) {
            ctx->pc = 0x2DE854u;
            goto label_2de854;
        }
    }
    ctx->pc = 0x2DE84Cu;
    // 0x2de84c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE84Cu;
    {
        const bool branch_taken_0x2de84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE84Cu;
        // 0x2de850: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de84c) {
            ctx->pc = 0x2DE864u;
            goto label_2de864;
        }
    }
    ctx->pc = 0x2DE854u;
label_2de854:
    // 0x2de854: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE854u;
    {
        const bool branch_taken_0x2de854 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2de854) {
            ctx->pc = 0x2DE864u;
            goto label_2de864;
        }
    }
    ctx->pc = 0x2DE85Cu;
    // 0x2de85c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE85Cu;
    {
        const bool branch_taken_0x2de85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE85Cu;
        // 0x2de860: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de85c) {
            ctx->pc = 0x2DE864u;
            goto label_2de864;
        }
    }
    ctx->pc = 0x2DE864u;
label_2de864:
    // 0x2de864: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x2de864u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2de868: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2de868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2de86c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2de86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2de870: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2de870u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2de874: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de878: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE878u;
    {
        const bool branch_taken_0x2de878 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE878u;
        // 0x2de87c: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de878) {
            ctx->pc = 0x2DE88Cu;
            goto label_2de88c;
        }
    }
    ctx->pc = 0x2DE880u;
    // 0x2de880: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE880u;
    {
        const bool branch_taken_0x2de880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de880) {
            ctx->pc = 0x2DE88Cu;
            goto label_2de88c;
        }
    }
    ctx->pc = 0x2DE888u;
    // 0x2de888: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de88c:
    // 0x2de88c: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de890: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2de890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de894: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de898: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de89c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de8a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de8a4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2de8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2de8a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2de8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2de8ac: 0xc0b6ea8  jal         func_2DBAA0
    ctx->pc = 0x2DE8ACu;
    SET_GPR_U32(ctx, 31, 0x2DE8B4u);
    ctx->pc = 0x2DE8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE8ACu;
    // 0x2de8b0: 0x244400fc  addiu       $a0, $v0, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBAA0u, 0x2DE8ACu, 0x2DE8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE8B4u;
label_2de8b4:
    // 0x2de8b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE8B4u;
    {
        const bool branch_taken_0x2de8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de8b4) {
            ctx->pc = 0x2DE8C4u;
            goto label_2de8c4;
        }
    }
    ctx->pc = 0x2DE8BCu;
label_2de8bc:
    // 0x2de8bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE8BCu;
    {
        const bool branch_taken_0x2de8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8BCu;
        // 0x2de8c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de8bc) {
            ctx->pc = 0x2DE8D4u;
            goto label_2de8d4;
        }
    }
    ctx->pc = 0x2DE8C4u;
label_2de8c4:
    // 0x2de8c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de8c8: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2DE8C8u;
    {
        const bool branch_taken_0x2de8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8C8u;
        // 0x2de8cc: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de8c8) {
            ctx->pc = 0x2DE8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de8bc;
        }
    }
    ctx->pc = 0x2DE8D0u;
label_2de8d0:
    // 0x2de8d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2de8d4:
    // 0x2de8d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE8D8u;
        // 0x2de8dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE8E0u;
}
