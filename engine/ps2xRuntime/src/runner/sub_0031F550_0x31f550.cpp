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

// Function: sub_0031F550
// Address: 0x31f550 - 0x31f7c0
void sub_0031F550_0x31f550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F550_0x31f550");
#endif

    switch (ctx->pc) {
        case 0x31f584u: goto label_31f584;
        case 0x31f594u: goto label_31f594;
        case 0x31f5acu: goto label_31f5ac;
        case 0x31f5ccu: goto label_31f5cc;
        case 0x31f5dcu: goto label_31f5dc;
        case 0x31f610u: goto label_31f610;
        case 0x31f640u: goto label_31f640;
        case 0x31f670u: goto label_31f670;
        case 0x31f6a8u: goto label_31f6a8;
        case 0x31f6d0u: goto label_31f6d0;
        case 0x31f6f8u: goto label_31f6f8;
        case 0x31f720u: goto label_31f720;
        case 0x31f76cu: goto label_31f76c;
        case 0x31f794u: goto label_31f794;
        default: break;
    }

    ctx->pc = 0x31f550u;

    // 0x31f550: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x31f550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x31f554: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x31f554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x31f558: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31f558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31f55c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31f55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31f560: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x31f560u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f564: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31f564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31f568: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31f568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31f56c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31f56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31f570: 0x8cb30044  lw          $s3, 0x44($a1)
    ctx->pc = 0x31f570u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x31f574: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31f574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31f578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f57c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31F57Cu;
    SET_GPR_U32(ctx, 31, 0x31F584u);
    ctx->pc = 0x31F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F57Cu;
    // 0x31f580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31F57Cu, 0x31F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F584u;
label_31f584:
    // 0x31f584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31f584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f588: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x31f588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31f58c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31F58Cu;
    SET_GPR_U32(ctx, 31, 0x31F594u);
    ctx->pc = 0x31F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F58Cu;
    // 0x31f590: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31F58Cu, 0x31F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F594u;
label_31f594:
    // 0x31f594: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x31f594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31f598: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x31f598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x31f59c: 0x50830003  beql        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F59Cu;
    {
        const bool branch_taken_0x31f59c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x31f59c) {
            ctx->pc = 0x31F5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F59Cu;
            // 0x31f5a0: 0x2842000e  slti        $v0, $v0, 0xE (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F5ACu;
            goto label_31f5ac;
        }
    }
    ctx->pc = 0x31F5A4u;
    // 0x31f5a4: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x31F5A4u;
    {
        const bool branch_taken_0x31f5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5A4u;
        // 0x31f5a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f5a4) {
            ctx->pc = 0x31F798u;
            goto label_31f798;
        }
    }
    ctx->pc = 0x31F5ACu;
label_31f5ac:
    // 0x31f5ac: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x31f5acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31f5b0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f5b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f5b4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f5b8: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x31f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x31f5bc: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x31f5bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x31f5c0: 0x905108e8  lbu         $s1, 0x8E8($v0)
    ctx->pc = 0x31f5c0u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2280)));
    // 0x31f5c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F5C4u;
    SET_GPR_U32(ctx, 31, 0x31F5CCu);
    ctx->pc = 0x31F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F5C4u;
    // 0x31f5c8: 0x245008e8  addiu       $s0, $v0, 0x8E8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F5C4u, 0x31F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F5CCu;
label_31f5cc:
    // 0x31f5cc: 0x92060000  lbu         $a2, 0x0($s0)
    ctx->pc = 0x31f5ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f5d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f5d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f5d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F5D4u;
    SET_GPR_U32(ctx, 31, 0x31F5DCu);
    ctx->pc = 0x31F5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F5D4u;
    // 0x31f5d8: 0x240500d1  addiu       $a1, $zero, 0xD1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F5D4u, 0x31F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F5DCu;
label_31f5dc:
    // 0x31f5dc: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x31f5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x31f5e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f5e4: 0x908208ee  lbu         $v0, 0x8EE($a0)
    ctx->pc = 0x31f5e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2286)));
    // 0x31f5e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f5ec: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x31F5ECu;
    {
        const bool branch_taken_0x31f5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x31F5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5ECu;
        // 0x31f5f0: 0x249008ee  addiu       $s0, $a0, 0x8EE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 2286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f5ec) {
            ctx->pc = 0x31F604u;
            goto label_31f604;
        }
    }
    ctx->pc = 0x31F5F4u;
    // 0x31f5f4: 0x908208ec  lbu         $v0, 0x8EC($a0)
    ctx->pc = 0x31f5f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2284)));
    // 0x31f5f8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F5F8u;
    {
        const bool branch_taken_0x31f5f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f5f8) {
            ctx->pc = 0x31F604u;
            goto label_31f604;
        }
    }
    ctx->pc = 0x31F600u;
    // 0x31f600: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x31f600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_31f604:
    // 0x31f604: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f608: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F608u;
    SET_GPR_U32(ctx, 31, 0x31F610u);
    ctx->pc = 0x31F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F608u;
    // 0x31f60c: 0x240500d2  addiu       $a1, $zero, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F608u, 0x31F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F610u;
label_31f610:
    // 0x31f610: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31f610u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f614: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31f614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31f618: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f618u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f61c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x31F61Cu;
    {
        const bool branch_taken_0x31f61c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f61c) {
            ctx->pc = 0x31F634u;
            goto label_31f634;
        }
    }
    ctx->pc = 0x31F624u;
    // 0x31f624: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x31f624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x31f628: 0x904208ec  lbu         $v0, 0x8EC($v0)
    ctx->pc = 0x31f628u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2284)));
    // 0x31f62c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x31f62cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x31f630: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31f630u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31f634:
    // 0x31f634: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f638: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F638u;
    SET_GPR_U32(ctx, 31, 0x31F640u);
    ctx->pc = 0x31F63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F638u;
    // 0x31f63c: 0x240500d3  addiu       $a1, $zero, 0xD3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F638u, 0x31F640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F640u;
label_31f640:
    // 0x31f640: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31f640u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f644: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31f644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31f648: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f648u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f64c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x31F64Cu;
    {
        const bool branch_taken_0x31f64c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f64c) {
            ctx->pc = 0x31F664u;
            goto label_31f664;
        }
    }
    ctx->pc = 0x31F654u;
    // 0x31f654: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x31f654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x31f658: 0x904208ec  lbu         $v0, 0x8EC($v0)
    ctx->pc = 0x31f658u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2284)));
    // 0x31f65c: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x31f65cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x31f660: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x31f660u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31f664:
    // 0x31f664: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f668: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F668u;
    SET_GPR_U32(ctx, 31, 0x31F670u);
    ctx->pc = 0x31F66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F668u;
    // 0x31f66c: 0x240500d4  addiu       $a1, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F668u, 0x31F670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F670u;
label_31f670:
    // 0x31f670: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x31f670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x31f674: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31f674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f678: 0x245008ea  addiu       $s0, $v0, 0x8EA
    ctx->pc = 0x31f678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2282));
    // 0x31f67c: 0x904208ea  lbu         $v0, 0x8EA($v0)
    ctx->pc = 0x31f67cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2282)));
    // 0x31f680: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31F680u;
    {
        const bool branch_taken_0x31f680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x31F684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F680u;
        // 0x31f684: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f680) {
            ctx->pc = 0x31F69Cu;
            goto label_31f69c;
        }
    }
    ctx->pc = 0x31F688u;
    // 0x31f688: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31f688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31f68c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f68cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f690: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F690u;
    {
        const bool branch_taken_0x31f690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f690) {
            ctx->pc = 0x31F69Cu;
            goto label_31f69c;
        }
    }
    ctx->pc = 0x31F698u;
    // 0x31f698: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x31f698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_31f69c:
    // 0x31f69c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f6a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F6A0u;
    SET_GPR_U32(ctx, 31, 0x31F6A8u);
    ctx->pc = 0x31F6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F6A0u;
    // 0x31f6a4: 0x240500d5  addiu       $a1, $zero, 0xD5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F6A0u, 0x31F6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F6A8u;
label_31f6a8:
    // 0x31f6a8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31f6a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f6ac: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31f6b0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f6b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f6b4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F6B4u;
    {
        const bool branch_taken_0x31f6b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f6b4) {
            ctx->pc = 0x31F6C4u;
            goto label_31f6c4;
        }
    }
    ctx->pc = 0x31F6BCu;
    // 0x31f6bc: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31f6bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31f6c0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f6c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31f6c4:
    // 0x31f6c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f6c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f6c8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F6C8u;
    SET_GPR_U32(ctx, 31, 0x31F6D0u);
    ctx->pc = 0x31F6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F6C8u;
    // 0x31f6cc: 0x240500d6  addiu       $a1, $zero, 0xD6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F6C8u, 0x31F6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F6D0u;
label_31f6d0:
    // 0x31f6d0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31f6d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f6d4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31f6d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31f6d8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f6d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f6dc: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F6DCu;
    {
        const bool branch_taken_0x31f6dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f6dc) {
            ctx->pc = 0x31F6ECu;
            goto label_31f6ec;
        }
    }
    ctx->pc = 0x31F6E4u;
    // 0x31f6e4: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31f6e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31f6e8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f6e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31f6ec:
    // 0x31f6ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f6f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F6F0u;
    SET_GPR_U32(ctx, 31, 0x31F6F8u);
    ctx->pc = 0x31F6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F6F0u;
    // 0x31f6f4: 0x240500d7  addiu       $a1, $zero, 0xD7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F6F0u, 0x31F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F6F8u;
label_31f6f8:
    // 0x31f6f8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31f6f8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f6fc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x31f6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x31f700: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f700u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f704: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F704u;
    {
        const bool branch_taken_0x31f704 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f704) {
            ctx->pc = 0x31F714u;
            goto label_31f714;
        }
    }
    ctx->pc = 0x31F70Cu;
    // 0x31f70c: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31f70cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31f710: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f710u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31f714:
    // 0x31f714: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f718: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F718u;
    SET_GPR_U32(ctx, 31, 0x31F720u);
    ctx->pc = 0x31F71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F718u;
    // 0x31f71c: 0x240500d8  addiu       $a1, $zero, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F718u, 0x31F720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F720u;
label_31f720:
    // 0x31f720: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x31f720u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f728: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x31f728u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x31f72c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31F72Cu;
    {
        const bool branch_taken_0x31f72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F72Cu;
        // 0x31f730: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f72c) {
            ctx->pc = 0x31F744u;
            goto label_31f744;
        }
    }
    ctx->pc = 0x31F734u;
    // 0x31f734: 0x2861000e  slti        $at, $v1, 0xE
    ctx->pc = 0x31f734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f738: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F738u;
    {
        const bool branch_taken_0x31f738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f738) {
            ctx->pc = 0x31F744u;
            goto label_31f744;
        }
    }
    ctx->pc = 0x31F740u;
    // 0x31f740: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31f740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f744:
    // 0x31f744: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31F744u;
    {
        const bool branch_taken_0x31f744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f744) {
            ctx->pc = 0x31F760u;
            goto label_31f760;
        }
    }
    ctx->pc = 0x31F74Cu;
    // 0x31f74c: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31f74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31f750: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f754: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F754u;
    {
        const bool branch_taken_0x31f754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f754) {
            ctx->pc = 0x31F760u;
            goto label_31f760;
        }
    }
    ctx->pc = 0x31F75Cu;
    // 0x31f75c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31f75cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f760:
    // 0x31f760: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f764: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F764u;
    SET_GPR_U32(ctx, 31, 0x31F76Cu);
    ctx->pc = 0x31F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F764u;
    // 0x31f768: 0x240500d9  addiu       $a1, $zero, 0xD9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 217));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F764u, 0x31F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F76Cu;
label_31f76c:
    // 0x31f76c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x31f76cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31f770: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x31f770u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f774: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f774u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f778: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F778u;
    {
        const bool branch_taken_0x31f778 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f778) {
            ctx->pc = 0x31F788u;
            goto label_31f788;
        }
    }
    ctx->pc = 0x31F780u;
    // 0x31f780: 0x11102b  sltu        $v0, $zero, $s1
    ctx->pc = 0x31f780u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x31f784: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31f788:
    // 0x31f788: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x31f788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f78c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F78Cu;
    SET_GPR_U32(ctx, 31, 0x31F794u);
    ctx->pc = 0x31F790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F78Cu;
    // 0x31f790: 0x240500da  addiu       $a1, $zero, 0xDA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 218));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F78Cu, 0x31F794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F794u;
label_31f794:
    // 0x31f794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31f794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f798:
    // 0x31f798: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x31f798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31f79c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31f79cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31f7a0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31f7a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31f7a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31f7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31f7a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31f7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f7ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31f7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f7b0: 0x3e00008  jr          $ra
    ctx->pc = 0x31F7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F7B0u;
        // 0x31f7b4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F7B8u;
    // 0x31f7b8: 0x0  nop
    ctx->pc = 0x31f7b8u;
    // NOP
    // 0x31f7bc: 0x0  nop
    ctx->pc = 0x31f7bcu;
    // NOP
    ctx->pc = 0x31f7c0u;
}
