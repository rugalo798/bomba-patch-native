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

// Function: sub_002EE900
// Address: 0x2ee900 - 0x2eea80
void sub_002EE900_0x2ee900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EE900_0x2ee900");
#endif

    switch (ctx->pc) {
        case 0x2ee954u: goto label_2ee954;
        case 0x2ee958u: goto label_2ee958;
        case 0x2ee968u: goto label_2ee968;
        case 0x2ee974u: goto label_2ee974;
        case 0x2ee9c8u: goto label_2ee9c8;
        case 0x2ee9e4u: goto label_2ee9e4;
        case 0x2eea08u: goto label_2eea08;
        case 0x2eea38u: goto label_2eea38;
        case 0x2eea44u: goto label_2eea44;
        case 0x2eea4cu: goto label_2eea4c;
        case 0x2eea5cu: goto label_2eea5c;
        case 0x2eea64u: goto label_2eea64;
        default: break;
    }

    ctx->pc = 0x2ee900u;

    // 0x2ee900: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ee900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ee904: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ee908: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2ee908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2ee90c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2ee90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ee910: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ee910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ee914: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ee914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ee918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ee918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ee91c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ee91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ee920: 0x90451609  lbu         $a1, 0x1609($v0)
    ctx->pc = 0x2ee920u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x571609u));
    // 0x2ee924: 0x10a30044  beq         $a1, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2EE924u;
    {
        const bool branch_taken_0x2ee924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2EE928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE924u;
        // 0x2ee928: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee924) {
            ctx->pc = 0x2EEA38u;
            goto label_2eea38;
        }
    }
    ctx->pc = 0x2EE92Cu;
    // 0x2ee92c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2ee92cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2ee930: 0x904215ba  lbu         $v0, 0x15BA($v0)
    ctx->pc = 0x2ee930u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BAu));
    // 0x2ee934: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x2EE934u;
    {
        const bool branch_taken_0x2ee934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ee934) {
            ctx->pc = 0x2EEA4Cu;
            goto label_2eea4c;
        }
    }
    ctx->pc = 0x2EE93Cu;
    // 0x2ee93c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2ee93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ee940: 0x10a20042  beq         $a1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x2EE940u;
    {
        const bool branch_taken_0x2ee940 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ee940) {
            ctx->pc = 0x2EEA4Cu;
            goto label_2eea4c;
        }
    }
    ctx->pc = 0x2EE948u;
    // 0x2ee948: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2ee948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2ee94c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EE94Cu;
    SET_GPR_U32(ctx, 31, 0x2EE954u);
    ctx->pc = 0x2EE950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE94Cu;
    // 0x2ee950: 0x24a5dab0  addiu       $a1, $a1, -0x2550 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EE94Cu, 0x2EE954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE954u;
label_2ee954:
    // 0x2ee954: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2ee954u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2ee958:
    // 0x2ee958: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x2ee958u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x2ee95c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ee95cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ee960: 0x263115b0  addiu       $s1, $s1, 0x15B0
    ctx->pc = 0x2ee960u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5552));
    // 0x2ee964: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x2ee964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ee968:
    // 0x2ee968: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x2ee968u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2ee96c: 0xc0bb2bc  jal         func_2ECAF0
    ctx->pc = 0x2EE96Cu;
    SET_GPR_U32(ctx, 31, 0x2EE974u);
    ctx->pc = 0x2EE970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE96Cu;
    // 0x2ee970: 0x2645002c  addiu       $a1, $s2, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ECAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ECAF0u, 0x2EE96Cu, 0x2EE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE974u;
label_2ee974:
    // 0x2ee974: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x2ee974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x2ee978: 0x24020154  addiu       $v0, $zero, 0x154
    ctx->pc = 0x2ee978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
    // 0x2ee97c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2EE97Cu;
    {
        const bool branch_taken_0x2ee97c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ee97c) {
            ctx->pc = 0x2EE998u;
            goto label_2ee998;
        }
    }
    ctx->pc = 0x2EE984u;
    // 0x2ee984: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2ee984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ee988: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x2ee988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2ee98c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2EE98Cu;
    {
        const bool branch_taken_0x2ee98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EE990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE98Cu;
        // 0x2ee990: 0xa0430036  sb          $v1, 0x36($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 54), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee98c) {
            ctx->pc = 0x2EE9A8u;
            goto label_2ee9a8;
        }
    }
    ctx->pc = 0x2EE994u;
    // 0x2ee994: 0x0  nop
    ctx->pc = 0x2ee994u;
    // NOP
label_2ee998:
    // 0x2ee998: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2ee998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ee99c: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x2ee99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x2ee9a0: 0xa0430036  sb          $v1, 0x36($v0)
    ctx->pc = 0x2ee9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 54), (uint8_t)GPR_U32(ctx, 3));
    // 0x2ee9a4: 0x0  nop
    ctx->pc = 0x2ee9a4u;
    // NOP
label_2ee9a8:
    // 0x2ee9a8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2ee9a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2ee9ac: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x2ee9acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ee9b0: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x2ee9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x2ee9b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2EE9B4u;
    {
        const bool branch_taken_0x2ee9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EE9B4u;
        // 0x2ee9b8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ee9b4) {
            ctx->pc = 0x2EE968u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee968;
        }
    }
    ctx->pc = 0x2EE9BCu;
    // 0x2ee9bc: 0xa2000056  sb          $zero, 0x56($s0)
    ctx->pc = 0x2ee9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 86), (uint8_t)GPR_U32(ctx, 0));
    // 0x2ee9c0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EE9C0u;
    SET_GPR_U32(ctx, 31, 0x2EE9C8u);
    ctx->pc = 0x2EE9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE9C0u;
    // 0x2ee9c4: 0x92040036  lbu         $a0, 0x36($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE9C0u, 0x2EE9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE9C8u;
label_2ee9c8:
    // 0x2ee9c8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ee9c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ee9cc: 0x92020036  lbu         $v0, 0x36($s0)
    ctx->pc = 0x2ee9ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x2ee9d0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee9d0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ee9d4: 0x1010  mfhi        $v0
    ctx->pc = 0x2ee9d4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ee9d8: 0xa2020034  sb          $v0, 0x34($s0)
    ctx->pc = 0x2ee9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ee9dc: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x2EE9DCu;
    SET_GPR_U32(ctx, 31, 0x2EE9E4u);
    ctx->pc = 0x2EE9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EE9DCu;
    // 0x2ee9e0: 0x92040037  lbu         $a0, 0x37($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x2EE9DCu, 0x2EE9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EE9E4u;
label_2ee9e4:
    // 0x2ee9e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ee9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2ee9e8: 0x92020037  lbu         $v0, 0x37($s0)
    ctx->pc = 0x2ee9e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 55)));
    // 0x2ee9ec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2ee9ecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2ee9f0: 0x1010  mfhi        $v0
    ctx->pc = 0x2ee9f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x2ee9f4: 0xa2020035  sb          $v0, 0x35($s0)
    ctx->pc = 0x2ee9f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x2ee9f8: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x2ee9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x2ee9fc: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x2ee9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    // 0x2eea00: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x2EEA00u;
    SET_GPR_U32(ctx, 31, 0x2EEA08u);
    ctx->pc = 0x2EEA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEA00u;
    // 0x2eea04: 0xa2000057  sb          $zero, 0x57($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 87), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x2EEA00u, 0x2EEA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEA08u;
label_2eea08:
    // 0x2eea08: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2eea08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2eea0c: 0x246382a8  addiu       $v1, $v1, -0x7D58
    ctx->pc = 0x2eea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935208));
    // 0x2eea10: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2eea10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2eea14: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2eea14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2eea18: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x2eea18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x2eea1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2eea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2eea20: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x2eea20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x2eea24: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x2eea24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x2eea28: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2eea28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2eea2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2eea30: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2EEA30u;
    {
        const bool branch_taken_0x2eea30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA30u;
        // 0x2eea34: 0xae030044  sw          $v1, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eea30) {
            ctx->pc = 0x2EEA64u;
            goto label_2eea64;
        }
    }
    ctx->pc = 0x2EEA38u;
label_2eea38:
    // 0x2eea38: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eea38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eea3c: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EEA3Cu;
    SET_GPR_U32(ctx, 31, 0x2EEA44u);
    ctx->pc = 0x2EEA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEA3Cu;
    // 0x2eea40: 0x24a5d5e0  addiu       $a1, $a1, -0x2A20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EEA3Cu, 0x2EEA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEA44u;
label_2eea44:
    // 0x2eea44: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x2EEA44u;
    {
        const bool branch_taken_0x2eea44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA44u;
        // 0x2eea48: 0x8e100018  lw          $s0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eea44) {
            ctx->pc = 0x2EE958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee958;
        }
    }
    ctx->pc = 0x2EEA4Cu;
label_2eea4c:
    // 0x2eea4c: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2eea4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2eea50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2eea50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2eea54: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2EEA54u;
    SET_GPR_U32(ctx, 31, 0x2EEA5Cu);
    ctx->pc = 0x2EEA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EEA54u;
    // 0x2eea58: 0x24a5d8a0  addiu       $a1, $a1, -0x2760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2EEA54u, 0x2EEA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EEA5Cu;
label_2eea5c:
    // 0x2eea5c: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2EEA5Cu;
    {
        const bool branch_taken_0x2eea5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eea5c) {
            ctx->pc = 0x2EE954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ee954;
        }
    }
    ctx->pc = 0x2EEA64u;
label_2eea64:
    // 0x2eea64: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2eea64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2eea68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2eea68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2eea6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2eea6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2eea70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2eea70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2eea74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2eea74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2eea78: 0x3e00008  jr          $ra
    ctx->pc = 0x2EEA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EEA78u;
        // 0x2eea7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EEA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EEA80u;
}
