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

// Function: sub_001F83E0
// Address: 0x1f83e0 - 0x1f8730
void sub_001F83E0_0x1f83e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F83E0_0x1f83e0");
#endif

    switch (ctx->pc) {
        case 0x1f8428u: goto label_1f8428;
        case 0x1f8468u: goto label_1f8468;
        case 0x1f8484u: goto label_1f8484;
        case 0x1f84a8u: goto label_1f84a8;
        case 0x1f8538u: goto label_1f8538;
        case 0x1f859cu: goto label_1f859c;
        case 0x1f85acu: goto label_1f85ac;
        case 0x1f85b4u: goto label_1f85b4;
        case 0x1f85f8u: goto label_1f85f8;
        case 0x1f8608u: goto label_1f8608;
        case 0x1f8618u: goto label_1f8618;
        case 0x1f8654u: goto label_1f8654;
        case 0x1f8674u: goto label_1f8674;
        case 0x1f867cu: goto label_1f867c;
        case 0x1f8690u: goto label_1f8690;
        case 0x1f8698u: goto label_1f8698;
        case 0x1f86b8u: goto label_1f86b8;
        case 0x1f86c0u: goto label_1f86c0;
        case 0x1f86d4u: goto label_1f86d4;
        case 0x1f86dcu: goto label_1f86dc;
        case 0x1f86e4u: goto label_1f86e4;
        case 0x1f86ecu: goto label_1f86ec;
        case 0x1f86f4u: goto label_1f86f4;
        case 0x1f8704u: goto label_1f8704;
        default: break;
    }

    ctx->pc = 0x1f83e0u;

    // 0x1f83e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f83e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1f83e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1f83e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1f83e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1f83e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1f83ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f83ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f83f0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1f83f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f83f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f83f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f83f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f83fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f83fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f8400: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f8400u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8404: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1f8404u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1f8408: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f8408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f840c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1f840cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1f8410: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1f8410u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1f8414: 0x78830000  lq          $v1, 0x0($a0)
    ctx->pc = 0x1f8414u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f8418: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1f8418u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1f841c: 0x7fa30060  sq          $v1, 0x60($sp)
    ctx->pc = 0x1f841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 3));
    // 0x1f8420: 0xc2d800c  jal         func_B60030
    ctx->pc = 0x1F8420u;
    SET_GPR_U32(ctx, 31, 0x1F8428u);
    ctx->pc = 0x1F8424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8420u;
    // 0x1f8424: 0x7fa20070  sq          $v0, 0x70($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB60030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB60030u, 0x1F8420u, 0x1F8428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8428u;
label_1f8428:
    // 0x1f8428: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x1F8428u;
    {
        const bool branch_taken_0x1f8428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8428) {
            ctx->pc = 0x1F86DCu;
            goto label_1f86dc;
        }
    }
    ctx->pc = 0x1F8430u;
    // 0x1f8430: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8434: 0x3c0c0057  lui         $t4, 0x57
    ctx->pc = 0x1f8434u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)87 << 16));
    // 0x1f8438: 0x906a2143  lbu         $t2, 0x2143($v1)
    ctx->pc = 0x1f8438u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f843c: 0x258c2200  addiu       $t4, $t4, 0x2200
    ctx->pc = 0x1f843cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 8704));
    // 0x1f8440: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x1f8440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x1f8444: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1f8444u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8448: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1f8448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f844c: 0x24060017  addiu       $a2, $zero, 0x17
    ctx->pc = 0x1f844cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f8450: 0x2484dfb0  addiu       $a0, $a0, -0x2050
    ctx->pc = 0x1f8450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959024));
    // 0x1f8454: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x1f8454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f8458: 0x180402d  daddu       $t0, $t4, $zero
    ctx->pc = 0x1f8458u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f845c: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x1f845cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1f8460: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8464: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x1f8464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
label_1f8468:
    // 0x1f8468: 0x918b0003  lbu         $t3, 0x3($t4)
    ctx->pc = 0x1f8468u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 3)));
    // 0x1f846c: 0x1560002b  bnez        $t3, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F846Cu;
    {
        const bool branch_taken_0x1f846c = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f846c) {
            ctx->pc = 0x1F851Cu;
            goto label_1f851c;
        }
    }
    ctx->pc = 0x1F8474u;
    // 0x1f8474: 0x15490029  bne         $t2, $t1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F8474u;
    {
        const bool branch_taken_0x1f8474 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x1f8474) {
            ctx->pc = 0x1F851Cu;
            goto label_1f851c;
        }
    }
    ctx->pc = 0x1F847Cu;
    // 0x1f847c: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1f847cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f8480: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x1f8480u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1f8484:
    // 0x1f8484: 0x916f0010  lbu         $t7, 0x10($t3)
    ctx->pc = 0x1f8484u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1f8488: 0x11e7000c  beq         $t7, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x1F8488u;
    {
        const bool branch_taken_0x1f8488 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 7));
        if (branch_taken_0x1f8488) {
            ctx->pc = 0x1F84BCu;
            goto label_1f84bc;
        }
    }
    ctx->pc = 0x1F8490u;
    // 0x1f8490: 0x11e70005  beq         $t7, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F8490u;
    {
        const bool branch_taken_0x1f8490 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 7));
        if (branch_taken_0x1f8490) {
            ctx->pc = 0x1F84A8u;
            goto label_1f84a8;
        }
    }
    ctx->pc = 0x1F8498u;
    // 0x1f8498: 0x1e6001a  div         $zero, $t7, $a2
    ctx->pc = 0x1f8498u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1f849c: 0x0  nop
    ctx->pc = 0x1f849cu;
    // NOP
    // 0x1f84a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F84A0u;
    {
        const bool branch_taken_0x1f84a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F84A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84A0u;
        // 0x1f84a4: 0x8810  mfhi        $s1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84a0) {
            ctx->pc = 0x1F84ACu;
            goto label_1f84ac;
        }
    }
    ctx->pc = 0x1F84A8u;
label_1f84a8:
    // 0x1f84a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f84a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f84ac:
    // 0x1f84ac: 0x1178c0  sll         $t7, $s1, 3
    ctx->pc = 0x1f84acu;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x1f84b0: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x1f84b0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x1f84b4: 0xf7980  sll         $t7, $t7, 6
    ctx->pc = 0x1f84b4u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 15), 6));
    // 0x1f84b8: 0x8f8821  addu        $s1, $a0, $t7
    ctx->pc = 0x1f84b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 15)));
label_1f84bc:
    // 0x1f84bc: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1f84bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1f84c0: 0x29af0008  slti        $t7, $t5, 0x8
    ctx->pc = 0x1f84c0u;
    SET_GPR_U64(ctx, 15, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f84c4: 0x15e0ffef  bnez        $t7, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1F84C4u;
    {
        const bool branch_taken_0x1f84c4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F84C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F84C4u;
        // 0x1f84c8: 0x256b0028  addiu       $t3, $t3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f84c4) {
            ctx->pc = 0x1F8484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8484;
        }
    }
    ctx->pc = 0x1F84CCu;
    // 0x1f84cc: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F84CCu;
    {
        const bool branch_taken_0x1f84cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f84cc) {
            ctx->pc = 0x1F851Cu;
            goto label_1f851c;
        }
    }
    ctx->pc = 0x1F84D4u;
    // 0x1f84d4: 0x922f0012  lbu         $t7, 0x12($s1)
    ctx->pc = 0x1f84d4u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x1f84d8: 0x922d0011  lbu         $t5, 0x11($s1)
    ctx->pc = 0x1f84d8u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x1f84dc: 0xf5900  sll         $t3, $t7, 4
    ctx->pc = 0x1f84dcu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 15), 4));
    // 0x1f84e0: 0x16f7823  subu        $t7, $t3, $t7
    ctx->pc = 0x1f84e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1f84e4: 0xd5900  sll         $t3, $t5, 4
    ctx->pc = 0x1f84e4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 4));
    // 0x1f84e8: 0x16d6823  subu        $t5, $t3, $t5
    ctx->pc = 0x1f84e8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f84ec: 0xf58c0  sll         $t3, $t7, 3
    ctx->pc = 0x1f84ecu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1f84f0: 0x16f7823  subu        $t7, $t3, $t7
    ctx->pc = 0x1f84f0u;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1f84f4: 0xd58c0  sll         $t3, $t5, 3
    ctx->pc = 0x1f84f4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x1f84f8: 0x16d5823  subu        $t3, $t3, $t5
    ctx->pc = 0x1f84f8u;
    SET_GPR_S32(ctx, 11, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f84fc: 0xf6a00  sll         $t5, $t7, 8
    ctx->pc = 0x1f84fcu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 15), 8));
    // 0x1f8500: 0xb58c0  sll         $t3, $t3, 3
    ctx->pc = 0x1f8500u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 11), 3));
    // 0x1f8504: 0x6d6821  addu        $t5, $v1, $t5
    ctx->pc = 0x1f8504u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 13)));
    // 0x1f8508: 0x16d5821  addu        $t3, $t3, $t5
    ctx->pc = 0x1f8508u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 13)));
    // 0x1f850c: 0x916b00f8  lbu         $t3, 0xF8($t3)
    ctx->pc = 0x1f850cu;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 248)));
    // 0x1f8510: 0x11600002  beqz        $t3, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F8510u;
    {
        const bool branch_taken_0x1f8510 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8510) {
            ctx->pc = 0x1F851Cu;
            goto label_1f851c;
        }
    }
    ctx->pc = 0x1F8518u;
    // 0x1f8518: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f8518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f851c:
    // 0x1f851c: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1f851cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1f8520: 0x29cb0008  slti        $t3, $t6, 0x8
    ctx->pc = 0x1f8520u;
    SET_GPR_U64(ctx, 11, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f8524: 0x1560ffd0  bnez        $t3, . + 4 + (-0x30 << 2)
    ctx->pc = 0x1F8524u;
    {
        const bool branch_taken_0x1f8524 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F8528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8524u;
        // 0x1f8528: 0x258c0028  addiu       $t4, $t4, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f8524) {
            ctx->pc = 0x1F8468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8468;
        }
    }
    ctx->pc = 0x1F852Cu;
    // 0x1f852c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1f852cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f8530: 0x1143006e  beq         $t2, $v1, . + 4 + (0x6E << 2)
    ctx->pc = 0x1F8530u;
    {
        const bool branch_taken_0x1f8530 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f8530) {
            ctx->pc = 0x1F86ECu;
            goto label_1f86ec;
        }
    }
    ctx->pc = 0x1F8538u;
label_1f8538:
    // 0x1f8538: 0x8f849cc4  lw          $a0, -0x633C($gp)
    ctx->pc = 0x1f8538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941892)));
    // 0x1f853c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f853cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8540: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x1f8540u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f8544: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f8544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f8548: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1f8548u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f854c: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x1F854Cu;
    {
        const bool branch_taken_0x1f854c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F854Cu;
        // 0x1f8550: 0xaf849cc4  sw          $a0, -0x633C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f854c) {
            ctx->pc = 0x1F8704u;
            goto label_1f8704;
        }
    }
    ctx->pc = 0x1F8554u;
    // 0x1f8554: 0x1600006b  bnez        $s0, . + 4 + (0x6B << 2)
    ctx->pc = 0x1F8554u;
    {
        const bool branch_taken_0x1f8554 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f8554) {
            ctx->pc = 0x1F8704u;
            goto label_1f8704;
        }
    }
    ctx->pc = 0x1F855Cu;
    // 0x1f855c: 0x8f849cc8  lw          $a0, -0x6338($gp)
    ctx->pc = 0x1f855cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941896)));
    // 0x1f8560: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f8560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f8564: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f8564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f8568: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f8568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f856c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f856cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f8570: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f8570u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8574: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f8574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f8578: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f8578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f857c: 0x0  nop
    ctx->pc = 0x1f857cu;
    // NOP
    // 0x1f8580: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f8580u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f8584: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f8584u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f8588: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f8588u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f858c: 0x0  nop
    ctx->pc = 0x1f858cu;
    // NOP
    // 0x1f8590: 0x0  nop
    ctx->pc = 0x1f8590u;
    // NOP
    // 0x1f8594: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F8594u;
    SET_GPR_U32(ctx, 31, 0x1F859Cu);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F8594u, 0x1F859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F859Cu;
label_1f859c:
    // 0x1f859c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f85a0: 0xc4412a40  lwc1        $f1, 0x2A40($v0)
    ctx->pc = 0x1f85a0u;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f85a4: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F85A4u;
    SET_GPR_U32(ctx, 31, 0x1F85ACu);
    ctx->pc = 0x1F85A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F85A4u;
    // 0x1f85a8: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F85A4u, 0x1F85ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F85ACu;
label_1f85ac:
    // 0x1f85ac: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F85ACu;
    SET_GPR_U32(ctx, 31, 0x1F85B4u);
    ctx->pc = 0x1F85B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F85ACu;
    // 0x1f85b0: 0x46140580  add.s       $f22, $f0, $f20 (Delay Slot)
    ctx->f[22] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F85ACu, 0x1F85B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F85B4u;
label_1f85b4:
    // 0x1f85b4: 0x8f849cc8  lw          $a0, -0x6338($gp)
    ctx->pc = 0x1f85b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941896)));
    // 0x1f85b8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1f85b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1f85bc: 0x34630e56  ori         $v1, $v1, 0xE56
    ctx->pc = 0x1f85bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1f85c0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f85c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f85c4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1f85c4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1f85c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f85c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f85cc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f85ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f85d0: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f85d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f85d4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f85d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f85d8: 0x0  nop
    ctx->pc = 0x1f85d8u;
    // NOP
    // 0x1f85dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f85dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f85e0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f85e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f85e4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f85e4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f85e8: 0x0  nop
    ctx->pc = 0x1f85e8u;
    // NOP
    // 0x1f85ec: 0x0  nop
    ctx->pc = 0x1f85ecu;
    // NOP
    // 0x1f85f0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F85F0u;
    SET_GPR_U32(ctx, 31, 0x1F85F8u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F85F0u, 0x1F85F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F85F8u;
label_1f85f8:
    // 0x1f85f8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f85f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f85fc: 0xc4412a48  lwc1        $f1, 0x2A48($v0)
    ctx->pc = 0x1f85fcu;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8600: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8600u;
    SET_GPR_U32(ctx, 31, 0x1F8608u);
    ctx->pc = 0x1F8604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8600u;
    // 0x1f8604: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8600u, 0x1F8608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8608u;
label_1f8608:
    // 0x1f8608: 0x46140380  add.s       $f14, $f0, $f20
    ctx->pc = 0x1f8608u;
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1f860c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1f860cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1f8610: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F8610u;
    SET_GPR_U32(ctx, 31, 0x1F8618u);
    ctx->pc = 0x1F8614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8610u;
    // 0x1f8614: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F8610u, 0x1F8618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8618u;
label_1f8618:
    // 0x1f8618: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f861c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f861cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8620: 0xc4422a20  lwc1        $f2, 0x2A20($v0)
    ctx->pc = 0x1f8620u;
    { uint32_t bits = FAST_READ32(0x512A20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f8624: 0xc4632a40  lwc1        $f3, 0x2A40($v1)
    ctx->pc = 0x1f8624u;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f8628: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f862c: 0xc4412a48  lwc1        $f1, 0x2A48($v0)
    ctx->pc = 0x1f862cu;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f8630: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f8630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f8634: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f8634u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f8638: 0xe4622a40  swc1        $f2, 0x2A40($v1)
    ctx->pc = 0x1f8638u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A40u, _value); } while (0); }
    // 0x1f863c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f863cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f8640: 0xc4402a28  lwc1        $f0, 0x2A28($v0)
    ctx->pc = 0x1f8640u;
    { uint32_t bits = FAST_READ32(0x512A28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f8644: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f8644u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f8648: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f8648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f864c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F864Cu;
    SET_GPR_U32(ctx, 31, 0x1F8654u);
    ctx->pc = 0x1F8650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F864Cu;
    // 0x1f8650: 0xe4402a48  swc1        $f0, 0x2A48($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10824), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F864Cu, 0x1F8654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8654u;
label_1f8654:
    // 0x1f8654: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1f8654u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8658: 0x0  nop
    ctx->pc = 0x1f8658u;
    // NOP
    // 0x1f865c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f865cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f8660: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1f8660u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f8664: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1F8664u;
    {
        const bool branch_taken_0x1f8664 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f8664) {
            ctx->pc = 0x1F8690u;
            goto label_1f8690;
        }
    }
    ctx->pc = 0x1F866Cu;
    // 0x1f866c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F866Cu;
    SET_GPR_U32(ctx, 31, 0x1F8674u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F866Cu, 0x1F8674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8674u;
label_1f8674:
    // 0x1f8674: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F8674u;
    SET_GPR_U32(ctx, 31, 0x1F867Cu);
    ctx->pc = 0x1F8678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8674u;
    // 0x1f8678: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F8674u, 0x1F867Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F867Cu;
label_1f867c:
    // 0x1f867c: 0x44930800  mtc1        $s3, $f1
    ctx->pc = 0x1f867cu;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f8680: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f8680u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f8684: 0x46800ba0  cvt.s.w     $f14, $f1
    ctx->pc = 0x1f8684u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1f8688: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F8688u;
    SET_GPR_U32(ctx, 31, 0x1F8690u);
    ctx->pc = 0x1F868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8688u;
    // 0x1f868c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F8688u, 0x1F8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8690u;
label_1f8690:
    // 0x1f8690: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8690u;
    SET_GPR_U32(ctx, 31, 0x1F8698u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8690u, 0x1F8698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8698u;
label_1f8698:
    // 0x1f8698: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1f8698u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f869c: 0x0  nop
    ctx->pc = 0x1f869cu;
    // NOP
    // 0x1f86a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f86a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f86a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f86a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f86a8: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x1F86A8u;
    {
        const bool branch_taken_0x1f86a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f86a8) {
            ctx->pc = 0x1F8704u;
            goto label_1f8704;
        }
    }
    ctx->pc = 0x1F86B0u;
    // 0x1f86b0: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F86B0u;
    SET_GPR_U32(ctx, 31, 0x1F86B8u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F86B0u, 0x1F86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86B8u;
label_1f86b8:
    // 0x1f86b8: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F86B8u;
    SET_GPR_U32(ctx, 31, 0x1F86C0u);
    ctx->pc = 0x1F86BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F86B8u;
    // 0x1f86bc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F86B8u, 0x1F86C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86C0u;
label_1f86c0:
    // 0x1f86c0: 0x44920800  mtc1        $s2, $f1
    ctx->pc = 0x1f86c0u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f86c4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f86c4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f86c8: 0x46800ba0  cvt.s.w     $f14, $f1
    ctx->pc = 0x1f86c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1f86cc: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F86CCu;
    SET_GPR_U32(ctx, 31, 0x1F86D4u);
    ctx->pc = 0x1F86D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F86CCu;
    // 0x1f86d0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F86CCu, 0x1F86D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86D4u;
label_1f86d4:
    // 0x1f86d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1F86D4u;
    {
        const bool branch_taken_0x1f86d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F86D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86D4u;
        // 0x1f86d8: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86d4) {
            ctx->pc = 0x1F8708u;
            goto label_1f8708;
        }
    }
    ctx->pc = 0x1F86DCu;
label_1f86dc:
    // 0x1f86dc: 0xc07d230  jal         func_1F48C0
    ctx->pc = 0x1F86DCu;
    SET_GPR_U32(ctx, 31, 0x1F86E4u);
    ctx->pc = 0x1F86E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F86DCu;
    // 0x1f86e0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F48C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F48C0u, 0x1F86DCu, 0x1F86E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86E4u;
label_1f86e4:
    // 0x1f86e4: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1F86E4u;
    {
        const bool branch_taken_0x1f86e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f86e4) {
            ctx->pc = 0x1F86D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f86d4;
        }
    }
    ctx->pc = 0x1F86ECu;
label_1f86ec:
    // 0x1f86ec: 0xc07d1cc  jal         func_1F4730
    ctx->pc = 0x1F86ECu;
    SET_GPR_U32(ctx, 31, 0x1F86F4u);
    ctx->pc = 0x1F4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4730u, 0x1F86ECu, 0x1F86F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F86F4u;
label_1f86f4:
    // 0x1f86f4: 0x1040ff90  beqz        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x1F86F4u;
    {
        const bool branch_taken_0x1f86f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f86f4) {
            ctx->pc = 0x1F8538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8538;
        }
    }
    ctx->pc = 0x1F86FCu;
    // 0x1f86fc: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x1F86FCu;
    {
        const bool branch_taken_0x1f86fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F86FCu;
        // 0x1f8700: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f86fc) {
            ctx->pc = 0x1F8538u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8538;
        }
    }
    ctx->pc = 0x1F8704u;
label_1f8704:
    // 0x1f8704: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f8704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1f8708:
    // 0x1f8708: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1f8708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f870c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f870cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f8710: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1f8710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f8714: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f8714u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f8718: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f8718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f871c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f871cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f8720: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f8720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f8724: 0x3e00008  jr          $ra
    ctx->pc = 0x1F8724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F8724u;
        // 0x1f8728: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F8724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F872Cu;
    // 0x1f872c: 0x0  nop
    ctx->pc = 0x1f872cu;
    // NOP
    ctx->pc = 0x1f8730u;
}
