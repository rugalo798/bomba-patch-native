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

// Function: sub_0027C6A0
// Address: 0x27c6a0 - 0x27cdf0
void sub_0027C6A0_0x27c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C6A0_0x27c6a0");
#endif

    switch (ctx->pc) {
        case 0x27c6bcu: goto label_27c6bc;
        case 0x27c6dcu: goto label_27c6dc;
        case 0x27c6e8u: goto label_27c6e8;
        case 0x27c6f0u: goto label_27c6f0;
        case 0x27c770u: goto label_27c770;
        case 0x27c790u: goto label_27c790;
        case 0x27c798u: goto label_27c798;
        case 0x27c8c0u: goto label_27c8c0;
        case 0x27c934u: goto label_27c934;
        case 0x27c998u: goto label_27c998;
        case 0x27c9a8u: goto label_27c9a8;
        case 0x27c9f8u: goto label_27c9f8;
        case 0x27ca60u: goto label_27ca60;
        case 0x27cab4u: goto label_27cab4;
        case 0x27cb08u: goto label_27cb08;
        case 0x27cb30u: goto label_27cb30;
        case 0x27cb3cu: goto label_27cb3c;
        case 0x27cb44u: goto label_27cb44;
        case 0x27cc10u: goto label_27cc10;
        case 0x27cc20u: goto label_27cc20;
        case 0x27cc28u: goto label_27cc28;
        case 0x27cc78u: goto label_27cc78;
        case 0x27ccf0u: goto label_27ccf0;
        case 0x27cd00u: goto label_27cd00;
        case 0x27cd60u: goto label_27cd60;
        case 0x27cda8u: goto label_27cda8;
        case 0x27cdc0u: goto label_27cdc0;
        case 0x27cdc8u: goto label_27cdc8;
        default: break;
    }

    ctx->pc = 0x27c6a0u;

    // 0x27c6a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27c6a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x27c6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x27c6a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x27c6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x27c6ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27c6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27c6b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x27c6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27c6b4: 0xc09f03c  jal         func_27C0F0
    ctx->pc = 0x27C6B4u;
    SET_GPR_U32(ctx, 31, 0x27C6BCu);
    ctx->pc = 0x27C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C6B4u;
    // 0x27c6b8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C0F0u, 0x27C6B4u, 0x27C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C6BCu;
label_27c6bc:
    // 0x27c6bc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27c6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27c6c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27c6c4: 0x8c63dfb4  lw          $v1, -0x204C($v1)
    ctx->pc = 0x27c6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56DFB4u));
    // 0x27c6c8: 0xa060002c  sb          $zero, 0x2C($v1)
    ctx->pc = 0x27c6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c6cc: 0x8c42dfb4  lw          $v0, -0x204C($v0)
    ctx->pc = 0x27c6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56DFB4u));
    // 0x27c6d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x27c6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27c6d4: 0xc068318  jal         func_1A0C60
    ctx->pc = 0x27C6D4u;
    SET_GPR_U32(ctx, 31, 0x27C6DCu);
    ctx->pc = 0x27C6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C6D4u;
    // 0x27c6d8: 0x9045002c  lbu         $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C60u, 0x27C6D4u, 0x27C6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C6DCu;
label_27c6dc:
    // 0x27c6dc: 0x3c130057  lui         $s3, 0x57
    ctx->pc = 0x27c6dcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)87 << 16));
    // 0x27c6e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x27c6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c6e4: 0x2673e1f0  addiu       $s3, $s3, -0x1E10
    ctx->pc = 0x27c6e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959600));
label_27c6e8:
    // 0x27c6e8: 0xc07fc28  jal         func_1FF0A0
    ctx->pc = 0x27C6E8u;
    SET_GPR_U32(ctx, 31, 0x27C6F0u);
    ctx->pc = 0x27C6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C6E8u;
    // 0x27c6ec: 0x8e640004  lw          $a0, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF0A0u, 0x27C6E8u, 0x27C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C6F0u;
label_27c6f0:
    // 0x27c6f0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x27c6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27c6f4: 0x3c022e8b  lui         $v0, 0x2E8B
    ctx->pc = 0x27c6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11915 << 16));
    // 0x27c6f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c6fc: 0x3442a2e9  ori         $v0, $v0, 0xA2E9
    ctx->pc = 0x27c6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41705);
    // 0x27c700: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x27c700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x27c704: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x27c704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27c708: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x27c708u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c70c: 0x520018  mult        $zero, $v0, $s2
    ctx->pc = 0x27c70cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x27c710: 0x1227c2  srl         $a0, $s2, 31
    ctx->pc = 0x27c710u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 31));
    // 0x27c714: 0x0  nop
    ctx->pc = 0x27c714u;
    // NOP
    // 0x27c718: 0x1810  mfhi        $v1
    ctx->pc = 0x27c718u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x27c71c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27c71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27c720: 0x904617cc  lbu         $a2, 0x17CC($v0)
    ctx->pc = 0x27c720u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x5717CCu));
    // 0x27c724: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x27c724u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x27c728: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x27c728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27c72c: 0xc31026  xor         $v0, $a2, $v1
    ctx->pc = 0x27c72cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x27c730: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x27c730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x27c734: 0x245001a  div         $zero, $s2, $a1
    ctx->pc = 0x27c734u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x27c738: 0x1010  mfhi        $v0
    ctx->pc = 0x27c738u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x27c73c: 0x2405008b  addiu       $a1, $zero, 0x8B
    ctx->pc = 0x27c73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x27c740: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c744: 0x24841490  addiu       $a0, $a0, 0x1490
    ctx->pc = 0x27c744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5264));
    // 0x27c748: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x27c748u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x27c74c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27c74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c750: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x27c750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x27c754: 0x90840007  lbu         $a0, 0x7($a0)
    ctx->pc = 0x27c754u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x27c758: 0xa2640011  sb          $a0, 0x11($s3)
    ctx->pc = 0x27c758u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x27c75c: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x27c75cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x27c760: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x27c760u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x27c764: 0x14200162  bnez        $at, . + 4 + (0x162 << 2)
    ctx->pc = 0x27C764u;
    {
        const bool branch_taken_0x27c764 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c764) {
            ctx->pc = 0x27CCF0u;
            goto label_27ccf0;
        }
    }
    ctx->pc = 0x27C76Cu;
    // 0x27c76c: 0x0  nop
    ctx->pc = 0x27c76cu;
    // NOP
label_27c770:
    // 0x27c770: 0x2884000c  slti        $a0, $a0, 0xC
    ctx->pc = 0x27c770u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x27c774: 0x14800162  bnez        $a0, . + 4 + (0x162 << 2)
    ctx->pc = 0x27C774u;
    {
        const bool branch_taken_0x27c774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c774) {
            ctx->pc = 0x27CD00u;
            goto label_27cd00;
        }
    }
    ctx->pc = 0x27C77Cu;
    // 0x27c77c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c77cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c780: 0x908417cc  lbu         $a0, 0x17CC($a0)
    ctx->pc = 0x27c780u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717CCu));
    // 0x27c784: 0x1080015e  beqz        $a0, . + 4 + (0x15E << 2)
    ctx->pc = 0x27C784u;
    {
        const bool branch_taken_0x27c784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c784) {
            ctx->pc = 0x27CD00u;
            goto label_27cd00;
        }
    }
    ctx->pc = 0x27C78Cu;
    // 0x27c78c: 0x0  nop
    ctx->pc = 0x27c78cu;
    // NOP
label_27c790:
    // 0x27c790: 0xa2600012  sb          $zero, 0x12($s3)
    ctx->pc = 0x27c790u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x27c794: 0x0  nop
    ctx->pc = 0x27c794u;
    // NOP
label_27c798:
    // 0x27c798: 0x92680012  lbu         $t0, 0x12($s3)
    ctx->pc = 0x27c798u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c79c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x27c79cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x27c7a0: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x27c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x27c7a4: 0x92660011  lbu         $a2, 0x11($s3)
    ctx->pc = 0x27c7a4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c7a8: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x27c7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x27c7ac: 0x24841a20  addiu       $a0, $a0, 0x1A20
    ctx->pc = 0x27c7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6688));
    // 0x27c7b0: 0x82900  sll         $a1, $t0, 4
    ctx->pc = 0x27c7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x27c7b4: 0xa84023  subu        $t0, $a1, $t0
    ctx->pc = 0x27c7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x27c7b8: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x27c7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c7bc: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x27c7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27c7c0: 0x828c0  sll         $a1, $t0, 3
    ctx->pc = 0x27c7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x27c7c4: 0xa84023  subu        $t0, $a1, $t0
    ctx->pc = 0x27c7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x27c7c8: 0x628c0  sll         $a1, $a2, 3
    ctx->pc = 0x27c7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c7cc: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x27c7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27c7d0: 0x83200  sll         $a2, $t0, 8
    ctx->pc = 0x27c7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x27c7d4: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x27c7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27c7d8: 0xe63021  addu        $a2, $a3, $a2
    ctx->pc = 0x27c7d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x27c7dc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x27c7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27c7e0: 0x94a50046  lhu         $a1, 0x46($a1)
    ctx->pc = 0x27c7e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 70)));
    // 0x27c7e4: 0xa665000e  sh          $a1, 0xE($s3)
    ctx->pc = 0x27c7e4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 5));
    // 0x27c7e8: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27c7e8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c7ec: 0x62900  sll         $a1, $a2, 4
    ctx->pc = 0x27c7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c7f0: 0xa63023  subu        $a2, $a1, $a2
    ctx->pc = 0x27c7f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27c7f4: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x27c7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x27c7f8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x27c7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x27c7fc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x27c7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27c800: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x27c800u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c804: 0x90c50001  lbu         $a1, 0x1($a2)
    ctx->pc = 0x27c804u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x27c808: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x27c808u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27c80c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27c80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c810: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x27c810u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27c814: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x27c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27c818: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x27c818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x27c81c: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x27c81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x27c820: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x27c820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27c824: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x27c824u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x27c828: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x27c828u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x27c82c: 0xa2630013  sb          $v1, 0x13($s3)
    ctx->pc = 0x27c82cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x27c830: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x27c830u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x27c834: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x27c834u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x27c838: 0xa662002a  sh          $v0, 0x2A($s3)
    ctx->pc = 0x27c838u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x27c83c: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x27c83cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x27c840: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C840u;
    {
        const bool branch_taken_0x27c840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c840) {
            ctx->pc = 0x27C858u;
            goto label_27c858;
        }
    }
    ctx->pc = 0x27C848u;
    // 0x27c848: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27c848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27c84c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x27C84Cu;
    {
        const bool branch_taken_0x27c84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C84Cu;
        // 0x27c850: 0xa6620014  sh          $v0, 0x14($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c84c) {
            ctx->pc = 0x27C860u;
            goto label_27c860;
        }
    }
    ctx->pc = 0x27C854u;
    // 0x27c854: 0x0  nop
    ctx->pc = 0x27c854u;
    // NOP
label_27c858:
    // 0x27c858: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27c858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x27c85c: 0xa6620014  sh          $v0, 0x14($s3)
    ctx->pc = 0x27c85cu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 20), (uint16_t)GPR_U32(ctx, 2));
label_27c860:
    // 0x27c860: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27c860u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c864: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c864u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c868: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27c868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c86c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27c86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27c870: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x27c870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x27c874: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27c874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c878: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c878u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c87c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27c87cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27c880: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27c880u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c884: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27c884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c888: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c888u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c88c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c890: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c890u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c894: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27c894u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27c898: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27c898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c89c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27c89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c8a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27c8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c8a4: 0x90430015  lbu         $v1, 0x15($v0)
    ctx->pc = 0x27c8a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x27c8a8: 0x90420073  lbu         $v0, 0x73($v0)
    ctx->pc = 0x27c8a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 115)));
    // 0x27c8ac: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x27c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x27c8b0: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x27c8b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x27c8b4: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x27c8b4u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x27c8b8: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27C8B8u;
    SET_GPR_U32(ctx, 31, 0x27C8C0u);
    ctx->pc = 0x27C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C8B8u;
    // 0x27c8bc: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27C8B8u, 0x27C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C8C0u;
label_27c8c0:
    // 0x27c8c0: 0x9266005c  lbu         $a2, 0x5C($s3)
    ctx->pc = 0x27c8c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 92)));
    // 0x27c8c4: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x27c8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c8c8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c8cc: 0x24021612  addiu       $v0, $zero, 0x1612
    ctx->pc = 0x27c8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5650));
    // 0x27c8d0: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27c8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27c8d4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x27c8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x27c8d8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x27c8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x27c8dc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x27c8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x27c8e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x27c8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x27c8e4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c8e8: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x27c8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x27c8ec: 0xae620054  sw          $v0, 0x54($s3)
    ctx->pc = 0x27c8ecu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 2));
    // 0x27c8f0: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27c8f0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c8f4: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27c8f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c8f8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27c8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c8fc: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c900: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27c900u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27c904: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27c904u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c908: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27c908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c90c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c90cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c910: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c914: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c914u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c918: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27c918u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27c91c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c920: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27c920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c924: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27c924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c928: 0x90420079  lbu         $v0, 0x79($v0)
    ctx->pc = 0x27c928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 121)));
    // 0x27c92c: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27C92Cu;
    SET_GPR_U32(ctx, 31, 0x27C934u);
    ctx->pc = 0x27C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C92Cu;
    // 0x27c930: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27C92Cu, 0x27C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C934u;
label_27c934:
    // 0x27c934: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x27c934u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x27c938: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c93c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x27c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27c940: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27c940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27c944: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x27c944u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x27c948: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x27c948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x27c94c: 0x24426000  addiu       $v0, $v0, 0x6000
    ctx->pc = 0x27c94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24576));
    // 0x27c950: 0xa6620068  sh          $v0, 0x68($s3)
    ctx->pc = 0x27c950u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 104), (uint16_t)GPR_U32(ctx, 2));
    // 0x27c954: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27c954u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c958: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27c958u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c95c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27c95cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c960: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c960u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c964: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27c964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27c968: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27c968u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c96c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27c96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c970: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c970u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c974: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c978: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c978u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c97c: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27c97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27c980: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27c980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c984: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27c984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c988: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27c988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c98c: 0x90420079  lbu         $v0, 0x79($v0)
    ctx->pc = 0x27c98cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 121)));
    // 0x27c990: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27C990u;
    SET_GPR_U32(ctx, 31, 0x27C998u);
    ctx->pc = 0x27C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C990u;
    // 0x27c994: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27C990u, 0x27C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C998u;
label_27c998:
    // 0x27c998: 0x28410060  slti        $at, $v0, 0x60
    ctx->pc = 0x27c998u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x27c99c: 0x102000dc  beqz        $at, . + 4 + (0xDC << 2)
    ctx->pc = 0x27C99Cu;
    {
        const bool branch_taken_0x27c99c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27c99c) {
            ctx->pc = 0x27CD10u;
            goto label_27cd10;
        }
    }
    ctx->pc = 0x27C9A4u;
    // 0x27c9a4: 0x0  nop
    ctx->pc = 0x27c9a4u;
    // NOP
label_27c9a8:
    // 0x27c9a8: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27c9a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27c9ac: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c9acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27c9b0: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27c9b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27c9b4: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27c9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27c9b8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x27c9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27c9bc: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27c9c0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c9c4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27c9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27c9c8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c9cc: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27c9d0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27c9d0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27c9d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27c9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27c9d8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27c9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c9dc: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27c9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27c9e0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27c9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27c9e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27c9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27c9e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27c9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27c9ec: 0x9042006b  lbu         $v0, 0x6B($v0)
    ctx->pc = 0x27c9ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 107)));
    // 0x27c9f0: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27C9F0u;
    SET_GPR_U32(ctx, 31, 0x27C9F8u);
    ctx->pc = 0x27C9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C9F0u;
    // 0x27c9f4: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27C9F0u, 0x27C9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C9F8u;
label_27c9f8:
    // 0x27c9f8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x27c9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x27c9fc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27c9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27ca00: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x27ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27ca04: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27ca04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27ca08: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x27ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x27ca0c: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x27ca0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x27ca10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27ca10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ca14: 0x24424000  addiu       $v0, $v0, 0x4000
    ctx->pc = 0x27ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
    // 0x27ca18: 0xa66201cc  sh          $v0, 0x1CC($s3)
    ctx->pc = 0x27ca18u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 460), (uint16_t)GPR_U32(ctx, 2));
    // 0x27ca1c: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27ca1cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27ca20: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27ca20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27ca24: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27ca24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27ca28: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27ca28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27ca2c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27ca2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27ca30: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27ca30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ca34: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27ca34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27ca38: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27ca38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27ca3c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27ca40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ca44: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27ca44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27ca48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27ca48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27ca4c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27ca4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27ca50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ca54: 0x9042006c  lbu         $v0, 0x6C($v0)
    ctx->pc = 0x27ca54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x27ca58: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27CA58u;
    SET_GPR_U32(ctx, 31, 0x27CA60u);
    ctx->pc = 0x27CA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CA58u;
    // 0x27ca5c: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27CA58u, 0x27CA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CA60u;
label_27ca60:
    // 0x27ca60: 0xa2620061  sb          $v0, 0x61($s3)
    ctx->pc = 0x27ca60u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 97), (uint8_t)GPR_U32(ctx, 2));
    // 0x27ca64: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27ca64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27ca68: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27ca68u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27ca6c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27ca6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27ca70: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27ca70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27ca74: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x27ca74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27ca78: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27ca78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27ca7c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27ca7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27ca80: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27ca80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27ca84: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27ca84u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ca88: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27ca88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27ca8c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27ca8cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27ca90: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27ca90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27ca94: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27ca98: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27ca98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27ca9c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27caa0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27caa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27caa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27caa8: 0x9042006a  lbu         $v0, 0x6A($v0)
    ctx->pc = 0x27caa8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 106)));
    // 0x27caac: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27CAACu;
    SET_GPR_U32(ctx, 31, 0x27CAB4u);
    ctx->pc = 0x27CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CAACu;
    // 0x27cab0: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27CAACu, 0x27CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CAB4u;
label_27cab4:
    // 0x27cab4: 0xa262005f  sb          $v0, 0x5F($s3)
    ctx->pc = 0x27cab4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x27cab8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27cab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27cabc: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27cabcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27cac0: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27cac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27cac4: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27cac4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27cac8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x27cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x27cacc: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27caccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27cad0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27cad0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27cad4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27cad8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27cad8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cadc: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27cadcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27cae0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27cae0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27cae4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27cae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27cae8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27cae8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27caec: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27caecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27caf0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27caf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27caf4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27caf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27caf8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27caf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cafc: 0x9042006b  lbu         $v0, 0x6B($v0)
    ctx->pc = 0x27cafcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 107)));
    // 0x27cb00: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27CB00u;
    SET_GPR_U32(ctx, 31, 0x27CB08u);
    ctx->pc = 0x27CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CB00u;
    // 0x27cb04: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27CB00u, 0x27CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CB08u;
label_27cb08:
    // 0x27cb08: 0x10243c  dsll32      $a0, $s0, 16
    ctx->pc = 0x27cb08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) << (32 + 16));
    // 0x27cb0c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x27cb0cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x27cb10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x27cb10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27cb14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27cb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27cb18: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x27cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27cb1c: 0xa2620060  sb          $v0, 0x60($s3)
    ctx->pc = 0x27cb1cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 96), (uint8_t)GPR_U32(ctx, 2));
    // 0x27cb20: 0x92620060  lbu         $v0, 0x60($s3)
    ctx->pc = 0x27cb20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x27cb24: 0x28410065  slti        $at, $v0, 0x65
    ctx->pc = 0x27cb24u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x27cb28: 0x10200097  beqz        $at, . + 4 + (0x97 << 2)
    ctx->pc = 0x27CB28u;
    {
        const bool branch_taken_0x27cb28 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cb28) {
            ctx->pc = 0x27CD88u;
            goto label_27cd88;
        }
    }
    ctx->pc = 0x27CB30u;
label_27cb30:
    // 0x27cb30: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x27cb30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cb34: 0xc069b78  jal         func_1A6DE0
    ctx->pc = 0x27CB34u;
    SET_GPR_U32(ctx, 31, 0x27CB3Cu);
    ctx->pc = 0x27CB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CB34u;
    // 0x27cb38: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6DE0u, 0x27CB34u, 0x27CB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CB3Cu;
label_27cb3c:
    // 0x27cb3c: 0xc0a3ae0  jal         func_28EB80
    ctx->pc = 0x27CB3Cu;
    SET_GPR_U32(ctx, 31, 0x27CB44u);
    ctx->pc = 0x28EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB80u, 0x27CB3Cu, 0x27CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CB44u;
label_27cb44:
    // 0x27cb44: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x27cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x27cb48: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x27CB48u;
    {
        const bool branch_taken_0x27cb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x27cb48) {
            ctx->pc = 0x27CB70u;
            goto label_27cb70;
        }
    }
    ctx->pc = 0x27CB50u;
    // 0x27cb50: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x27cb50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x27cb54: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x27CB54u;
    {
        const bool branch_taken_0x27cb54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x27cb54) {
            ctx->pc = 0x27CB70u;
            goto label_27cb70;
        }
    }
    ctx->pc = 0x27CB5Cu;
    // 0x27cb5c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27CB5Cu;
    {
        const bool branch_taken_0x27cb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cb5c) {
            ctx->pc = 0x27CB70u;
            goto label_27cb70;
        }
    }
    ctx->pc = 0x27CB64u;
    // 0x27cb64: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x27CB64u;
    {
        const bool branch_taken_0x27cb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cb64) {
            ctx->pc = 0x27CC20u;
            goto label_27cc20;
        }
    }
    ctx->pc = 0x27CB6Cu;
    // 0x27cb6c: 0x0  nop
    ctx->pc = 0x27cb6cu;
    // NOP
label_27cb70:
    // 0x27cb70: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x27cb70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27cb74: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x27cb74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x27cb78: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x27cb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27cb7c: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x27CB7Cu;
    {
        const bool branch_taken_0x27cb7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27cb7c) {
            ctx->pc = 0x27CC20u;
            goto label_27cc20;
        }
    }
    ctx->pc = 0x27CB84u;
    // 0x27cb84: 0x92650012  lbu         $a1, 0x12($s3)
    ctx->pc = 0x27cb84u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27cb88: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27cb88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27cb8c: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27cb8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27cb90: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27cb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27cb94: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x27cb94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x27cb98: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x27cb98u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x27cb9c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27cb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27cba0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27cba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cba4: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x27cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27cba8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x27cba8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x27cbac: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27cbacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27cbb0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27cbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cbb4: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x27cbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x27cbb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27cbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27cbbc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27cbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27cbc0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x27cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cbc4: 0x906200d4  lbu         $v0, 0xD4($v1)
    ctx->pc = 0x27cbc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 212)));
    // 0x27cbc8: 0x14400073  bnez        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x27CBC8u;
    {
        const bool branch_taken_0x27cbc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27cbc8) {
            ctx->pc = 0x27CD98u;
            goto label_27cd98;
        }
    }
    ctx->pc = 0x27CBD0u;
    // 0x27cbd0: 0x906200f8  lbu         $v0, 0xF8($v1)
    ctx->pc = 0x27cbd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 248)));
    // 0x27cbd4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27CBD4u;
    {
        const bool branch_taken_0x27cbd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cbd4) {
            ctx->pc = 0x27CBF0u;
            goto label_27cbf0;
        }
    }
    ctx->pc = 0x27CBDCu;
    // 0x27cbdc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x27cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cbe0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27cbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27cbe4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x27CBE4u;
    {
        const bool branch_taken_0x27cbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CBE4u;
        // 0x27cbe8: 0xa043002c  sb          $v1, 0x2C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cbe4) {
            ctx->pc = 0x27CC10u;
            goto label_27cc10;
        }
    }
    ctx->pc = 0x27CBECu;
    // 0x27cbec: 0x0  nop
    ctx->pc = 0x27cbecu;
    // NOP
label_27cbf0:
    // 0x27cbf0: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x27cbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cbf4: 0x3c0346ff  lui         $v1, 0x46FF
    ctx->pc = 0x27cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18175 << 16));
    // 0x27cbf8: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x27cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
    // 0x27cbfc: 0x3463fe00  ori         $v1, $v1, 0xFE00
    ctx->pc = 0x27cbfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65024);
    // 0x27cc00: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x27cc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x27cc04: 0xa080002c  sb          $zero, 0x2C($a0)
    ctx->pc = 0x27cc04u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cc08: 0xae6300e0  sw          $v1, 0xE0($s3)
    ctx->pc = 0x27cc08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 224), GPR_U32(ctx, 3));
    // 0x27cc0c: 0xae6200e8  sw          $v0, 0xE8($s3)
    ctx->pc = 0x27cc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 232), GPR_U32(ctx, 2));
label_27cc10:
    // 0x27cc10: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x27cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cc14: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x27cc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27cc18: 0xc068318  jal         func_1A0C60
    ctx->pc = 0x27CC18u;
    SET_GPR_U32(ctx, 31, 0x27CC20u);
    ctx->pc = 0x27CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CC18u;
    // 0x27cc1c: 0x9045002c  lbu         $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C60u, 0x27CC18u, 0x27CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CC20u;
label_27cc20:
    // 0x27cc20: 0xc2bd874  jal         func_AF61D0
    ctx->pc = 0x27CC20u;
    SET_GPR_U32(ctx, 31, 0x27CC28u);
    ctx->pc = 0xAF61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF61D0u, 0x27CC20u, 0x27CC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CC28u;
label_27cc28:
    // 0x27cc28: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x27CC28u;
    {
        const bool branch_taken_0x27cc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cc28) {
            ctx->pc = 0x27CCD8u;
            goto label_27ccd8;
        }
    }
    ctx->pc = 0x27CC30u;
    // 0x27cc30: 0x111900  sll         $v1, $s1, 4
    ctx->pc = 0x27cc30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x27cc34: 0x92660011  lbu         $a2, 0x11($s3)
    ctx->pc = 0x27cc34u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27cc38: 0x712823  subu        $a1, $v1, $s1
    ctx->pc = 0x27cc38u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x27cc3c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x27cc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27cc40: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x27cc44: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x27cc44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27cc48: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x27cc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
    // 0x27cc4c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x27cc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x27cc50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27cc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27cc54: 0x62100  sll         $a0, $a2, 4
    ctx->pc = 0x27cc54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27cc58: 0x862823  subu        $a1, $a0, $a2
    ctx->pc = 0x27cc58u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x27cc5c: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x27cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x27cc60: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x27cc60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x27cc64: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x27cc64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x27cc68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27cc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27cc6c: 0x90630014  lbu         $v1, 0x14($v1)
    ctx->pc = 0x27cc6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x27cc70: 0x1460004d  bnez        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x27CC70u;
    {
        const bool branch_taken_0x27cc70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x27cc70) {
            ctx->pc = 0x27CDA8u;
            goto label_27cda8;
        }
    }
    ctx->pc = 0x27CC78u;
label_27cc78:
    // 0x27cc78: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x27cc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cc7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27cc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27cc80: 0x9084002c  lbu         $a0, 0x2C($a0)
    ctx->pc = 0x27cc80u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x27cc84: 0x14830014  bne         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x27CC84u;
    {
        const bool branch_taken_0x27cc84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x27cc84) {
            ctx->pc = 0x27CCD8u;
            goto label_27ccd8;
        }
    }
    ctx->pc = 0x27CC8Cu;
    // 0x27cc8c: 0xc66100e0  lwc1        $f1, 0xE0($s3)
    ctx->pc = 0x27cc8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27cc90: 0x3c0346ff  lui         $v1, 0x46FF
    ctx->pc = 0x27cc90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18175 << 16));
    // 0x27cc94: 0x3463fe00  ori         $v1, $v1, 0xFE00
    ctx->pc = 0x27cc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65024);
    // 0x27cc98: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27cc98u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27cc9c: 0x0  nop
    ctx->pc = 0x27cc9cu;
    // NOP
    // 0x27cca0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x27cca0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27cca4: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x27CCA4u;
    {
        const bool branch_taken_0x27cca4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27cca4) {
            ctx->pc = 0x27CCD8u;
            goto label_27ccd8;
        }
    }
    ctx->pc = 0x27CCACu;
    // 0x27ccac: 0xc66100e8  lwc1        $f1, 0xE8($s3)
    ctx->pc = 0x27ccacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x27ccb0: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x27ccb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
    // 0x27ccb4: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x27ccb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x27ccb8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x27ccb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x27ccbc: 0x0  nop
    ctx->pc = 0x27ccbcu;
    // NOP
    // 0x27ccc0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x27ccc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x27ccc4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x27CCC4u;
    {
        const bool branch_taken_0x27ccc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x27ccc4) {
            ctx->pc = 0x27CCD8u;
            goto label_27ccd8;
        }
    }
    ctx->pc = 0x27CCCCu;
    // 0x27cccc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x27ccccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x27ccd0: 0xa2630016  sb          $v1, 0x16($s3)
    ctx->pc = 0x27ccd0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x27ccd4: 0xa6600018  sh          $zero, 0x18($s3)
    ctx->pc = 0x27ccd4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 24), (uint16_t)GPR_U32(ctx, 0));
label_27ccd8:
    // 0x27ccd8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x27ccd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x27ccdc: 0x2a430016  slti        $v1, $s2, 0x16
    ctx->pc = 0x27ccdcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x27cce0: 0x1460fe81  bnez        $v1, . + 4 + (-0x17F << 2)
    ctx->pc = 0x27CCE0u;
    {
        const bool branch_taken_0x27cce0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x27CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CCE0u;
        // 0x27cce4: 0x26730240  addiu       $s3, $s3, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cce0) {
            ctx->pc = 0x27C6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c6e8;
        }
    }
    ctx->pc = 0x27CCE8u;
    // 0x27cce8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x27CCE8u;
    {
        const bool branch_taken_0x27cce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cce8) {
            ctx->pc = 0x27CDC8u;
            goto label_27cdc8;
        }
    }
    ctx->pc = 0x27CCF0u;
label_27ccf0:
    // 0x27ccf0: 0x10c0fea7  beqz        $a2, . + 4 + (-0x159 << 2)
    ctx->pc = 0x27CCF0u;
    {
        const bool branch_taken_0x27ccf0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x27ccf0) {
            ctx->pc = 0x27C790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c790;
        }
    }
    ctx->pc = 0x27CCF8u;
    // 0x27ccf8: 0x1000fe9d  b           . + 4 + (-0x163 << 2)
    ctx->pc = 0x27CCF8u;
    {
        const bool branch_taken_0x27ccf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27ccf8) {
            ctx->pc = 0x27C770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c770;
        }
    }
    ctx->pc = 0x27CD00u;
label_27cd00:
    // 0x27cd00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27cd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27cd04: 0x1000fea4  b           . + 4 + (-0x15C << 2)
    ctx->pc = 0x27CD04u;
    {
        const bool branch_taken_0x27cd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CD04u;
        // 0x27cd08: 0xa2640012  sb          $a0, 0x12($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cd04) {
            ctx->pc = 0x27C798u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c798;
        }
    }
    ctx->pc = 0x27CD0Cu;
    // 0x27cd0c: 0x0  nop
    ctx->pc = 0x27cd0cu;
    // NOP
label_27cd10:
    // 0x27cd10: 0x92660012  lbu         $a2, 0x12($s3)
    ctx->pc = 0x27cd10u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x27cd14: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x27cd14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x27cd18: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x27cd18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x27cd1c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x27cd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x27cd20: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x27cd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x27cd24: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x27cd24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x27cd28: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27cd28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27cd2c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x27cd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x27cd30: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x27cd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cd34: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x27cd34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x27cd38: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x27cd38u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x27cd3c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x27cd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x27cd40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x27cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cd44: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x27cd44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x27cd48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x27cd48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x27cd4c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x27cd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x27cd50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27cd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cd54: 0x90420079  lbu         $v0, 0x79($v0)
    ctx->pc = 0x27cd54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 121)));
    // 0x27cd58: 0xc09f444  jal         func_27D110
    ctx->pc = 0x27CD58u;
    SET_GPR_U32(ctx, 31, 0x27CD60u);
    ctx->pc = 0x27CD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CD58u;
    // 0x27cd5c: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x27CD58u, 0x27CD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CD60u;
label_27cd60:
    // 0x27cd60: 0x2444ffa1  addiu       $a0, $v0, -0x5F
    ctx->pc = 0x27cd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967201));
    // 0x27cd64: 0x96620068  lhu         $v0, 0x68($s3)
    ctx->pc = 0x27cd64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 104)));
    // 0x27cd68: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x27cd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x27cd6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27cd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27cd70: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x27cd70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x27cd74: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x27cd74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x27cd78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x27cd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x27cd7c: 0x1000ff0a  b           . + 4 + (-0xF6 << 2)
    ctx->pc = 0x27CD7Cu;
    {
        const bool branch_taken_0x27cd7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CD7Cu;
        // 0x27cd80: 0xa6620068  sh          $v0, 0x68($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 104), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cd7c) {
            ctx->pc = 0x27C9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27c9a8;
        }
    }
    ctx->pc = 0x27CD84u;
    // 0x27cd84: 0x0  nop
    ctx->pc = 0x27cd84u;
    // NOP
label_27cd88:
    // 0x27cd88: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x27cd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x27cd8c: 0x1000ff68  b           . + 4 + (-0x98 << 2)
    ctx->pc = 0x27CD8Cu;
    {
        const bool branch_taken_0x27cd8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CD8Cu;
        // 0x27cd90: 0xa2620060  sb          $v0, 0x60($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 96), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cd8c) {
            ctx->pc = 0x27CB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27cb30;
        }
    }
    ctx->pc = 0x27CD94u;
    // 0x27cd94: 0x0  nop
    ctx->pc = 0x27cd94u;
    // NOP
label_27cd98:
    // 0x27cd98: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x27cd98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cd9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27cd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27cda0: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x27CDA0u;
    {
        const bool branch_taken_0x27cda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27CDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CDA0u;
        // 0x27cda4: 0xa043002c  sb          $v1, 0x2C($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27cda0) {
            ctx->pc = 0x27CC10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27cc10;
        }
    }
    ctx->pc = 0x27CDA8u;
label_27cda8:
    // 0x27cda8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x27cda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cdac: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x27cdacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x27cdb0: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x27cdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x27cdb4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x27cdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27cdb8: 0xc068318  jal         func_1A0C60
    ctx->pc = 0x27CDB8u;
    SET_GPR_U32(ctx, 31, 0x27CDC0u);
    ctx->pc = 0x27CDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27CDB8u;
    // 0x27cdbc: 0x9045002c  lbu         $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0C60u, 0x27CDB8u, 0x27CDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27CDC0u;
label_27cdc0:
    // 0x27cdc0: 0x1000ffad  b           . + 4 + (-0x53 << 2)
    ctx->pc = 0x27CDC0u;
    {
        const bool branch_taken_0x27cdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27cdc0) {
            ctx->pc = 0x27CC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27cc78;
        }
    }
    ctx->pc = 0x27CDC8u;
label_27cdc8:
    // 0x27cdc8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x27cdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27cdcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27cdccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27cdd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27cdd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27cdd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x27cdd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27cdd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x27cdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27cddc: 0x3e00008  jr          $ra
    ctx->pc = 0x27CDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27CDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27CDDCu;
        // 0x27cde0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27CDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27CDE4u;
    // 0x27cde4: 0x0  nop
    ctx->pc = 0x27cde4u;
    // NOP
    // 0x27cde8: 0x0  nop
    ctx->pc = 0x27cde8u;
    // NOP
    // 0x27cdec: 0x0  nop
    ctx->pc = 0x27cdecu;
    // NOP
    ctx->pc = 0x27cdf0u;
}
