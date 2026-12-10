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

// Function: sub_0012B4C0
// Address: 0x12b4c0 - 0x12b830
void sub_0012B4C0_0x12b4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B4C0_0x12b4c0");
#endif

    switch (ctx->pc) {
        case 0x12b4f8u: goto label_12b4f8;
        case 0x12b500u: goto label_12b500;
        case 0x12b50cu: goto label_12b50c;
        case 0x12b538u: goto label_12b538;
        case 0x12b548u: goto label_12b548;
        case 0x12b56cu: goto label_12b56c;
        case 0x12b574u: goto label_12b574;
        case 0x12b588u: goto label_12b588;
        case 0x12b5a0u: goto label_12b5a0;
        case 0x12b5e8u: goto label_12b5e8;
        case 0x12b5fcu: goto label_12b5fc;
        case 0x12b604u: goto label_12b604;
        case 0x12b62cu: goto label_12b62c;
        case 0x12b654u: goto label_12b654;
        case 0x12b6a0u: goto label_12b6a0;
        case 0x12b6e8u: goto label_12b6e8;
        case 0x12b730u: goto label_12b730;
        case 0x12b74cu: goto label_12b74c;
        case 0x12b754u: goto label_12b754;
        case 0x12b770u: goto label_12b770;
        case 0x12b7b0u: goto label_12b7b0;
        case 0x12b7bcu: goto label_12b7bc;
        case 0x12b7d0u: goto label_12b7d0;
        case 0x12b7e8u: goto label_12b7e8;
        case 0x12b7f0u: goto label_12b7f0;
        case 0x12b7f8u: goto label_12b7f8;
        case 0x12b800u: goto label_12b800;
        default: break;
    }

    ctx->pc = 0x12b4c0u;

    // 0x12b4c0: 0x27bdfb30  addiu       $sp, $sp, -0x4D0
    ctx->pc = 0x12b4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966064));
    // 0x12b4c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x12b4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x12b4c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x12b4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x12b4cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x12b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x12b4d0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x12b4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x12b4d4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x12b4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x12b4d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12b4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12b4dc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x12b4dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b4e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12b4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12b4e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12b4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12b4e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12b4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12b4ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12b4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12b4f0: 0xc04b480  jal         func_12D200
    ctx->pc = 0x12B4F0u;
    SET_GPR_U32(ctx, 31, 0x12B4F8u);
    ctx->pc = 0x12B4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4F0u;
    // 0x12b4f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D200u, 0x12B4F0u, 0x12B4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B4F8u;
label_12b4f8:
    // 0x12b4f8: 0xc04b49c  jal         func_12D270
    ctx->pc = 0x12B4F8u;
    SET_GPR_U32(ctx, 31, 0x12B500u);
    ctx->pc = 0x12B4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B4F8u;
    // 0x12b4fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D270u, 0x12B4F8u, 0x12B500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B500u;
label_12b500:
    // 0x12b500: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12b500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12b504: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x12B504u;
    {
        const bool branch_taken_0x12b504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B504u;
        // 0x12b508: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b504) {
            ctx->pc = 0x12B528u;
            goto label_12b528;
        }
    }
    ctx->pc = 0x12B50Cu;
label_12b50c:
    // 0x12b50c: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x12b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x12b510: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x12b510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x12b514: 0x0  nop
    ctx->pc = 0x12b514u;
    // NOP
    // 0x12b518: 0x0  nop
    ctx->pc = 0x12b518u;
    // NOP
    // 0x12b51c: 0x0  nop
    ctx->pc = 0x12b51cu;
    // NOP
    // 0x12b520: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12B520u;
    {
        const bool branch_taken_0x12b520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b520) {
            ctx->pc = 0x12B50Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b50c;
        }
    }
    ctx->pc = 0x12B528u;
label_12b528:
    // 0x12b528: 0x28810101  slti        $at, $a0, 0x101
    ctx->pc = 0x12b528u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x12b52c: 0x5020000f  beql        $at, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x12B52Cu;
    {
        const bool branch_taken_0x12b52c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b52c) {
            ctx->pc = 0x12B530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B52Cu;
            // 0x12b530: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B56Cu;
            goto label_12b56c;
        }
    }
    ctx->pc = 0x12B534u;
    // 0x12b534: 0x27b400d0  addiu       $s4, $sp, 0xD0
    ctx->pc = 0x12b534u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_12b538:
    // 0x12b538: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12b538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12b53c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12B53Cu;
    {
        const bool branch_taken_0x12b53c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b53c) {
            ctx->pc = 0x12B588u;
            goto label_12b588;
        }
    }
    ctx->pc = 0x12B544u;
    // 0x12b544: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x12b544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_12b548:
    // 0x12b548: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x12b548u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x12b54c: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x12b54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x12b550: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12b550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x12b554: 0x0  nop
    ctx->pc = 0x12b554u;
    // NOP
    // 0x12b558: 0x0  nop
    ctx->pc = 0x12b558u;
    // NOP
    // 0x12b55c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12B55Cu;
    {
        const bool branch_taken_0x12b55c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b55c) {
            ctx->pc = 0x12B548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b548;
        }
    }
    ctx->pc = 0x12B564u;
    // 0x12b564: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12B564u;
    {
        const bool branch_taken_0x12b564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B564u;
        // 0x12b568: 0x8e120000  lw          $s2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b564) {
            ctx->pc = 0x12B58Cu;
            goto label_12b58c;
        }
    }
    ctx->pc = 0x12B56Cu;
label_12b56c:
    // 0x12b56c: 0xc06eee0  jal         func_1BBB80
    ctx->pc = 0x12B56Cu;
    SET_GPR_U32(ctx, 31, 0x12B574u);
    ctx->pc = 0x1BBB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBB80u, 0x12B56Cu, 0x12B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B574u;
label_12b574:
    // 0x12b574: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x12b574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12b578: 0x1680ffef  bnez        $s4, . + 4 + (-0x11 << 2)
    ctx->pc = 0x12B578u;
    {
        const bool branch_taken_0x12b578 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b578) {
            ctx->pc = 0x12B538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b538;
        }
    }
    ctx->pc = 0x12B580u;
    // 0x12b580: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x12B580u;
    {
        const bool branch_taken_0x12b580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B580u;
        // 0x12b584: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b580) {
            ctx->pc = 0x12B804u;
            goto label_12b804;
        }
    }
    ctx->pc = 0x12B588u;
label_12b588:
    // 0x12b588: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x12b588u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_12b58c:
    // 0x12b58c: 0x1240006c  beqz        $s2, . + 4 + (0x6C << 2)
    ctx->pc = 0x12B58Cu;
    {
        const bool branch_taken_0x12b58c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B58Cu;
        // 0x12b590: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b58c) {
            ctx->pc = 0x12B740u;
            goto label_12b740;
        }
    }
    ctx->pc = 0x12B594u;
    // 0x12b594: 0x27b600b4  addiu       $s6, $sp, 0xB4
    ctx->pc = 0x12b594u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x12b598: 0x27b700b8  addiu       $s7, $sp, 0xB8
    ctx->pc = 0x12b598u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x12b59c: 0x27be00bc  addiu       $fp, $sp, 0xBC
    ctx->pc = 0x12b59cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_12b5a0:
    // 0x12b5a0: 0x2b32821  addu        $a1, $s5, $s3
    ctx->pc = 0x12b5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x12b5a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x12b5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x12b5a8: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x12b5a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b5ac: 0x50830069  beql        $a0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x12B5ACu;
    {
        const bool branch_taken_0x12b5ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12b5ac) {
            ctx->pc = 0x12B5B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12B5ACu;
            // 0x12b5b0: 0xae40010c  sw          $zero, 0x10C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12B754u;
            goto label_12b754;
        }
    }
    ctx->pc = 0x12B5B4u;
    // 0x12b5b4: 0x1264006a  beq         $s3, $a0, . + 4 + (0x6A << 2)
    ctx->pc = 0x12B5B4u;
    {
        const bool branch_taken_0x12b5b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 4));
        if (branch_taken_0x12b5b4) {
            ctx->pc = 0x12B760u;
            goto label_12b760;
        }
    }
    ctx->pc = 0x12B5BCu;
    // 0x12b5bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x12b5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x12b5c0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x12b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x12b5c4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12b5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12b5c8: 0xae43010c  sw          $v1, 0x10C($s2)
    ctx->pc = 0x12b5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 3));
    // 0x12b5cc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x12b5ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12b5d0: 0x263082a  slt         $at, $s3, $v1
    ctx->pc = 0x12b5d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x12b5d4: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x12B5D4u;
    {
        const bool branch_taken_0x12b5d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b5d4) {
            ctx->pc = 0x12B730u;
            goto label_12b730;
        }
    }
    ctx->pc = 0x12B5DCu;
    // 0x12b5dc: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x12b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b5e0: 0xc049d20  jal         func_127480
    ctx->pc = 0x12B5E0u;
    SET_GPR_U32(ctx, 31, 0x12B5E8u);
    ctx->pc = 0x12B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5E0u;
    // 0x12b5e4: 0x26450060  addiu       $a1, $s2, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127480u, 0x12B5E0u, 0x12B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5E8u;
label_12b5e8:
    // 0x12b5e8: 0x8e42010c  lw          $v0, 0x10C($s2)
    ctx->pc = 0x12b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b5ec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x12b5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b5f0: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x12b5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12b5f4: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12B5F4u;
    SET_GPR_U32(ctx, 31, 0x12B5FCu);
    ctx->pc = 0x12B5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5F4u;
    // 0x12b5f8: 0x24460060  addiu       $a2, $v0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12B5F4u, 0x12B5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B5FCu;
label_12b5fc:
    // 0x12b5fc: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12B5FCu;
    SET_GPR_U32(ctx, 31, 0x12B604u);
    ctx->pc = 0x12B600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B5FCu;
    // 0x12b600: 0xc7ac00b0  lwc1        $f12, 0xB0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12B5FCu, 0x12B604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B604u;
label_12b604:
    // 0x12b604: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x12b604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x12b608: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x12b608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x12b60c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12b60cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b610: 0x0  nop
    ctx->pc = 0x12b610u;
    // NOP
    // 0x12b614: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12b614u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b618: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12B618u;
    {
        const bool branch_taken_0x12b618 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B618u;
        // 0x12b61c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b618) {
            ctx->pc = 0x12B624u;
            goto label_12b624;
        }
    }
    ctx->pc = 0x12B620u;
    // 0x12b620: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x12b620u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b624:
    // 0x12b624: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12B624u;
    SET_GPR_U32(ctx, 31, 0x12B62Cu);
    ctx->pc = 0x12B628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B624u;
    // 0x12b628: 0xc6cc0000  lwc1        $f12, 0x0($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12B624u, 0x12B62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B62Cu;
label_12b62c:
    // 0x12b62c: 0x3c023a83  lui         $v0, 0x3A83
    ctx->pc = 0x12b62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14979 << 16));
    // 0x12b630: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x12b630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x12b634: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12b634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b638: 0x0  nop
    ctx->pc = 0x12b638u;
    // NOP
    // 0x12b63c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12b63cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b640: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12B640u;
    {
        const bool branch_taken_0x12b640 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B640u;
        // 0x12b644: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b640) {
            ctx->pc = 0x12B64Cu;
            goto label_12b64c;
        }
    }
    ctx->pc = 0x12B648u;
    // 0x12b648: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12b648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b64c:
    // 0x12b64c: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x12B64Cu;
    SET_GPR_U32(ctx, 31, 0x12B654u);
    ctx->pc = 0x12B650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B64Cu;
    // 0x12b650: 0xc6ec0000  lwc1        $f12, 0x0($s7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x12B64Cu, 0x12B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B654u;
label_12b654:
    // 0x12b654: 0x3c033a83  lui         $v1, 0x3A83
    ctx->pc = 0x12b654u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14979 << 16));
    // 0x12b658: 0x3463126f  ori         $v1, $v1, 0x126F
    ctx->pc = 0x12b658u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4719);
    // 0x12b65c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12b65cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12b660: 0x0  nop
    ctx->pc = 0x12b660u;
    // NOP
    // 0x12b664: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x12b664u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b668: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x12B668u;
    {
        const bool branch_taken_0x12b668 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B668u;
        // 0x12b66c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b668) {
            ctx->pc = 0x12B674u;
            goto label_12b674;
        }
    }
    ctx->pc = 0x12B670u;
    // 0x12b670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12b670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b674:
    // 0x12b674: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x12b674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12b678: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x12b678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x12b67c: 0x3463be77  ori         $v1, $v1, 0xBE77
    ctx->pc = 0x12b67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48759);
    // 0x12b680: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12b680u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12b684: 0x0  nop
    ctx->pc = 0x12b684u;
    // NOP
    // 0x12b688: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12b688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12b68c: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x12B68Cu;
    {
        const bool branch_taken_0x12b68c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b68c) {
            ctx->pc = 0x12B778u;
            goto label_12b778;
        }
    }
    ctx->pc = 0x12B694u;
    // 0x12b694: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    ctx->pc = 0x12B694u;
    {
        const bool branch_taken_0x12b694 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b694) {
            ctx->pc = 0x12B770u;
            goto label_12b770;
        }
    }
    ctx->pc = 0x12B69Cu;
    // 0x12b69c: 0x0  nop
    ctx->pc = 0x12b69cu;
    // NOP
label_12b6a0:
    // 0x12b6a0: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x12B6A0u;
    {
        const bool branch_taken_0x12b6a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b6a0) {
            ctx->pc = 0x12B6E8u;
            goto label_12b6e8;
        }
    }
    ctx->pc = 0x12B6A8u;
    // 0x12b6a8: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x12B6A8u;
    {
        const bool branch_taken_0x12b6a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b6a8) {
            ctx->pc = 0x12B6E8u;
            goto label_12b6e8;
        }
    }
    ctx->pc = 0x12B6B0u;
    // 0x12b6b0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x12b6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x12b6b4: 0xae4400e0  sw          $a0, 0xE0($s2)
    ctx->pc = 0x12b6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 4));
    // 0x12b6b8: 0xae4000e4  sw          $zero, 0xE4($s2)
    ctx->pc = 0x12b6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 0));
    // 0x12b6bc: 0xae4000e8  sw          $zero, 0xE8($s2)
    ctx->pc = 0x12b6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 0));
    // 0x12b6c0: 0xae4000ec  sw          $zero, 0xEC($s2)
    ctx->pc = 0x12b6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 0));
    // 0x12b6c4: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b6c8: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x12b6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
    // 0x12b6cc: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b6d0: 0xac6000e4  sw          $zero, 0xE4($v1)
    ctx->pc = 0x12b6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 0));
    // 0x12b6d4: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b6d8: 0xac6000e8  sw          $zero, 0xE8($v1)
    ctx->pc = 0x12b6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 0));
    // 0x12b6dc: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b6e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x12B6E0u;
    {
        const bool branch_taken_0x12b6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B6E0u;
        // 0x12b6e4: 0xac6400ec  sw          $a0, 0xEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b6e0) {
            ctx->pc = 0x12B730u;
            goto label_12b730;
        }
    }
    ctx->pc = 0x12B6E8u;
label_12b6e8:
    // 0x12b6e8: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x12B6E8u;
    {
        const bool branch_taken_0x12b6e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b6e8) {
            ctx->pc = 0x12B7B0u;
            goto label_12b7b0;
        }
    }
    ctx->pc = 0x12B6F0u;
    // 0x12b6f0: 0x1480002f  bnez        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x12B6F0u;
    {
        const bool branch_taken_0x12b6f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b6f0) {
            ctx->pc = 0x12B7B0u;
            goto label_12b7b0;
        }
    }
    ctx->pc = 0x12B6F8u;
    // 0x12b6f8: 0xae4000e0  sw          $zero, 0xE0($s2)
    ctx->pc = 0x12b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 0));
    // 0x12b6fc: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x12b6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x12b700: 0xae4000e4  sw          $zero, 0xE4($s2)
    ctx->pc = 0x12b700u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 0));
    // 0x12b704: 0xae4400e8  sw          $a0, 0xE8($s2)
    ctx->pc = 0x12b704u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 4));
    // 0x12b708: 0xae4000ec  sw          $zero, 0xEC($s2)
    ctx->pc = 0x12b708u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 0));
    // 0x12b70c: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b70cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b710: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x12b710u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
    // 0x12b714: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b718: 0xac6000e4  sw          $zero, 0xE4($v1)
    ctx->pc = 0x12b718u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 0));
    // 0x12b71c: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b720: 0xac6000e8  sw          $zero, 0xE8($v1)
    ctx->pc = 0x12b720u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 0));
    // 0x12b724: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b728: 0xac6400ec  sw          $a0, 0xEC($v1)
    ctx->pc = 0x12b728u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 4));
    // 0x12b72c: 0x0  nop
    ctx->pc = 0x12b72cu;
    // NOP
label_12b730:
    // 0x12b730: 0x8e520104  lw          $s2, 0x104($s2)
    ctx->pc = 0x12b730u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
    // 0x12b734: 0x1640ff9a  bnez        $s2, . + 4 + (-0x66 << 2)
    ctx->pc = 0x12B734u;
    {
        const bool branch_taken_0x12b734 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B734u;
        // 0x12b738: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b734) {
            ctx->pc = 0x12B5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b5a0;
        }
    }
    ctx->pc = 0x12B73Cu;
    // 0x12b73c: 0x0  nop
    ctx->pc = 0x12b73cu;
    // NOP
label_12b740:
    // 0x12b740: 0x2a610101  slti        $at, $s3, 0x101
    ctx->pc = 0x12b740u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)257) ? 1 : 0);
    // 0x12b744: 0x1020002a  beqz        $at, . + 4 + (0x2A << 2)
    ctx->pc = 0x12B744u;
    {
        const bool branch_taken_0x12b744 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b744) {
            ctx->pc = 0x12B7F0u;
            goto label_12b7f0;
        }
    }
    ctx->pc = 0x12B74Cu;
label_12b74c:
    // 0x12b74c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x12B74Cu;
    {
        const bool branch_taken_0x12b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b74c) {
            ctx->pc = 0x12B800u;
            goto label_12b800;
        }
    }
    ctx->pc = 0x12B754u;
label_12b754:
    // 0x12b754: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x12B754u;
    {
        const bool branch_taken_0x12b754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B754u;
        // 0x12b758: 0xa2400101  sb          $zero, 0x101($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 257), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b754) {
            ctx->pc = 0x12B730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b730;
        }
    }
    ctx->pc = 0x12B75Cu;
    // 0x12b75c: 0x0  nop
    ctx->pc = 0x12b75cu;
    // NOP
label_12b760:
    // 0x12b760: 0xae40010c  sw          $zero, 0x10C($s2)
    ctx->pc = 0x12b760u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 268), GPR_U32(ctx, 0));
    // 0x12b764: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12b764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12b768: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x12B768u;
    {
        const bool branch_taken_0x12b768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B768u;
        // 0x12b76c: 0xa2430101  sb          $v1, 0x101($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 257), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b768) {
            ctx->pc = 0x12B730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b730;
        }
    }
    ctx->pc = 0x12B770u;
label_12b770:
    // 0x12b770: 0x1480ffcb  bnez        $a0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x12B770u;
    {
        const bool branch_taken_0x12b770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x12b770) {
            ctx->pc = 0x12B6A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b6a0;
        }
    }
    ctx->pc = 0x12B778u;
label_12b778:
    // 0x12b778: 0xae4000e0  sw          $zero, 0xE0($s2)
    ctx->pc = 0x12b778u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 224), GPR_U32(ctx, 0));
    // 0x12b77c: 0xae4000e4  sw          $zero, 0xE4($s2)
    ctx->pc = 0x12b77cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 228), GPR_U32(ctx, 0));
    // 0x12b780: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x12b780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x12b784: 0xae4000e8  sw          $zero, 0xE8($s2)
    ctx->pc = 0x12b784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 232), GPR_U32(ctx, 0));
    // 0x12b788: 0xae4400ec  sw          $a0, 0xEC($s2)
    ctx->pc = 0x12b788u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 4));
    // 0x12b78c: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b790: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x12b790u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
    // 0x12b794: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b798: 0xac6000e4  sw          $zero, 0xE4($v1)
    ctx->pc = 0x12b798u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 0));
    // 0x12b79c: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b7a0: 0xac6000e8  sw          $zero, 0xE8($v1)
    ctx->pc = 0x12b7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 0));
    // 0x12b7a4: 0x8e43010c  lw          $v1, 0x10C($s2)
    ctx->pc = 0x12b7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b7a8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x12B7A8u;
    {
        const bool branch_taken_0x12b7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B7A8u;
        // 0x12b7ac: 0xac6400ec  sw          $a0, 0xEC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b7a8) {
            ctx->pc = 0x12B730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b730;
        }
    }
    ctx->pc = 0x12B7B0u;
label_12b7b0:
    // 0x12b7b0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x12b7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b7b4: 0xc049d20  jal         func_127480
    ctx->pc = 0x12B7B4u;
    SET_GPR_U32(ctx, 31, 0x12B7BCu);
    ctx->pc = 0x12B7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7B4u;
    // 0x12b7b8: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127480u, 0x12B7B4u, 0x12B7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7BCu;
label_12b7bc:
    // 0x12b7bc: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x12b7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x12b7c0: 0x264400e0  addiu       $a0, $s2, 0xE0
    ctx->pc = 0x12b7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x12b7c4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x12b7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x12b7c8: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12B7C8u;
    SET_GPR_U32(ctx, 31, 0x12B7D0u);
    ctx->pc = 0x12B7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7C8u;
    // 0x12b7cc: 0x24c68320  addiu       $a2, $a2, -0x7CE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12B7C8u, 0x12B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7D0u;
label_12b7d0:
    // 0x12b7d0: 0x8e42010c  lw          $v0, 0x10C($s2)
    ctx->pc = 0x12b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 268)));
    // 0x12b7d4: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x12b7d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x12b7d8: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x12b7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x12b7dc: 0x24c68320  addiu       $a2, $a2, -0x7CE0
    ctx->pc = 0x12b7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935328));
    // 0x12b7e0: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x12B7E0u;
    SET_GPR_U32(ctx, 31, 0x12B7E8u);
    ctx->pc = 0x12B7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7E0u;
    // 0x12b7e4: 0x244400e0  addiu       $a0, $v0, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x12B7E0u, 0x12B7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7E8u;
label_12b7e8:
    // 0x12b7e8: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x12B7E8u;
    {
        const bool branch_taken_0x12b7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b7e8) {
            ctx->pc = 0x12B730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b730;
        }
    }
    ctx->pc = 0x12B7F0u;
label_12b7f0:
    // 0x12b7f0: 0xc06eed8  jal         func_1BBB60
    ctx->pc = 0x12B7F0u;
    SET_GPR_U32(ctx, 31, 0x12B7F8u);
    ctx->pc = 0x12B7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12B7F0u;
    // 0x12b7f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBB60u, 0x12B7F0u, 0x12B7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12B7F8u;
label_12b7f8:
    // 0x12b7f8: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x12B7F8u;
    {
        const bool branch_taken_0x12b7f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b7f8) {
            ctx->pc = 0x12B74Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b74c;
        }
    }
    ctx->pc = 0x12B800u;
label_12b800:
    // 0x12b800: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x12b800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_12b804:
    // 0x12b804: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x12b804u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x12b808: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x12b808u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x12b80c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x12b80cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x12b810: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x12b810u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12b814: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12b814u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12b818: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12b818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12b81c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12b81cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12b820: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12b820u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12b824: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12b824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12b828: 0x3e00008  jr          $ra
    ctx->pc = 0x12B828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B828u;
        // 0x12b82c: 0x27bd04d0  addiu       $sp, $sp, 0x4D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1232));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B830u;
}
