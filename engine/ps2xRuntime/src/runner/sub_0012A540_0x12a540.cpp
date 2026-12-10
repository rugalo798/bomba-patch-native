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

// Function: sub_0012A540
// Address: 0x12a540 - 0x12a710
void sub_0012A540_0x12a540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A540_0x12a540");
#endif

    switch (ctx->pc) {
        case 0x12a560u: goto label_12a560;
        case 0x12a584u: goto label_12a584;
        case 0x12a5d8u: goto label_12a5d8;
        case 0x12a5fcu: goto label_12a5fc;
        case 0x12a614u: goto label_12a614;
        case 0x12a6ccu: goto label_12a6cc;
        case 0x12a6f0u: goto label_12a6f0;
        case 0x12a700u: goto label_12a700;
        default: break;
    }

    ctx->pc = 0x12a540u;

    // 0x12a540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12a540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12a544: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x12a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x12a548: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12a548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12a54c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a550: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12a550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a554: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12a554u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12a558: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x12A558u;
    SET_GPR_U32(ctx, 31, 0x12A560u);
    ctx->pc = 0x12A55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A558u;
    // 0x12a55c: 0x2484b1b8  addiu       $a0, $a0, -0x4E48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x12A558u, 0x12A560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A560u;
label_12a560:
    // 0x12a560: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a564: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a568: 0xac43b1b8  sw          $v1, -0x4E48($v0)
    ctx->pc = 0x12a568u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DB1B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1B8u, _value); } while (0);
    // 0x12a56c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12a56cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12a570: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a574: 0x2484b140  addiu       $a0, $a0, -0x4EC0
    ctx->pc = 0x12a574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947136));
    // 0x12a578: 0xac50b1bc  sw          $s0, -0x4E44($v0)
    ctx->pc = 0x12a578u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x3DB1BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB1BCu, _value); } while (0);
    // 0x12a57c: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x12A57Cu;
    SET_GPR_U32(ctx, 31, 0x12A584u);
    ctx->pc = 0x12A580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A57Cu;
    // 0x12a580: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x12A57Cu, 0x12A584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A584u;
label_12a584:
    // 0x12a584: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12a584u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12a588: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a58c: 0x2484b140  addiu       $a0, $a0, -0x4EC0
    ctx->pc = 0x12a58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947136));
    // 0x12a590: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x12a590u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x12a594: 0xac64b1c0  sw          $a0, -0x4E40($v1)
    ctx->pc = 0x12a594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947264), GPR_U32(ctx, 4));
    // 0x12a598: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x12A598u;
    {
        const bool branch_taken_0x12a598 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A598u;
        // 0x12a59c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a598) {
            ctx->pc = 0x12A6E8u;
            goto label_12a6e8;
        }
    }
    ctx->pc = 0x12A5A0u;
    // 0x12a5a0: 0x2a010009  slti        $at, $s0, 0x9
    ctx->pc = 0x12a5a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x12a5a4: 0x1420003e  bnez        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x12A5A4u;
    {
        const bool branch_taken_0x12a5a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A5A4u;
        // 0x12a5a8: 0x260cfff8  addiu       $t4, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a5a4) {
            ctx->pc = 0x12A6A0u;
            goto label_12a6a0;
        }
    }
    ctx->pc = 0x12A5ACu;
    // 0x12a5ac: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x12a5acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x12a5b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12a5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a5b4: 0x1420004e  bnez        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x12A5B4u;
    {
        const bool branch_taken_0x12a5b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A5B4u;
        // 0x12a5b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a5b4) {
            ctx->pc = 0x12A6F0u;
            goto label_12a6f0;
        }
    }
    ctx->pc = 0x12A5BCu;
    // 0x12a5bc: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x12a5bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x12a5c0: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x12a5c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x12a5c4: 0x201082a  slt         $at, $s0, $at
    ctx->pc = 0x12a5c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x12a5c8: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x12A5C8u;
    {
        const bool branch_taken_0x12a5c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a5c8) {
            ctx->pc = 0x12A6F0u;
            goto label_12a6f0;
        }
    }
    ctx->pc = 0x12A5D0u;
    // 0x12a5d0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x12A5D0u;
    {
        const bool branch_taken_0x12a5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A5D0u;
        // 0x12a5d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a5d0) {
            ctx->pc = 0x12A6F0u;
            goto label_12a6f0;
        }
    }
    ctx->pc = 0x12A5D8u;
label_12a5d8:
    // 0x12a5d8: 0x2042024  and         $a0, $s0, $a0
    ctx->pc = 0x12a5d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x12a5dc: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12A5DCu;
    {
        const bool branch_taken_0x12a5dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A5DCu;
        // 0x12a5e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a5dc) {
            ctx->pc = 0x12A5F0u;
            goto label_12a5f0;
        }
    }
    ctx->pc = 0x12A5E4u;
    // 0x12a5e4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x12A5E4u;
    {
        const bool branch_taken_0x12a5e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a5e4) {
            ctx->pc = 0x12A5F0u;
            goto label_12a5f0;
        }
    }
    ctx->pc = 0x12A5ECu;
    // 0x12a5ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12a5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12a5f0:
    // 0x12a5f0: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12A5F0u;
    {
        const bool branch_taken_0x12a5f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a5f0) {
            ctx->pc = 0x12A5FCu;
            goto label_12a5fc;
        }
    }
    ctx->pc = 0x12A5F8u;
    // 0x12a5f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x12a5f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12a5fc:
    // 0x12a5fc: 0x10c00028  beqz        $a2, . + 4 + (0x28 << 2)
    ctx->pc = 0x12A5FCu;
    {
        const bool branch_taken_0x12a5fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a5fc) {
            ctx->pc = 0x12A6A0u;
            goto label_12a6a0;
        }
    }
    ctx->pc = 0x12A604u;
    // 0x12a604: 0x3c0d003e  lui         $t5, 0x3E
    ctx->pc = 0x12a604u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)62 << 16));
    // 0x12a608: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x12a608u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a60c: 0x25adb140  addiu       $t5, $t5, -0x4EC0
    ctx->pc = 0x12a60cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4294947136));
    // 0x12a610: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x12a610u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12a614:
    // 0x12a614: 0xa5a30000  sh          $v1, 0x0($t5)
    ctx->pc = 0x12a614u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12a618: 0x24650001  addiu       $a1, $v1, 0x1
    ctx->pc = 0x12a618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12a61c: 0xa5ab0002  sh          $t3, 0x2($t5)
    ctx->pc = 0x12a61cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a620: 0x24640002  addiu       $a0, $v1, 0x2
    ctx->pc = 0x12a620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x12a624: 0xadaa001c  sw          $t2, 0x1C($t5)
    ctx->pc = 0x12a624u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 28), GPR_U32(ctx, 10));
    // 0x12a628: 0x24690003  addiu       $t1, $v1, 0x3
    ctx->pc = 0x12a628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x12a62c: 0xa5a50078  sh          $a1, 0x78($t5)
    ctx->pc = 0x12a62cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 120), (uint16_t)GPR_U32(ctx, 5));
    // 0x12a630: 0x24680004  addiu       $t0, $v1, 0x4
    ctx->pc = 0x12a630u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x12a634: 0xa5ab007a  sh          $t3, 0x7A($t5)
    ctx->pc = 0x12a634u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 122), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a638: 0x24670005  addiu       $a3, $v1, 0x5
    ctx->pc = 0x12a638u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x12a63c: 0xadaa0094  sw          $t2, 0x94($t5)
    ctx->pc = 0x12a63cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 148), GPR_U32(ctx, 10));
    // 0x12a640: 0x24660006  addiu       $a2, $v1, 0x6
    ctx->pc = 0x12a640u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x12a644: 0xa5a400f0  sh          $a0, 0xF0($t5)
    ctx->pc = 0x12a644u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 240), (uint16_t)GPR_U32(ctx, 4));
    // 0x12a648: 0x24650007  addiu       $a1, $v1, 0x7
    ctx->pc = 0x12a648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x12a64c: 0xa5ab00f2  sh          $t3, 0xF2($t5)
    ctx->pc = 0x12a64cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 242), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a650: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x12a650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x12a654: 0xadaa010c  sw          $t2, 0x10C($t5)
    ctx->pc = 0x12a654u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 268), GPR_U32(ctx, 10));
    // 0x12a658: 0x6c202a  slt         $a0, $v1, $t4
    ctx->pc = 0x12a658u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x12a65c: 0xa5a90168  sh          $t1, 0x168($t5)
    ctx->pc = 0x12a65cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 360), (uint16_t)GPR_U32(ctx, 9));
    // 0x12a660: 0xa5ab016a  sh          $t3, 0x16A($t5)
    ctx->pc = 0x12a660u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 362), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a664: 0xadaa0184  sw          $t2, 0x184($t5)
    ctx->pc = 0x12a664u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 388), GPR_U32(ctx, 10));
    // 0x12a668: 0xa5a801e0  sh          $t0, 0x1E0($t5)
    ctx->pc = 0x12a668u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 480), (uint16_t)GPR_U32(ctx, 8));
    // 0x12a66c: 0xa5ab01e2  sh          $t3, 0x1E2($t5)
    ctx->pc = 0x12a66cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 482), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a670: 0xadaa01fc  sw          $t2, 0x1FC($t5)
    ctx->pc = 0x12a670u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 508), GPR_U32(ctx, 10));
    // 0x12a674: 0xa5a70258  sh          $a3, 0x258($t5)
    ctx->pc = 0x12a674u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 600), (uint16_t)GPR_U32(ctx, 7));
    // 0x12a678: 0xa5ab025a  sh          $t3, 0x25A($t5)
    ctx->pc = 0x12a678u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 602), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a67c: 0xadaa0274  sw          $t2, 0x274($t5)
    ctx->pc = 0x12a67cu;
    WRITE32(ADD32(GPR_U32(ctx, 13), 628), GPR_U32(ctx, 10));
    // 0x12a680: 0xa5a602d0  sh          $a2, 0x2D0($t5)
    ctx->pc = 0x12a680u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 720), (uint16_t)GPR_U32(ctx, 6));
    // 0x12a684: 0xa5ab02d2  sh          $t3, 0x2D2($t5)
    ctx->pc = 0x12a684u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 722), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a688: 0xadaa02ec  sw          $t2, 0x2EC($t5)
    ctx->pc = 0x12a688u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 748), GPR_U32(ctx, 10));
    // 0x12a68c: 0xa5a50348  sh          $a1, 0x348($t5)
    ctx->pc = 0x12a68cu;
    WRITE16(ADD32(GPR_U32(ctx, 13), 840), (uint16_t)GPR_U32(ctx, 5));
    // 0x12a690: 0xa5ab034a  sh          $t3, 0x34A($t5)
    ctx->pc = 0x12a690u;
    WRITE16(ADD32(GPR_U32(ctx, 13), 842), (uint16_t)GPR_U32(ctx, 11));
    // 0x12a694: 0xadaa0364  sw          $t2, 0x364($t5)
    ctx->pc = 0x12a694u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 868), GPR_U32(ctx, 10));
    // 0x12a698: 0x1480ffde  bnez        $a0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x12A698u;
    {
        const bool branch_taken_0x12a698 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A698u;
        // 0x12a69c: 0x25ad03c0  addiu       $t5, $t5, 0x3C0 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a698) {
            ctx->pc = 0x12A614u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a614;
        }
    }
    ctx->pc = 0x12A6A0u;
label_12a6a0:
    // 0x12a6a0: 0x70082a  slt         $at, $v1, $s0
    ctx->pc = 0x12a6a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x12a6a4: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x12A6A4u;
    {
        const bool branch_taken_0x12a6a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a6a4) {
            ctx->pc = 0x12A6E8u;
            goto label_12a6e8;
        }
    }
    ctx->pc = 0x12A6ACu;
    // 0x12a6ac: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x12a6acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x12a6b0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x12a6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x12a6b4: 0xa32823  subu        $a1, $a1, $v1
    ctx->pc = 0x12a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x12a6b8: 0x2484b140  addiu       $a0, $a0, -0x4EC0
    ctx->pc = 0x12a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947136));
    // 0x12a6bc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x12a6bcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x12a6c0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x12a6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a6c4: 0x853821  addu        $a3, $a0, $a1
    ctx->pc = 0x12a6c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x12a6c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x12a6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12a6cc:
    // 0x12a6cc: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x12a6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x12a6d0: 0xa4e60002  sh          $a2, 0x2($a3)
    ctx->pc = 0x12a6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 6));
    // 0x12a6d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x12a6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12a6d8: 0xace5001c  sw          $a1, 0x1C($a3)
    ctx->pc = 0x12a6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 28), GPR_U32(ctx, 5));
    // 0x12a6dc: 0x70202a  slt         $a0, $v1, $s0
    ctx->pc = 0x12a6dcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x12a6e0: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12A6E0u;
    {
        const bool branch_taken_0x12a6e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x12A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A6E0u;
        // 0x12a6e4: 0x24e70078  addiu       $a3, $a3, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a6e0) {
            ctx->pc = 0x12A6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a6cc;
        }
    }
    ctx->pc = 0x12A6E8u;
label_12a6e8:
    // 0x12a6e8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12A6E8u;
    {
        const bool branch_taken_0x12a6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A6E8u;
        // 0x12a6ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a6e8) {
            ctx->pc = 0x12A700u;
            goto label_12a700;
        }
    }
    ctx->pc = 0x12A6F0u;
label_12a6f0:
    // 0x12a6f0: 0x1080ffc2  beqz        $a0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x12A6F0u;
    {
        const bool branch_taken_0x12a6f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x12a6f0) {
            ctx->pc = 0x12A5FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a5fc;
        }
    }
    ctx->pc = 0x12A6F8u;
    // 0x12a6f8: 0x1000ffb7  b           . + 4 + (-0x49 << 2)
    ctx->pc = 0x12A6F8u;
    {
        const bool branch_taken_0x12a6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A6F8u;
        // 0x12a6fc: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a6f8) {
            ctx->pc = 0x12A5D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a5d8;
        }
    }
    ctx->pc = 0x12A700u;
label_12a700:
    // 0x12a700: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a704: 0x3e00008  jr          $ra
    ctx->pc = 0x12A704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A704u;
        // 0x12a708: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A704u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A70Cu;
    // 0x12a70c: 0x0  nop
    ctx->pc = 0x12a70cu;
    // NOP
    ctx->pc = 0x12a710u;
}
