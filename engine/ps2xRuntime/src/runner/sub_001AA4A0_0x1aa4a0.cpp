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

// Function: sub_001AA4A0
// Address: 0x1aa4a0 - 0x1aa630
void sub_001AA4A0_0x1aa4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AA4A0_0x1aa4a0");
#endif

    switch (ctx->pc) {
        case 0x1aa4d0u: goto label_1aa4d0;
        case 0x1aa4d8u: goto label_1aa4d8;
        case 0x1aa508u: goto label_1aa508;
        case 0x1aa514u: goto label_1aa514;
        case 0x1aa564u: goto label_1aa564;
        case 0x1aa5d0u: goto label_1aa5d0;
        default: break;
    }

    ctx->pc = 0x1aa4a0u;

    // 0x1aa4a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1aa4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1aa4a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1aa4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1aa4a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1aa4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1aa4ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1aa4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1aa4b0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1aa4b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1aa4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1aa4b8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1aa4b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4bc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aa4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aa4c0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1aa4c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4c4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x1aa4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4c8: 0xc050250  jal         func_140940
    ctx->pc = 0x1AA4C8u;
    SET_GPR_U32(ctx, 31, 0x1AA4D0u);
    ctx->pc = 0x1AA4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4C8u;
    // 0x1aa4cc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AA4C8u, 0x1AA4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4D0u;
label_1aa4d0:
    // 0x1aa4d0: 0xc050230  jal         func_1408C0
    ctx->pc = 0x1AA4D0u;
    SET_GPR_U32(ctx, 31, 0x1AA4D8u);
    ctx->pc = 0x1AA4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AA4D0u;
    // 0x1aa4d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408C0u, 0x1AA4D0u, 0x1AA4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AA4D8u;
label_1aa4d8:
    // 0x1aa4d8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x1aa4d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1aa4dc: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x1AA4DCu;
    {
        const bool branch_taken_0x1aa4dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4DCu;
        // 0x1aa4e0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa4dc) {
            ctx->pc = 0x1AA614u;
            goto label_1aa614;
        }
    }
    ctx->pc = 0x1AA4E4u;
    // 0x1aa4e4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1aa4e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa4e8: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA4E8u;
    {
        const bool branch_taken_0x1aa4e8 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x1AA4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA4E8u;
        // 0x1aa4ec: 0x113043  sra         $a2, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa4e8) {
            ctx->pc = 0x1AA4F8u;
            goto label_1aa4f8;
        }
    }
    ctx->pc = 0x1AA4F0u;
    // 0x1aa4f0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1aa4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1aa4f4: 0x33043  sra         $a2, $v1, 1
    ctx->pc = 0x1aa4f4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 1));
label_1aa4f8:
    // 0x1aa4f8: 0x3c048080  lui         $a0, 0x8080
    ctx->pc = 0x1aa4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32896 << 16));
    // 0x1aa4fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1aa4fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1aa500: 0x2403fff0  addiu       $v1, $zero, -0x10
    ctx->pc = 0x1aa500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1aa504: 0x34858081  ori         $a1, $a0, 0x8081
    ctx->pc = 0x1aa504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32897);
label_1aa508:
    // 0x1aa508: 0x11082a  slt         $at, $zero, $s1
    ctx->pc = 0x1aa508u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1aa50c: 0x1020003c  beqz        $at, . + 4 + (0x3C << 2)
    ctx->pc = 0x1AA50Cu;
    {
        const bool branch_taken_0x1aa50c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA50Cu;
        // 0x1aa510: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa50c) {
            ctx->pc = 0x1AA600u;
            goto label_1aa600;
        }
    }
    ctx->pc = 0x1AA514u;
label_1aa514:
    // 0x1aa514: 0x1482021  addu        $a0, $t2, $t0
    ctx->pc = 0x1aa514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x1aa518: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1aa518u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1aa51c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1aa51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x1aa520: 0x908c0002  lbu         $t4, 0x2($a0)
    ctx->pc = 0x1aa520u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1aa524: 0x29810020  slti        $at, $t4, 0x20
    ctx->pc = 0x1aa524u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x1aa528: 0x5020000e  beql        $at, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1AA528u;
    {
        const bool branch_taken_0x1aa528 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa528) {
            ctx->pc = 0x1AA52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA528u;
            // 0x1aa52c: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA564u;
            goto label_1aa564;
        }
    }
    ctx->pc = 0x1AA530u;
    // 0x1aa530: 0x908b0000  lbu         $t3, 0x0($a0)
    ctx->pc = 0x1aa530u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa534: 0xb2080  sll         $a0, $t3, 2
    ctx->pc = 0x1aa534u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1aa538: 0x8b2021  addu        $a0, $a0, $t3
    ctx->pc = 0x1aa538u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1aa53c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1aa53cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1aa540: 0x8b6021  addu        $t4, $a0, $t3
    ctx->pc = 0x1aa540u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x1aa544: 0xac0018  mult        $zero, $a1, $t4
    ctx->pc = 0x1aa544u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 12); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1aa548: 0xc5fc2  srl         $t3, $t4, 31
    ctx->pc = 0x1aa548u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 12), 31));
    // 0x1aa54c: 0x0  nop
    ctx->pc = 0x1aa54cu;
    // NOP
    // 0x1aa550: 0x2010  mfhi        $a0
    ctx->pc = 0x1aa550u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1aa554: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1aa554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1aa558: 0x421c3  sra         $a0, $a0, 7
    ctx->pc = 0x1aa558u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 7));
    // 0x1aa55c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1AA55Cu;
    {
        const bool branch_taken_0x1aa55c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA55Cu;
        // 0x1aa560: 0x8b6021  addu        $t4, $a0, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa55c) {
            ctx->pc = 0x1AA578u;
            goto label_1aa578;
        }
    }
    ctx->pc = 0x1AA564u;
label_1aa564:
    // 0x1aa564: 0xc5880  sll         $t3, $t4, 2
    ctx->pc = 0x1aa564u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x1aa568: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x1aa568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x1aa56c: 0x164001a  div         $zero, $t3, $a0
    ctx->pc = 0x1aa56cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 11);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1aa570: 0x2012  mflo        $a0
    ctx->pc = 0x1aa570u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1aa574: 0x248c000b  addiu       $t4, $a0, 0xB
    ctx->pc = 0x1aa574u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 11));
label_1aa578:
    // 0x1aa578: 0x5410003  bgez        $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AA578u;
    {
        const bool branch_taken_0x1aa578 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1AA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA578u;
        // 0x1aa57c: 0xa2043  sra         $a0, $t2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 10), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa578) {
            ctx->pc = 0x1AA588u;
            goto label_1aa588;
        }
    }
    ctx->pc = 0x1AA580u;
    // 0x1aa580: 0x25440001  addiu       $a0, $t2, 0x1
    ctx->pc = 0x1aa580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1aa584: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x1aa584u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
label_1aa588:
    // 0x1aa588: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1aa588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1aa58c: 0x314b0001  andi        $t3, $t2, 0x1
    ctx->pc = 0x1aa58cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x1aa590: 0x5410004  bgez        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AA590u;
    {
        const bool branch_taken_0x1aa590 = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x1AA594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA590u;
        // 0x1aa594: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa590) {
            ctx->pc = 0x1AA5A4u;
            goto label_1aa5a4;
        }
    }
    ctx->pc = 0x1AA598u;
    // 0x1aa598: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AA598u;
    {
        const bool branch_taken_0x1aa598 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aa598) {
            ctx->pc = 0x1AA5A4u;
            goto label_1aa5a4;
        }
    }
    ctx->pc = 0x1AA5A0u;
    // 0x1aa5a0: 0x256bfffe  addiu       $t3, $t3, -0x2
    ctx->pc = 0x1aa5a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967294));
label_1aa5a4:
    // 0x1aa5a4: 0x5560000a  bnel        $t3, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1AA5A4u;
    {
        const bool branch_taken_0x1aa5a4 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa5a4) {
            ctx->pc = 0x1AA5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AA5A4u;
            // 0x1aa5a8: 0x808d0000  lb          $t5, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 13, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AA5D0u;
            goto label_1aa5d0;
        }
    }
    ctx->pc = 0x1AA5ACu;
    // 0x1aa5ac: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x1aa5acu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa5b0: 0xc663c  dsll32      $t4, $t4, 24
    ctx->pc = 0x1aa5b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << (32 + 24));
    // 0x1aa5b4: 0xc663f  dsra32      $t4, $t4, 24
    ctx->pc = 0x1aa5b4u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 24));
    // 0x1aa5b8: 0x1635824  and         $t3, $t3, $v1
    ctx->pc = 0x1aa5b8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x1aa5bc: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x1aa5bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1aa5c0: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x1aa5c0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa5c4: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1aa5c4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1aa5c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1AA5C8u;
    {
        const bool branch_taken_0x1aa5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA5C8u;
        // 0x1aa5cc: 0xa08b0000  sb          $t3, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa5c8) {
            ctx->pc = 0x1AA5F0u;
            goto label_1aa5f0;
        }
    }
    ctx->pc = 0x1AA5D0u;
label_1aa5d0:
    // 0x1aa5d0: 0xc5900  sll         $t3, $t4, 4
    ctx->pc = 0x1aa5d0u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 4));
    // 0x1aa5d4: 0xb663c  dsll32      $t4, $t3, 24
    ctx->pc = 0x1aa5d4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 11) << (32 + 24));
    // 0x1aa5d8: 0xc663f  dsra32      $t4, $t4, 24
    ctx->pc = 0x1aa5d8u;
    SET_GPR_S64(ctx, 12, GPR_S64(ctx, 12) >> (32 + 24));
    // 0x1aa5dc: 0x31ab000f  andi        $t3, $t5, 0xF
    ctx->pc = 0x1aa5dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 13) & (uint64_t)(uint16_t)15);
    // 0x1aa5e0: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x1aa5e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
    // 0x1aa5e4: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x1aa5e4u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1aa5e8: 0x16c5825  or          $t3, $t3, $t4
    ctx->pc = 0x1aa5e8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 12));
    // 0x1aa5ec: 0xa08b0000  sb          $t3, 0x0($a0)
    ctx->pc = 0x1aa5ecu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 11));
label_1aa5f0:
    // 0x1aa5f0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x1aa5f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1aa5f4: 0x151202a  slt         $a0, $t2, $s1
    ctx->pc = 0x1aa5f4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1aa5f8: 0x1480ffc6  bnez        $a0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1AA5F8u;
    {
        const bool branch_taken_0x1aa5f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aa5f8) {
            ctx->pc = 0x1AA514u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa514;
        }
    }
    ctx->pc = 0x1AA600u;
label_1aa600:
    // 0x1aa600: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1aa600u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1aa604: 0x1114021  addu        $t0, $t0, $s1
    ctx->pc = 0x1aa604u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 17)));
    // 0x1aa608: 0x130202a  slt         $a0, $t1, $s0
    ctx->pc = 0x1aa608u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1aa60c: 0x1480ffbe  bnez        $a0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1AA60Cu;
    {
        const bool branch_taken_0x1aa60c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA60Cu;
        // 0x1aa610: 0xe63821  addu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aa60c) {
            ctx->pc = 0x1AA508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aa508;
        }
    }
    ctx->pc = 0x1AA614u;
label_1aa614:
    // 0x1aa614: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1aa614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aa618: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1aa618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aa61c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aa61cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aa620: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aa620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aa624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aa624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aa628: 0x3e00008  jr          $ra
    ctx->pc = 0x1AA628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AA62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AA628u;
        // 0x1aa62c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AA628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AA630u;
}
