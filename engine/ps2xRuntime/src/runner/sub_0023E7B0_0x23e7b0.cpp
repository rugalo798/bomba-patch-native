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

// Function: sub_0023E7B0
// Address: 0x23e7b0 - 0x23ea80
void sub_0023E7B0_0x23e7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E7B0_0x23e7b0");
#endif

    switch (ctx->pc) {
        case 0x23e808u: goto label_23e808;
        case 0x23e82cu: goto label_23e82c;
        case 0x23e860u: goto label_23e860;
        case 0x23e868u: goto label_23e868;
        case 0x23e8acu: goto label_23e8ac;
        case 0x23e8ccu: goto label_23e8cc;
        case 0x23e900u: goto label_23e900;
        case 0x23e914u: goto label_23e914;
        case 0x23e940u: goto label_23e940;
        case 0x23e94cu: goto label_23e94c;
        case 0x23e980u: goto label_23e980;
        case 0x23e9a8u: goto label_23e9a8;
        case 0x23e9b4u: goto label_23e9b4;
        case 0x23e9bcu: goto label_23e9bc;
        case 0x23e9e4u: goto label_23e9e4;
        case 0x23e9f0u: goto label_23e9f0;
        case 0x23e9f8u: goto label_23e9f8;
        case 0x23ea20u: goto label_23ea20;
        case 0x23ea30u: goto label_23ea30;
        case 0x23ea48u: goto label_23ea48;
        case 0x23ea54u: goto label_23ea54;
        case 0x23ea5cu: goto label_23ea5c;
        default: break;
    }

    ctx->pc = 0x23e7b0u;

    // 0x23e7b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23e7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x23e7b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x23e7b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x23e7b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23e7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23e7bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23e7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x23e7c0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23e7c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23e7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x23e7c8: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x23e7c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x23e7cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23e7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23e7d0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x23e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23e7d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e7d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e7dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x23e7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23e7e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e7e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23e7e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e7e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e7ec: 0x28080  sll         $s0, $v0, 2
    ctx->pc = 0x23e7ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e7f0: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x23e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23e7f4: 0x80430001  lb          $v1, 0x1($v0)
    ctx->pc = 0x23e7f4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x23e7f8: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E7F8u;
    {
        const bool branch_taken_0x23e7f8 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x23E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7F8u;
        // 0x23e7fc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e7f8) {
            ctx->pc = 0x23E808u;
            goto label_23e808;
        }
    }
    ctx->pc = 0x23E800u;
    // 0x23e800: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23E800u;
    {
        const bool branch_taken_0x23e800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E800u;
        // 0x23e804: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e800) {
            ctx->pc = 0x23E810u;
            goto label_23e810;
        }
    }
    ctx->pc = 0x23E808u;
label_23e808:
    // 0x23e808: 0x31823  negu        $v1, $v1
    ctx->pc = 0x23e808u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x23e80c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23e810:
    // 0x23e810: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23E810u;
    {
        const bool branch_taken_0x23e810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e810) {
            ctx->pc = 0x23E82Cu;
            goto label_23e82c;
        }
    }
    ctx->pc = 0x23E818u;
    // 0x23e818: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e81c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E81Cu;
    {
        const bool branch_taken_0x23e81c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e81c) {
            ctx->pc = 0x23E82Cu;
            goto label_23e82c;
        }
    }
    ctx->pc = 0x23E824u;
    // 0x23e824: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x23E824u;
    {
        const bool branch_taken_0x23e824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e824) {
            ctx->pc = 0x23E94Cu;
            goto label_23e94c;
        }
    }
    ctx->pc = 0x23E82Cu;
label_23e82c:
    // 0x23e82c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23e82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23e830: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x23e830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x23e834: 0x2442df80  addiu       $v0, $v0, -0x2080
    ctx->pc = 0x23e834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958976));
    // 0x23e838: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23e838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e83c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23e83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e840: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x23e840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x23e844: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x23E844u;
    {
        const bool branch_taken_0x23e844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e844) {
            ctx->pc = 0x23E914u;
            goto label_23e914;
        }
    }
    ctx->pc = 0x23E84Cu;
    // 0x23e84c: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x23e84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x23e850: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E850u;
    {
        const bool branch_taken_0x23e850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e850) {
            ctx->pc = 0x23E860u;
            goto label_23e860;
        }
    }
    ctx->pc = 0x23E858u;
    // 0x23e858: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x23E858u;
    {
        const bool branch_taken_0x23e858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e858) {
            ctx->pc = 0x23E94Cu;
            goto label_23e94c;
        }
    }
    ctx->pc = 0x23E860u;
label_23e860:
    // 0x23e860: 0xc090e68  jal         func_2439A0
    ctx->pc = 0x23E860u;
    SET_GPR_U32(ctx, 31, 0x23E868u);
    ctx->pc = 0x23E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E860u;
    // 0x23e864: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439A0u, 0x23E860u, 0x23E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E868u;
label_23e868:
    // 0x23e868: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23e868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e86c: 0x14440017  bne         $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23E86Cu;
    {
        const bool branch_taken_0x23e86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x23e86c) {
            ctx->pc = 0x23E8CCu;
            goto label_23e8cc;
        }
    }
    ctx->pc = 0x23E874u;
    // 0x23e874: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x23e874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x23e878: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x23e878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23e87c: 0x8c420a50  lw          $v0, 0xA50($v0)
    ctx->pc = 0x23e87cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x23e880: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23E880u;
    {
        const bool branch_taken_0x23e880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e880) {
            ctx->pc = 0x23E8ACu;
            goto label_23e8ac;
        }
    }
    ctx->pc = 0x23E888u;
    // 0x23e888: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x23e888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23e88c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e890: 0x24710002  addiu       $s1, $v1, 0x2
    ctx->pc = 0x23e890u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x23e894: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x23e894u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23e898: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x23E898u;
    {
        const bool branch_taken_0x23e898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e898) {
            ctx->pc = 0x23E8E8u;
            goto label_23e8e8;
        }
    }
    ctx->pc = 0x23E8A0u;
    // 0x23e8a0: 0x4ae3c  dsll32      $s5, $a0, 24
    ctx->pc = 0x23e8a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 24));
    // 0x23e8a4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23E8A4u;
    {
        const bool branch_taken_0x23e8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8A4u;
        // 0x23e8a8: 0x15ae3f  dsra32      $s5, $s5, 24 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e8a4) {
            ctx->pc = 0x23E8E8u;
            goto label_23e8e8;
        }
    }
    ctx->pc = 0x23E8ACu;
label_23e8ac:
    // 0x23e8ac: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x23e8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23e8b0: 0x24510002  addiu       $s1, $v0, 0x2
    ctx->pc = 0x23e8b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x23e8b4: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x23e8b4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x23e8b8: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x23E8B8u;
    {
        const bool branch_taken_0x23e8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x23e8b8) {
            ctx->pc = 0x23E8E8u;
            goto label_23e8e8;
        }
    }
    ctx->pc = 0x23E8C0u;
    // 0x23e8c0: 0x4ae3c  dsll32      $s5, $a0, 24
    ctx->pc = 0x23e8c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 24));
    // 0x23e8c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23E8C4u;
    {
        const bool branch_taken_0x23e8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E8C4u;
        // 0x23e8c8: 0x15ae3f  dsra32      $s5, $s5, 24 (Delay Slot)
        SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e8c4) {
            ctx->pc = 0x23E8E8u;
            goto label_23e8e8;
        }
    }
    ctx->pc = 0x23E8CCu;
label_23e8cc:
    // 0x23e8cc: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x23e8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23e8d0: 0x24510002  addiu       $s1, $v0, 0x2
    ctx->pc = 0x23e8d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x23e8d4: 0x80420002  lb          $v0, 0x2($v0)
    ctx->pc = 0x23e8d4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x23e8d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E8D8u;
    {
        const bool branch_taken_0x23e8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e8d8) {
            ctx->pc = 0x23E8E8u;
            goto label_23e8e8;
        }
    }
    ctx->pc = 0x23E8E0u;
    // 0x23e8e0: 0x4ae3c  dsll32      $s5, $a0, 24
    ctx->pc = 0x23e8e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) << (32 + 24));
    // 0x23e8e4: 0x15ae3f  dsra32      $s5, $s5, 24
    ctx->pc = 0x23e8e4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 24));
label_23e8e8:
    // 0x23e8e8: 0x151e3c  dsll32      $v1, $s5, 24
    ctx->pc = 0x23e8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) << (32 + 24));
    // 0x23e8ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e8f0: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x23e8f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x23e8f4: 0x1062004e  beq         $v1, $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x23E8F4u;
    {
        const bool branch_taken_0x23e8f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e8f4) {
            ctx->pc = 0x23EA30u;
            goto label_23ea30;
        }
    }
    ctx->pc = 0x23E8FCu;
    // 0x23e8fc: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x23e8fcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_23e900:
    // 0x23e900: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x23E900u;
    {
        const bool branch_taken_0x23e900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e900) {
            ctx->pc = 0x23E94Cu;
            goto label_23e94c;
        }
    }
    ctx->pc = 0x23E908u;
    // 0x23e908: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x23e908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23e90c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23E90Cu;
    {
        const bool branch_taken_0x23e90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E90Cu;
        // 0x23e910: 0xa0400032  sb          $zero, 0x32($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e90c) {
            ctx->pc = 0x23E94Cu;
            goto label_23e94c;
        }
    }
    ctx->pc = 0x23E914u;
label_23e914:
    // 0x23e914: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x23e914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23e918: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23e918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23e91c: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x23e91cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x23e920: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x23e920u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23e924: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23E924u;
    {
        const bool branch_taken_0x23e924 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e924) {
            ctx->pc = 0x23E94Cu;
            goto label_23e94c;
        }
    }
    ctx->pc = 0x23E92Cu;
    // 0x23e92c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23e92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x23e930: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e934: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x23e934u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23e938: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E938u;
    SET_GPR_U32(ctx, 31, 0x23E940u);
    ctx->pc = 0x23E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E938u;
    // 0x23e93c: 0x3444f803  ori         $a0, $v0, 0xF803 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E938u, 0x23E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E940u;
label_23e940:
    // 0x23e940: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e944: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E944u;
    SET_GPR_U32(ctx, 31, 0x23E94Cu);
    ctx->pc = 0x23E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E944u;
    // 0x23e948: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E944u, 0x23E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E94Cu;
label_23e94c:
    // 0x23e94c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x23e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x23e950: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x23e950u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x23e954: 0x2442dfc0  addiu       $v0, $v0, -0x2040
    ctx->pc = 0x23e954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959040));
    // 0x23e958: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x23e958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23e95c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23e960: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x23e960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23e964: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x23E964u;
    {
        const bool branch_taken_0x23e964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e964) {
            ctx->pc = 0x23E9BCu;
            goto label_23e9bc;
        }
    }
    ctx->pc = 0x23E96Cu;
    // 0x23e96c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e970: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E970u;
    {
        const bool branch_taken_0x23e970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x23e970) {
            ctx->pc = 0x23E980u;
            goto label_23e980;
        }
    }
    ctx->pc = 0x23E978u;
    // 0x23e978: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x23E978u;
    {
        const bool branch_taken_0x23e978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e978) {
            ctx->pc = 0x23E9F0u;
            goto label_23e9f0;
        }
    }
    ctx->pc = 0x23E980u;
label_23e980:
    // 0x23e980: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x23e980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x23e984: 0x3c028402  lui         $v0, 0x8402
    ctx->pc = 0x23e984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33794 << 16));
    // 0x23e988: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x23e988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x23e98c: 0x34448400  ori         $a0, $v0, 0x8400
    ctx->pc = 0x23e98cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33792);
    // 0x23e990: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23e990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e994: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x23e994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x23e998: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23e998u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e99c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x23e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x23e9a0: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E9A0u;
    SET_GPR_U32(ctx, 31, 0x23E9A8u);
    ctx->pc = 0x23E9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9A0u;
    // 0x23e9a4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E9A0u, 0x23E9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9A8u;
label_23e9a8:
    // 0x23e9a8: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e9ac: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E9ACu;
    SET_GPR_U32(ctx, 31, 0x23E9B4u);
    ctx->pc = 0x23E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9ACu;
    // 0x23e9b0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E9ACu, 0x23E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9B4u;
label_23e9b4:
    // 0x23e9b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23E9B4u;
    {
        const bool branch_taken_0x23e9b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23e9b4) {
            ctx->pc = 0x23E9F0u;
            goto label_23e9f0;
        }
    }
    ctx->pc = 0x23E9BCu;
label_23e9bc:
    // 0x23e9bc: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x23e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x23e9c0: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23e9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23e9c4: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x23e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x23e9c8: 0x34448401  ori         $a0, $v0, 0x8401
    ctx->pc = 0x23e9c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33793);
    // 0x23e9cc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23e9d0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x23e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x23e9d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x23e9d8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x23e9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x23e9dc: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23E9DCu;
    SET_GPR_U32(ctx, 31, 0x23E9E4u);
    ctx->pc = 0x23E9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9DCu;
    // 0x23e9e0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23E9DCu, 0x23E9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9E4u;
label_23e9e4:
    // 0x23e9e4: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23e9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23e9e8: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23E9E8u;
    SET_GPR_U32(ctx, 31, 0x23E9F0u);
    ctx->pc = 0x23E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E9E8u;
    // 0x23e9ec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23E9E8u, 0x23E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9F0u;
label_23e9f0:
    // 0x23e9f0: 0xc090e68  jal         func_2439A0
    ctx->pc = 0x23E9F0u;
    SET_GPR_U32(ctx, 31, 0x23E9F8u);
    ctx->pc = 0x2439A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2439A0u, 0x23E9F0u, 0x23E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E9F8u;
label_23e9f8:
    // 0x23e9f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23e9fc: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x23E9FCu;
    {
        const bool branch_taken_0x23e9fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x23e9fc) {
            ctx->pc = 0x23EA5Cu;
            goto label_23ea5c;
        }
    }
    ctx->pc = 0x23EA04u;
    // 0x23ea04: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x23ea04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x23ea08: 0x24700002  addiu       $s0, $v1, 0x2
    ctx->pc = 0x23ea08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x23ea0c: 0x80630002  lb          $v1, 0x2($v1)
    ctx->pc = 0x23ea0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23ea10: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x23EA10u;
    {
        const bool branch_taken_0x23ea10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ea10) {
            ctx->pc = 0x23EA5Cu;
            goto label_23ea5c;
        }
    }
    ctx->pc = 0x23EA18u;
    // 0x23ea18: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EA18u;
    SET_GPR_U32(ctx, 31, 0x23EA20u);
    ctx->pc = 0x23EA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA18u;
    // 0x23ea1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EA18u, 0x23EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA20u;
label_23ea20:
    // 0x23ea20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23ea20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23ea24: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x23ea24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23ea28: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23EA28u;
    {
        const bool branch_taken_0x23ea28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA28u;
        // 0x23ea2c: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea28) {
            ctx->pc = 0x23EA60u;
            goto label_23ea60;
        }
    }
    ctx->pc = 0x23EA30u;
label_23ea30:
    // 0x23ea30: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x23ea30u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x23ea34: 0x3c028400  lui         $v0, 0x8400
    ctx->pc = 0x23ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33792 << 16));
    // 0x23ea38: 0x3444f803  ori         $a0, $v0, 0xF803
    ctx->pc = 0x23ea38u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63491);
    // 0x23ea3c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x23ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x23ea40: 0xc098fac  jal         func_263EB0
    ctx->pc = 0x23EA40u;
    SET_GPR_U32(ctx, 31, 0x23EA48u);
    ctx->pc = 0x23EA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA40u;
    // 0x23ea44: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263EB0u, 0x23EA40u, 0x23EA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA48u;
label_23ea48:
    // 0x23ea48: 0x27849e04  addiu       $a0, $gp, -0x61FC
    ctx->pc = 0x23ea48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942212));
    // 0x23ea4c: 0xc08d2f8  jal         func_234BE0
    ctx->pc = 0x23EA4Cu;
    SET_GPR_U32(ctx, 31, 0x23EA54u);
    ctx->pc = 0x23EA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EA4Cu;
    // 0x23ea50: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BE0u, 0x23EA4Cu, 0x23EA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EA54u;
label_23ea54:
    // 0x23ea54: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x23EA54u;
    {
        const bool branch_taken_0x23ea54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA54u;
        // 0x23ea58: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ea54) {
            ctx->pc = 0x23E900u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_23e900;
        }
    }
    ctx->pc = 0x23EA5Cu;
label_23ea5c:
    // 0x23ea5c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x23ea5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_23ea60:
    // 0x23ea60: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23ea60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23ea64: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23ea64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23ea68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23ea68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23ea6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23ea6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ea70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ea70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ea74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x23ea74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ea78: 0x3e00008  jr          $ra
    ctx->pc = 0x23EA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EA78u;
        // 0x23ea7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EA80u;
}
