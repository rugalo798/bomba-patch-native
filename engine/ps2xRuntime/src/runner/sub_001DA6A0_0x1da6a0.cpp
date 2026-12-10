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

// Function: sub_001DA6A0
// Address: 0x1da6a0 - 0x1da840
void sub_001DA6A0_0x1da6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA6A0_0x1da6a0");
#endif

    switch (ctx->pc) {
        case 0x1da6d8u: goto label_1da6d8;
        case 0x1da708u: goto label_1da708;
        case 0x1da710u: goto label_1da710;
        case 0x1da728u: goto label_1da728;
        case 0x1da748u: goto label_1da748;
        case 0x1da768u: goto label_1da768;
        case 0x1da770u: goto label_1da770;
        case 0x1da780u: goto label_1da780;
        case 0x1da7a0u: goto label_1da7a0;
        case 0x1da7b8u: goto label_1da7b8;
        case 0x1da7c4u: goto label_1da7c4;
        case 0x1da7ccu: goto label_1da7cc;
        case 0x1da7e4u: goto label_1da7e4;
        case 0x1da818u: goto label_1da818;
        default: break;
    }

    ctx->pc = 0x1da6a0u;

    // 0x1da6a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1da6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1da6a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1da6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1da6a8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1da6a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1da6ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1da6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1da6b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1da6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1da6b4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1da6b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1da6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1da6bc: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1da6bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da6c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1da6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1da6c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1da6c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da6c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1da6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1da6cc: 0x8c910018  lw          $s1, 0x18($a0)
    ctx->pc = 0x1da6ccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1da6d0: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x1da6d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1da6d4: 0xac40a950  sw          $zero, -0x56B0($v0)
    ctx->pc = 0x1da6d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x50A950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x50A950u, _value); } while (0);
label_1da6d8:
    // 0x1da6d8: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x1da6d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1da6dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1da6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1da6e0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA6E0u;
    {
        const bool branch_taken_0x1da6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da6e0) {
            ctx->pc = 0x1DA700u;
            goto label_1da700;
        }
    }
    ctx->pc = 0x1DA6E8u;
    // 0x1da6e8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x1da6e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1da6ec: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1da6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da6f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA6F0u;
    {
        const bool branch_taken_0x1da6f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1da6f0) {
            ctx->pc = 0x1DA700u;
            goto label_1da700;
        }
    }
    ctx->pc = 0x1DA6F8u;
    // 0x1da6f8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1da6f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da6fc: 0x0  nop
    ctx->pc = 0x1da6fcu;
    // NOP
label_1da700:
    // 0x1da700: 0xc074c54  jal         func_1D3150
    ctx->pc = 0x1DA700u;
    SET_GPR_U32(ctx, 31, 0x1DA708u);
    ctx->pc = 0x1DA704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA700u;
    // 0x1da704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3150u, 0x1DA700u, 0x1DA708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA708u;
label_1da708:
    // 0x1da708: 0xc074c34  jal         func_1D30D0
    ctx->pc = 0x1DA708u;
    SET_GPR_U32(ctx, 31, 0x1DA710u);
    ctx->pc = 0x1DA70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA708u;
    // 0x1da70c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D30D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D30D0u, 0x1DA708u, 0x1DA710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA710u;
label_1da710:
    // 0x1da710: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1da710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da714: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1DA714u;
    {
        const bool branch_taken_0x1da714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da714) {
            ctx->pc = 0x1DA748u;
            goto label_1da748;
        }
    }
    ctx->pc = 0x1DA71Cu;
    // 0x1da71c: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x1da71cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1da720: 0x1260001f  beqz        $s3, . + 4 + (0x1F << 2)
    ctx->pc = 0x1DA720u;
    {
        const bool branch_taken_0x1da720 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA720u;
        // 0x1da724: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da720) {
            ctx->pc = 0x1DA7A0u;
            goto label_1da7a0;
        }
    }
    ctx->pc = 0x1DA728u;
label_1da728:
    // 0x1da728: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x1da728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da72c: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DA72Cu;
    {
        const bool branch_taken_0x1da72c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da72c) {
            ctx->pc = 0x1DA7B8u;
            goto label_1da7b8;
        }
    }
    ctx->pc = 0x1DA734u;
    // 0x1da734: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x1da734u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1da738: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1da738u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da73c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1da73cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da740: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x1DA740u;
    {
        const bool branch_taken_0x1da740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA740u;
        // 0x1da744: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da740) {
            ctx->pc = 0x1DA6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da6d8;
        }
    }
    ctx->pc = 0x1DA748u;
label_1da748:
    // 0x1da748: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x1da748u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1da74c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x1da74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1da750: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA750u;
    {
        const bool branch_taken_0x1da750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1da750) {
            ctx->pc = 0x1DA770u;
            goto label_1da770;
        }
    }
    ctx->pc = 0x1DA758u;
    // 0x1da758: 0x12800022  beqz        $s4, . + 4 + (0x22 << 2)
    ctx->pc = 0x1DA758u;
    {
        const bool branch_taken_0x1da758 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da758) {
            ctx->pc = 0x1DA7E4u;
            goto label_1da7e4;
        }
    }
    ctx->pc = 0x1DA760u;
    // 0x1da760: 0x16400020  bnez        $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x1DA760u;
    {
        const bool branch_taken_0x1da760 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da760) {
            ctx->pc = 0x1DA7E4u;
            goto label_1da7e4;
        }
    }
    ctx->pc = 0x1DA768u;
label_1da768:
    // 0x1da768: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1DA768u;
    {
        const bool branch_taken_0x1da768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA768u;
        // 0x1da76c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da768) {
            ctx->pc = 0x1DA788u;
            goto label_1da788;
        }
    }
    ctx->pc = 0x1DA770u;
label_1da770:
    // 0x1da770: 0x16800023  bnez        $s4, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DA770u;
    {
        const bool branch_taken_0x1da770 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da770) {
            ctx->pc = 0x1DA800u;
            goto label_1da800;
        }
    }
    ctx->pc = 0x1DA778u;
    // 0x1da778: 0x16400021  bnez        $s2, . + 4 + (0x21 << 2)
    ctx->pc = 0x1DA778u;
    {
        const bool branch_taken_0x1da778 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1da778) {
            ctx->pc = 0x1DA800u;
            goto label_1da800;
        }
    }
    ctx->pc = 0x1DA780u;
label_1da780:
    // 0x1da780: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1da780u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da784: 0x0  nop
    ctx->pc = 0x1da784u;
    // NOP
label_1da788:
    // 0x1da788: 0x9042000c  lbu         $v0, 0xC($v0)
    ctx->pc = 0x1da788u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1da78c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1da78cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da790: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1da790u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1da794: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x1da794u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1da798: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1DA798u;
    {
        const bool branch_taken_0x1da798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA798u;
        // 0x1da79c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da798) {
            ctx->pc = 0x1DA6D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da6d8;
        }
    }
    ctx->pc = 0x1DA7A0u;
label_1da7a0:
    // 0x1da7a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da7a4: 0x8c64a950  lw          $a0, -0x56B0($v1)
    ctx->pc = 0x1da7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A950u));
    // 0x1da7a8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da7ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1da7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1da7b0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1DA7B0u;
    {
        const bool branch_taken_0x1da7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7B0u;
        // 0x1da7b4: 0xac64a950  sw          $a0, -0x56B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7b0) {
            ctx->pc = 0x1DA728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da728;
        }
    }
    ctx->pc = 0x1DA7B8u;
label_1da7b8:
    // 0x1da7b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1da7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da7bc: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA7BCu;
    {
        const bool branch_taken_0x1da7bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x1da7bc) {
            ctx->pc = 0x1DA7CCu;
            goto label_1da7cc;
        }
    }
    ctx->pc = 0x1DA7C4u;
label_1da7c4:
    // 0x1da7c4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1DA7C4u;
    {
        const bool branch_taken_0x1da7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da7c4) {
            ctx->pc = 0x1DA818u;
            goto label_1da818;
        }
    }
    ctx->pc = 0x1DA7CCu;
label_1da7cc:
    // 0x1da7cc: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1da7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1da7d0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da7d4: 0x8c84a950  lw          $a0, -0x56B0($a0)
    ctx->pc = 0x1da7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A950u));
    // 0x1da7d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1da7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1da7dc: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DA7DCu;
    {
        const bool branch_taken_0x1da7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7DCu;
        // 0x1da7e0: 0xac64a950  sw          $a0, -0x56B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7dc) {
            ctx->pc = 0x1DA7C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da7c4;
        }
    }
    ctx->pc = 0x1DA7E4u;
label_1da7e4:
    // 0x1da7e4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1da7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1da7e8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da7ec: 0x8c84a950  lw          $a0, -0x56B0($a0)
    ctx->pc = 0x1da7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A950u));
    // 0x1da7f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1da7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1da7f4: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1DA7F4u;
    {
        const bool branch_taken_0x1da7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA7F4u;
        // 0x1da7f8: 0xac64a950  sw          $a0, -0x56B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da7f4) {
            ctx->pc = 0x1DA768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da768;
        }
    }
    ctx->pc = 0x1DA7FCu;
    // 0x1da7fc: 0x0  nop
    ctx->pc = 0x1da7fcu;
    // NOP
label_1da800:
    // 0x1da800: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da804: 0x8c64a950  lw          $a0, -0x56B0($v1)
    ctx->pc = 0x1da804u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x50A950u));
    // 0x1da808: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da80c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1da80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1da810: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1DA810u;
    {
        const bool branch_taken_0x1da810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA810u;
        // 0x1da814: 0xac64a950  sw          $a0, -0x56B0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294945104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da810) {
            ctx->pc = 0x1DA780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da780;
        }
    }
    ctx->pc = 0x1DA818u;
label_1da818:
    // 0x1da818: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1da818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1da81c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1da81cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1da820: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1da820u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1da824: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1da824u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1da828: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1da828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1da82c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1da82cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1da830: 0x3e00008  jr          $ra
    ctx->pc = 0x1DA830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA830u;
        // 0x1da834: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA838u;
    // 0x1da838: 0x0  nop
    ctx->pc = 0x1da838u;
    // NOP
    // 0x1da83c: 0x0  nop
    ctx->pc = 0x1da83cu;
    // NOP
    ctx->pc = 0x1da840u;
}
