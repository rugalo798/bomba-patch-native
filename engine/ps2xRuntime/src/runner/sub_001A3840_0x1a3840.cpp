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

// Function: sub_001A3840
// Address: 0x1a3840 - 0x1a3a30
void sub_001A3840_0x1a3840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A3840_0x1a3840");
#endif

    switch (ctx->pc) {
        case 0x1a3868u: goto label_1a3868;
        case 0x1a38b8u: goto label_1a38b8;
        case 0x1a38d4u: goto label_1a38d4;
        case 0x1a3960u: goto label_1a3960;
        case 0x1a397cu: goto label_1a397c;
        case 0x1a3984u: goto label_1a3984;
        case 0x1a398cu: goto label_1a398c;
        case 0x1a3994u: goto label_1a3994;
        case 0x1a39a8u: goto label_1a39a8;
        case 0x1a39d4u: goto label_1a39d4;
        case 0x1a39e8u: goto label_1a39e8;
        case 0x1a39f0u: goto label_1a39f0;
        case 0x1a39f8u: goto label_1a39f8;
        case 0x1a3a10u: goto label_1a3a10;
        case 0x1a3a18u: goto label_1a3a18;
        default: break;
    }

    ctx->pc = 0x1a3840u;

    // 0x1a3840: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1a3840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1a3844: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a3844u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a3848: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a3848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a384c: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a384cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a3850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a3850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a3854: 0x24e70440  addiu       $a3, $a3, 0x440
    ctx->pc = 0x1a3854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1088));
    // 0x1a3858: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a3858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a385c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1a385cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3860: 0x8c6328b0  lw          $v1, 0x28B0($v1)
    ctx->pc = 0x1a3860u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3928B0u));
    // 0x1a3864: 0xc38821  addu        $s1, $a2, $v1
    ctx->pc = 0x1a3864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_1a3868:
    // 0x1a3868: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1a3868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a386c: 0x14660012  bne         $v1, $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A386Cu;
    {
        const bool branch_taken_0x1a386c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x1a386c) {
            ctx->pc = 0x1A38B8u;
            goto label_1a38b8;
        }
    }
    ctx->pc = 0x1A3874u;
    // 0x1a3874: 0x90e30004  lbu         $v1, 0x4($a3)
    ctx->pc = 0x1a3874u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x1a3878: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A3878u;
    {
        const bool branch_taken_0x1a3878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3878) {
            ctx->pc = 0x1A38B8u;
            goto label_1a38b8;
        }
    }
    ctx->pc = 0x1A3880u;
    // 0x1a3880: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a3880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3884: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a3884u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a3888: 0xa0e30004  sb          $v1, 0x4($a3)
    ctx->pc = 0x1a3888u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a388c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1a388cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a3890: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x1a3890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a3894: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1a3894u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a3898: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1a3898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1a389c: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x1a389cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x1a38a0: 0x246301d0  addiu       $v1, $v1, 0x1D0
    ctx->pc = 0x1a38a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 464));
    // 0x1a38a4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a38a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a38a8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1a38a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1a38ac: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1a38acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1a38b0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x1A38B0u;
    {
        const bool branch_taken_0x1a38b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A38B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38B0u;
        // 0x1a38b4: 0xac670000  sw          $a3, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38b0) {
            ctx->pc = 0x1A3A18u;
            goto label_1a3a18;
        }
    }
    ctx->pc = 0x1A38B8u;
label_1a38b8:
    // 0x1a38b8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1a38b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1a38bc: 0x2d03009c  sltiu       $v1, $t0, 0x9C
    ctx->pc = 0x1a38bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x1a38c0: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A38C0u;
    {
        const bool branch_taken_0x1a38c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38C0u;
        // 0x1a38c4: 0x24e70014  addiu       $a3, $a3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38c0) {
            ctx->pc = 0x1A3868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3868;
        }
    }
    ctx->pc = 0x1A38C8u;
    // 0x1a38c8: 0x3c080050  lui         $t0, 0x50
    ctx->pc = 0x1a38c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)80 << 16));
    // 0x1a38cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1a38ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a38d0: 0x25080440  addiu       $t0, $t0, 0x440
    ctx->pc = 0x1a38d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1088));
label_1a38d4:
    // 0x1a38d4: 0x91020004  lbu         $v0, 0x4($t0)
    ctx->pc = 0x1a38d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1a38d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A38D8u;
    {
        const bool branch_taken_0x1a38d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a38d8) {
            ctx->pc = 0x1A38F0u;
            goto label_1a38f0;
        }
    }
    ctx->pc = 0x1A38E0u;
    // 0x1a38e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a38e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a38e4: 0x2c62009c  sltiu       $v0, $v1, 0x9C
    ctx->pc = 0x1a38e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)156) ? 1 : 0);
    // 0x1a38e8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A38E8u;
    {
        const bool branch_taken_0x1a38e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A38E8u;
        // 0x1a38ec: 0x25080014  addiu       $t0, $t0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a38e8) {
            ctx->pc = 0x1A38D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a38d4;
        }
    }
    ctx->pc = 0x1A38F0u;
label_1a38f0:
    // 0x1a38f0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x1a38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1a38f4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1a38f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a38f8: 0xad060000  sw          $a2, 0x0($t0)
    ctx->pc = 0x1a38f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 6));
    // 0x1a38fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a38fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a3900: 0x91030004  lbu         $v1, 0x4($t0)
    ctx->pc = 0x1a3900u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1a3904: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x1a3904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1a3908: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x1a3908u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x1a390c: 0x8f829bc0  lw          $v0, -0x6440($gp)
    ctx->pc = 0x1a390cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941632)));
    // 0x1a3910: 0x24e701d0  addiu       $a3, $a3, 0x1D0
    ctx->pc = 0x1a3910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 464));
    // 0x1a3914: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x1a3914u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x1a3918: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1a3918u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1a391c: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x1a391cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x1a3920: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x1a3920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1a3924: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a3924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a3928: 0xae080000  sw          $t0, 0x0($s0)
    ctx->pc = 0x1a3928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 8));
    // 0x1a392c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A392Cu;
    {
        const bool branch_taken_0x1a392c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A392Cu;
        // 0x1a3930: 0xa1030004  sb          $v1, 0x4($t0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 8), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a392c) {
            ctx->pc = 0x1A398Cu;
            goto label_1a398c;
        }
    }
    ctx->pc = 0x1A3934u;
    // 0x1a3934: 0x24440020  addiu       $a0, $v0, 0x20
    ctx->pc = 0x1a3934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1a3938: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x1a3938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a393c: 0xc2082a  slt         $at, $a2, $v0
    ctx->pc = 0x1a393cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a3940: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A3940u;
    {
        const bool branch_taken_0x1a3940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3940) {
            ctx->pc = 0x1A398Cu;
            goto label_1a398c;
        }
    }
    ctx->pc = 0x1A3948u;
    // 0x1a3948: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1a3948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1a394c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1a394cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1a3950: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a3950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a3954: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1a3954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3958: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1A3958u;
    SET_GPR_U32(ctx, 31, 0x1A3960u);
    ctx->pc = 0x1A395Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3958u;
    // 0x1a395c: 0x27b100c4  addiu       $s1, $sp, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1A3958u, 0x1A3960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3960u;
label_1a3960:
    // 0x1a3960: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1a3960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1a3964: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3968: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1a3968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a396c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x1a396cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1a3970: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x1a3970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3974: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A3974u;
    SET_GPR_U32(ctx, 31, 0x1A397Cu);
    ctx->pc = 0x1A3978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3974u;
    // 0x1a3978: 0xafa200c8  sw          $v0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A3974u, 0x1A397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A397Cu;
label_1a397c:
    // 0x1a397c: 0xc068e8c  jal         func_1A3A30
    ctx->pc = 0x1A397Cu;
    SET_GPR_U32(ctx, 31, 0x1A3984u);
    ctx->pc = 0x1A3980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A397Cu;
    // 0x1a3980: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3A30u, 0x1A397Cu, 0x1A3984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3984u;
label_1a3984:
    // 0x1a3984: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1A3984u;
    {
        const bool branch_taken_0x1a3984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3984u;
        // 0x1a3988: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3984) {
            ctx->pc = 0x1A3A1Cu;
            goto label_1a3a1c;
        }
    }
    ctx->pc = 0x1A398Cu;
label_1a398c:
    // 0x1a398c: 0xc06ad9c  jal         func_1AB670
    ctx->pc = 0x1A398Cu;
    SET_GPR_U32(ctx, 31, 0x1A3994u);
    ctx->pc = 0x1A3990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A398Cu;
    // 0x1a3990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB670u, 0x1A398Cu, 0x1A3994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3994u;
label_1a3994:
    // 0x1a3994: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A3994u;
    {
        const bool branch_taken_0x1a3994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3994) {
            ctx->pc = 0x1A39F8u;
            goto label_1a39f8;
        }
    }
    ctx->pc = 0x1A399Cu;
    // 0x1a399c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a399cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a39a0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A39A0u;
    {
        const bool branch_taken_0x1a39a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A39A0u;
        // 0x1a39a4: 0x2403004c  addiu       $v1, $zero, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a39a0) {
            ctx->pc = 0x1A39C4u;
            goto label_1a39c4;
        }
    }
    ctx->pc = 0x1A39A8u;
label_1a39a8:
    // 0x1a39a8: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x1a39a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a39ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1a39acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1a39b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1a39b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a39b4: 0x0  nop
    ctx->pc = 0x1a39b4u;
    // NOP
    // 0x1a39b8: 0x0  nop
    ctx->pc = 0x1a39b8u;
    // NOP
    // 0x1a39bc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A39BCu;
    {
        const bool branch_taken_0x1a39bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a39bc) {
            ctx->pc = 0x1A39A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a39a8;
        }
    }
    ctx->pc = 0x1A39C4u;
label_1a39c4:
    // 0x1a39c4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x1a39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a39c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a39c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39cc: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1A39CCu;
    SET_GPR_U32(ctx, 31, 0x1A39D4u);
    ctx->pc = 0x1A39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39CCu;
    // 0x1a39d0: 0xafa30078  sw          $v1, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1A39CCu, 0x1A39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39D4u;
label_1a39d4:
    // 0x1a39d4: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1a39d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x1a39d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a39d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a39dc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1a39dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a39e0: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1A39E0u;
    SET_GPR_U32(ctx, 31, 0x1A39E8u);
    ctx->pc = 0x1A39E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39E0u;
    // 0x1a39e4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1A39E0u, 0x1A39E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39E8u;
label_1a39e8:
    // 0x1a39e8: 0xc068e8c  jal         func_1A3A30
    ctx->pc = 0x1A39E8u;
    SET_GPR_U32(ctx, 31, 0x1A39F0u);
    ctx->pc = 0x1A39ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A39E8u;
    // 0x1a39ec: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A3A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A3A30u, 0x1A39E8u, 0x1A39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A39F0u;
label_1a39f0:
    // 0x1a39f0: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x1A39F0u;
    {
        const bool branch_taken_0x1a39f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a39f0) {
            ctx->pc = 0x1A3984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3984;
        }
    }
    ctx->pc = 0x1A39F8u;
label_1a39f8:
    // 0x1a39f8: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a39f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a39fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a39fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1a3a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a04: 0x24a53a30  addiu       $a1, $a1, 0x3A30
    ctx->pc = 0x1a3a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14896));
    // 0x1a3a08: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1A3A08u;
    SET_GPR_U32(ctx, 31, 0x1A3A10u);
    ctx->pc = 0x1A3A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A08u;
    // 0x1a3a0c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1A3A08u, 0x1A3A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A10u;
label_1a3a10:
    // 0x1a3a10: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x1A3A10u;
    {
        const bool branch_taken_0x1a3a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3a10) {
            ctx->pc = 0x1A3984u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a3984;
        }
    }
    ctx->pc = 0x1A3A18u;
label_1a3a18:
    // 0x1a3a18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a3a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1a3a1c:
    // 0x1a3a1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a3a1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a3a20: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a3a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a3a24: 0x3e00008  jr          $ra
    ctx->pc = 0x1A3A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3A24u;
        // 0x1a3a28: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A3A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A3A2Cu;
    // 0x1a3a2c: 0x0  nop
    ctx->pc = 0x1a3a2cu;
    // NOP
    ctx->pc = 0x1a3a30u;
}
