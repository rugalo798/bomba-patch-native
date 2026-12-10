#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_title_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: title_sub_008CD578
// Address: 0x8cd578 - 0x8cd6f8
void title_sub_008CD578_0x8cd578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("title_sub_008CD578_0x8cd578");
#endif

    switch (ctx->pc) {
        case 0x8cd608u: goto label_8cd608;
        case 0x8cd664u: goto label_8cd664;
        case 0x8cd688u: goto label_8cd688;
        case 0x8cd69cu: goto label_8cd69c;
        case 0x8cd6a4u: goto label_8cd6a4;
        default: break;
    }

    ctx->pc = 0x8cd578u;

    // 0x8cd578: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x8cd578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x8cd57c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd580: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x8cd580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x8cd584: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x8cd584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x8cd588: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x8cd588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x8cd58c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8cd58cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd590: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x8cd590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x8cd594: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8cd594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd598: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x8cd598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x8cd59c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x8cd59cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x8cd5a0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x8cd5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8cd5a4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8cd5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8cd5a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8cd5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8cd5ac: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8cd5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8cd5b0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8cd5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8cd5b4: 0xdc510000  ld          $s1, 0x0($v0)
    ctx->pc = 0x8cd5b4u;
    SET_GPR_U64(ctx, 17, runtime->Load64(rdram, ctx, 0x10002000u));
    // 0x8cd5b8: 0x6230042  bgezl       $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x8CD5B8u;
    {
        const bool branch_taken_0x8cd5b8 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x8cd5b8) {
            ctx->pc = 0x8CD5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD5B8u;
            // 0x8cd5bc: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD6C4u;
            goto label_8cd6c4;
        }
    }
    ctx->pc = 0x8CD5C0u;
    // 0x8cd5c0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8cd5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd5c4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x8cd5c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x8cd5c8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8cd5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x8cd5cc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x8cd5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x8cd5d0: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x8CD5D0u;
    {
        const bool branch_taken_0x8cd5d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd5d0) {
            ctx->pc = 0x8CD5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD5D0u;
            // 0x8cd5d4: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD6C4u;
            goto label_8cd6c4;
        }
    }
    ctx->pc = 0x8CD5D8u;
    // 0x8cd5d8: 0x3c151000  lui         $s5, 0x1000
    ctx->pc = 0x8cd5d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd5dc: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x8cd5dcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd5e0: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x8cd5e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd5e4: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x8cd5e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x8cd5e8: 0x36b52020  ori         $s5, $s5, 0x2020
    ctx->pc = 0x8cd5e8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8224);
    // 0x8cd5ec: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x8cd5ecu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x8cd5f0: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x8cd5f0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x8cd5f4: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x8cd5f4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x8cd5f8: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x8cd5f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x8cd5fc: 0x36732000  ori         $s3, $s3, 0x2000
    ctx->pc = 0x8cd5fcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8192);
    // 0x8cd600: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x8cd600u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x8cd604: 0x0  nop
    ctx->pc = 0x8cd604u;
    // NOP
label_8cd608:
    // 0x8cd608: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x8cd608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x8cd60c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x8cd60cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x8cd610: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x8cd610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x8cd614: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x8cd614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x8cd618: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x8cd618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x8cd61c: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x8cd61cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x8cd620: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x8cd620u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x8cd624: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8cd624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8cd628: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x8cd628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x8cd62c: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD62Cu;
    {
        const bool branch_taken_0x8cd62c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x8CD630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD62Cu;
        // 0x8cd630: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd62c) {
            ctx->pc = 0x8CD644u;
            goto label_8cd644;
        }
    }
    ctx->pc = 0x8CD634u;
    // 0x8cd634: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD634u;
    {
        const bool branch_taken_0x8cd634 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x8cd634) {
            ctx->pc = 0x8CD638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD634u;
            // 0x8cd638: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD648u;
            goto label_8cd648;
        }
    }
    ctx->pc = 0x8CD63Cu;
    // 0x8cd63c: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x8CD63Cu;
    {
        const bool branch_taken_0x8cd63c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x8cd63c) {
            ctx->pc = 0x8CD640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD63Cu;
            // 0x8cd640: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD674u;
            goto label_8cd674;
        }
    }
    ctx->pc = 0x8CD644u;
label_8cd644:
    // 0x8cd644: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x8cd644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_8cd648:
    // 0x8cd648: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD648u;
    {
        const bool branch_taken_0x8cd648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD648u;
        // 0x8cd64c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd648) {
            ctx->pc = 0x8CD674u;
            goto label_8cd674;
        }
    }
    ctx->pc = 0x8CD650u;
    // 0x8cd650: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x8cd650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x8cd654: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8CD654u;
    {
        const bool branch_taken_0x8cd654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD654u;
        // 0x8cd658: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd654) {
            ctx->pc = 0x8CD674u;
            goto label_8cd674;
        }
    }
    ctx->pc = 0x8CD65Cu;
    // 0x8cd65c: 0xc23438a  jal         func_8D0E28
    ctx->pc = 0x8CD65Cu;
    SET_GPR_U32(ctx, 31, 0x8CD664u);
    ctx->pc = 0x8CD660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD65Cu;
    // 0x8cd660: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0E28u, 0x8CD65Cu, 0x8CD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD664u;
label_8cd664:
    // 0x8cd664: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x8cd664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8cd668: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD668u;
    {
        const bool branch_taken_0x8cd668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD668u;
        // 0x8cd66c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd668) {
            ctx->pc = 0x8CD694u;
            goto label_8cd694;
        }
    }
    ctx->pc = 0x8CD670u;
    // 0x8cd670: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x8cd670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_8cd674:
    // 0x8cd674: 0x284201f5  slti        $v0, $v0, 0x1F5
    ctx->pc = 0x8cd674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)501) ? 1 : 0);
    // 0x8cd678: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8CD678u;
    {
        const bool branch_taken_0x8cd678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD678u;
        // 0x8cd67c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd678) {
            ctx->pc = 0x8CD6A4u;
            goto label_8cd6a4;
        }
    }
    ctx->pc = 0x8CD680u;
    // 0x8cd680: 0xc23438a  jal         func_8D0E28
    ctx->pc = 0x8CD680u;
    SET_GPR_U32(ctx, 31, 0x8CD688u);
    ctx->pc = 0x8CD684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD680u;
    // 0x8cd684: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8D0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D0E28u, 0x8CD680u, 0x8CD688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD688u;
label_8cd688:
    // 0x8cd688: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x8cd688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x8cd68c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8CD68Cu;
    {
        const bool branch_taken_0x8cd68c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD68Cu;
        // 0x8cd690: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd68c) {
            ctx->pc = 0x8CD6A4u;
            goto label_8cd6a4;
        }
    }
    ctx->pc = 0x8CD694u;
label_8cd694:
    // 0x8cd694: 0xc2354e6  jal         func_8D5398
    ctx->pc = 0x8CD694u;
    SET_GPR_U32(ctx, 31, 0x8CD69Cu);
    ctx->pc = 0x8D5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8D5398u, 0x8CD694u, 0x8CD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD69Cu;
label_8cd69c:
    // 0x8cd69c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8CD69Cu;
    {
        const bool branch_taken_0x8cd69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD69Cu;
        // 0x8cd6a0: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd69c) {
            ctx->pc = 0x8CD6C4u;
            goto label_8cd6c4;
        }
    }
    ctx->pc = 0x8CD6A4u;
label_8cd6a4:
    // 0x8cd6a4: 0xde710000  ld          $s1, 0x0($s3)
    ctx->pc = 0x8cd6a4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd6a8: 0x6230006  bgezl       $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD6A8u;
    {
        const bool branch_taken_0x8cd6a8 = (GPR_S64(ctx, 17) >= 0);
        if (branch_taken_0x8cd6a8) {
            ctx->pc = 0x8CD6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD6A8u;
            // 0x8cd6ac: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD6C4u;
            goto label_8cd6c4;
        }
    }
    ctx->pc = 0x8CD6B0u;
    // 0x8cd6b0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x8cd6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x8cd6b4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x8cd6b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x8cd6b8: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x8CD6B8u;
    {
        const bool branch_taken_0x8cd6b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd6b8) {
            ctx->pc = 0x8CD608u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd608;
        }
    }
    ctx->pc = 0x8CD6C0u;
    // 0x8cd6c0: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x8cd6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_8cd6c4:
    // 0x8cd6c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x8cd6c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd6c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x8cd6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cd6cc: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x8cd6ccu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cd6d0: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x8cd6d0u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cd6d4: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x8cd6d4u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cd6d8: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x8cd6d8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cd6dc: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x8cd6dcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cd6e0: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x8cd6e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cd6e4: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x8cd6e4u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd6e8: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x8cd6e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd6ec: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x8cd6ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD6F0u;
        // 0x8cd6f4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD6F8u;
}
