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

// Function: sub_002E8850
// Address: 0x2e8850 - 0x2e89e0
void sub_002E8850_0x2e8850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E8850_0x2e8850");
#endif

    switch (ctx->pc) {
        case 0x2e888cu: goto label_2e888c;
        case 0x2e8894u: goto label_2e8894;
        case 0x2e88dcu: goto label_2e88dc;
        case 0x2e88f0u: goto label_2e88f0;
        case 0x2e88f8u: goto label_2e88f8;
        case 0x2e894cu: goto label_2e894c;
        case 0x2e8968u: goto label_2e8968;
        case 0x2e8970u: goto label_2e8970;
        case 0x2e8988u: goto label_2e8988;
        case 0x2e89b4u: goto label_2e89b4;
        default: break;
    }

    ctx->pc = 0x2e8850u;

    // 0x2e8850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2e8850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2e8854: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8858: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e8858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2e885c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2e885cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2e8860: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2e8860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2e8864: 0x904320ff  lbu         $v1, 0x20FF($v0)
    ctx->pc = 0x2e8864u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720FFu));
    // 0x2e8868: 0x8c900018  lw          $s0, 0x18($a0)
    ctx->pc = 0x2e8868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2e886c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2e886cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2e8870: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2E8870u;
    {
        const bool branch_taken_0x2e8870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E8874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8870u;
        // 0x2e8874: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8870) {
            ctx->pc = 0x2E88F0u;
            goto label_2e88f0;
        }
    }
    ctx->pc = 0x2E8878u;
    // 0x2e8878: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2e8878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e887c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E887Cu;
    {
        const bool branch_taken_0x2e887c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2e887c) {
            ctx->pc = 0x2E888Cu;
            goto label_2e888c;
        }
    }
    ctx->pc = 0x2E8884u;
    // 0x2e8884: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2E8884u;
    {
        const bool branch_taken_0x2e8884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8884u;
        // 0x2e8888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8884) {
            ctx->pc = 0x2E8968u;
            goto label_2e8968;
        }
    }
    ctx->pc = 0x2E888Cu;
label_2e888c:
    // 0x2e888c: 0xc2e9348  jal         func_BA4D20
    ctx->pc = 0x2E888Cu;
    SET_GPR_U32(ctx, 31, 0x2E8894u);
    ctx->pc = 0xBA4D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4D20u, 0x2E888Cu, 0x2E8894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8894u;
label_2e8894:
    // 0x2e8894: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x2E8894u;
    {
        const bool branch_taken_0x2e8894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8894) {
            ctx->pc = 0x2E8898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8894u;
            // 0x2e8898: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E89C8u;
            goto label_2e89c8;
        }
    }
    ctx->pc = 0x2E889Cu;
    // 0x2e889c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e889cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e88a0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e88a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e88a4: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x2e88a4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Du));
    // 0x2e88a8: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E88A8u;
    {
        const bool branch_taken_0x2e88a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e88a8) {
            ctx->pc = 0x2E88ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E88A8u;
            // 0x2e88ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E88BCu;
            goto label_2e88bc;
        }
    }
    ctx->pc = 0x2E88B0u;
    // 0x2e88b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e88b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e88b4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e88b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e88b8: 0x2010  mfhi        $a0
    ctx->pc = 0x2e88b8u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e88bc:
    // 0x2e88bc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e88bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e88c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e88c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e88c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e88c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e88c8: 0x2442dfc2  addiu       $v0, $v0, -0x203E
    ctx->pc = 0x2e88c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959042));
    // 0x2e88cc: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e88ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e88d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e88d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e88d4: 0xc092df0  jal         func_24B7C0
    ctx->pc = 0x2E88D4u;
    SET_GPR_U32(ctx, 31, 0x2E88DCu);
    ctx->pc = 0x2E88D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E88D4u;
    // 0x2e88d8: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7C0u, 0x2E88D4u, 0x2E88DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E88DCu;
label_2e88dc:
    // 0x2e88dc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2e88dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2e88e0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e88e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2e88e4: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x2e88e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x2e88e8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2E88E8u;
    {
        const bool branch_taken_0x2e88e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E88ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E88E8u;
        // 0x2e88ec: 0xae040024  sw          $a0, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e88e8) {
            ctx->pc = 0x2E8950u;
            goto label_2e8950;
        }
    }
    ctx->pc = 0x2E88F0u;
label_2e88f0:
    // 0x2e88f0: 0xc2e9308  jal         func_BA4C20
    ctx->pc = 0x2E88F0u;
    SET_GPR_U32(ctx, 31, 0x2E88F8u);
    ctx->pc = 0xBA4C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBA4C20u, 0x2E88F0u, 0x2E88F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E88F8u;
label_2e88f8:
    // 0x2e88f8: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x2E88F8u;
    {
        const bool branch_taken_0x2e88f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e88f8) {
            ctx->pc = 0x2E88FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E88F8u;
            // 0x2e88fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E89C8u;
            goto label_2e89c8;
        }
    }
    ctx->pc = 0x2E8900u;
    // 0x2e8900: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2e8900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2e8904: 0x9042e7b9  lbu         $v0, -0x1847($v0)
    ctx->pc = 0x2e8904u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0xC7E7B9u));
    // 0x2e8908: 0x5040002f  beql        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x2E8908u;
    {
        const bool branch_taken_0x2e8908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e8908) {
            ctx->pc = 0x2E890Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8908u;
            // 0x2e890c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E89C8u;
            goto label_2e89c8;
        }
    }
    ctx->pc = 0x2E8910u;
    // 0x2e8910: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8914: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2e8914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8918: 0x9044184d  lbu         $a0, 0x184D($v0)
    ctx->pc = 0x2e8918u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57184Du));
    // 0x2e891c: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2E891Cu;
    {
        const bool branch_taken_0x2e891c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e891c) {
            ctx->pc = 0x2E8920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E891Cu;
            // 0x2e8920: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8930u;
            goto label_2e8930;
        }
    }
    ctx->pc = 0x2E8924u;
    // 0x2e8924: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2e8924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2e8928: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2e8928u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2e892c: 0x2010  mfhi        $a0
    ctx->pc = 0x2e892cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2e8930:
    // 0x2e8930: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2e8930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2e8934: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2e8934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2e8938: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2e893c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2e893cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2e8940: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e8940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e8944: 0xc0ba2e4  jal         func_2E8B90
    ctx->pc = 0x2E8944u;
    SET_GPR_U32(ctx, 31, 0x2E894Cu);
    ctx->pc = 0x2E8948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8944u;
    // 0x2e8948: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E8B90u, 0x2E8944u, 0x2E894Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E894Cu;
label_2e894c:
    // 0x2e894c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2e894cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_2e8950:
    // 0x2e8950: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e8950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e8954: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2e8954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2e8958: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2E8958u;
    {
        const bool branch_taken_0x2e8958 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e8958) {
            ctx->pc = 0x2E8970u;
            goto label_2e8970;
        }
    }
    ctx->pc = 0x2E8960u;
    // 0x2e8960: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2E8960u;
    {
        const bool branch_taken_0x2e8960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8960u;
        // 0x2e8964: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8960) {
            ctx->pc = 0x2E89C8u;
            goto label_2e89c8;
        }
    }
    ctx->pc = 0x2E8968u;
label_2e8968:
    // 0x2e8968: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2E8968u;
    {
        const bool branch_taken_0x2e8968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8968u;
        // 0x2e896c: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8968) {
            ctx->pc = 0x2E89CCu;
            goto label_2e89cc;
        }
    }
    ctx->pc = 0x2E8970u;
label_2e8970:
    // 0x2e8970: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e8970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8974: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8974u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e8978: 0x24426f50  addiu       $v0, $v0, 0x6F50
    ctx->pc = 0x2e8978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28496));
    // 0x2e897c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e8980: 0xc0b0b84  jal         func_2C2E10
    ctx->pc = 0x2E8980u;
    SET_GPR_U32(ctx, 31, 0x2E8988u);
    ctx->pc = 0x2E8984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8980u;
    // 0x2e8984: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C2E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C2E10u, 0x2E8980u, 0x2E8988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8988u;
label_2e8988:
    // 0x2e8988: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x2e8988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x2e898c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e898cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e8990: 0x3c05002f  lui         $a1, 0x2F
    ctx->pc = 0x2e8990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)47 << 16));
    // 0x2e8994: 0x24426f50  addiu       $v0, $v0, 0x6F50
    ctx->pc = 0x2e8994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28496));
    // 0x2e8998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e8998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e899c: 0x24a589e0  addiu       $a1, $a1, -0x7620
    ctx->pc = 0x2e899cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937056));
    // 0x2e89a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e89a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2e89a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e89a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e89a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2e89a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2e89ac: 0xc0bbb44  jal         func_2EED10
    ctx->pc = 0x2E89ACu;
    SET_GPR_U32(ctx, 31, 0x2E89B4u);
    ctx->pc = 0x2E89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E89ACu;
    // 0x2e89b0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EED10u, 0x2E89ACu, 0x2E89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E89B4u;
label_2e89b4:
    // 0x2e89b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2e89b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2e89b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e89b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2e89bc: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x2e89bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x2e89c0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2e89c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2e89c4: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x2e89c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_2e89c8:
    // 0x2e89c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e89c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e89cc:
    // 0x2e89cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2e89ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2e89d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2e89d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2e89d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2E89D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E89D4u;
        // 0x2e89d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E89D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E89DCu;
    // 0x2e89dc: 0x0  nop
    ctx->pc = 0x2e89dcu;
    // NOP
    ctx->pc = 0x2e89e0u;
}
