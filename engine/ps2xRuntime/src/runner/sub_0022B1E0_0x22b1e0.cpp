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

// Function: sub_0022B1E0
// Address: 0x22b1e0 - 0x22b390
void sub_0022B1E0_0x22b1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B1E0_0x22b1e0");
#endif

    switch (ctx->pc) {
        case 0x22b218u: goto label_22b218;
        case 0x22b220u: goto label_22b220;
        case 0x22b23cu: goto label_22b23c;
        case 0x22b26cu: goto label_22b26c;
        case 0x22b280u: goto label_22b280;
        case 0x22b2c8u: goto label_22b2c8;
        case 0x22b2ccu: goto label_22b2cc;
        case 0x22b2f0u: goto label_22b2f0;
        case 0x22b324u: goto label_22b324;
        case 0x22b364u: goto label_22b364;
        default: break;
    }

    ctx->pc = 0x22b1e0u;

    // 0x22b1e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22b1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22b1e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x22b1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x22b1e8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x22b1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x22b1ec: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x22b1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x22b1f0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x22b1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22b1f4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x22b1f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b1f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22b1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x22b1fc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22b1fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b200: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22b200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22b204: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22b204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22b208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22b208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22b20c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22b20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22b210: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22B210u;
    SET_GPR_U32(ctx, 31, 0x22B218u);
    ctx->pc = 0x22B214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B210u;
    // 0x22b214: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22B210u, 0x22B218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B218u;
label_22b218:
    // 0x22b218: 0xc08a010  jal         func_228040
    ctx->pc = 0x22B218u;
    SET_GPR_U32(ctx, 31, 0x22B220u);
    ctx->pc = 0x22B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B218u;
    // 0x22b21c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22B218u, 0x22B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B220u;
label_22b220:
    // 0x22b220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b224: 0x10430026  beq         $v0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x22B224u;
    {
        const bool branch_taken_0x22b224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b224) {
            ctx->pc = 0x22B2C0u;
            goto label_22b2c0;
        }
    }
    ctx->pc = 0x22B22Cu;
    // 0x22b22c: 0x1280004d  beqz        $s4, . + 4 + (0x4D << 2)
    ctx->pc = 0x22B22Cu;
    {
        const bool branch_taken_0x22b22c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b22c) {
            ctx->pc = 0x22B364u;
            goto label_22b364;
        }
    }
    ctx->pc = 0x22B234u;
    // 0x22b234: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x22B234u;
    SET_GPR_U32(ctx, 31, 0x22B23Cu);
    ctx->pc = 0x22B238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B234u;
    // 0x22b238: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x22B234u, 0x22B23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B23Cu;
label_22b23c:
    // 0x22b23c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x22b23cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b240: 0x321000ff  andi        $s0, $s0, 0xFF
    ctx->pc = 0x22b240u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22b244: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x22b244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x22b248: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22b248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b24c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x22b24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x22b250: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x22b250u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b254: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x22b254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x22b258: 0x90514ab9  lbu         $s1, 0x4AB9($v0)
    ctx->pc = 0x22b258u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22b25c: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x22b25cu;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22b260: 0x1012  mflo        $v0
    ctx->pc = 0x22b260u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x22b264: 0xc08b508  jal         func_22D420
    ctx->pc = 0x22B264u;
    SET_GPR_U32(ctx, 31, 0x22B26Cu);
    ctx->pc = 0x22B268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B264u;
    // 0x22b268: 0x305700ff  andi        $s7, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x22B264u, 0x22B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B26Cu;
label_22b26c:
    // 0x22b26c: 0x326600ff  andi        $a2, $s3, 0xFF
    ctx->pc = 0x22b26cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x22b270: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x22b270u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b274: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x22b274u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b278: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x22b278u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b27c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x22b27cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_22b280:
    // 0x22b280: 0x126082a  slt         $at, $t1, $a2
    ctx->pc = 0x22b280u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x22b284: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x22B284u;
    {
        const bool branch_taken_0x22b284 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b284) {
            ctx->pc = 0x22B324u;
            goto label_22b324;
        }
    }
    ctx->pc = 0x22B28Cu;
    // 0x22b28c: 0x29210014  slti        $at, $t1, 0x14
    ctx->pc = 0x22b28cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x22b290: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x22B290u;
    {
        const bool branch_taken_0x22b290 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b290) {
            ctx->pc = 0x22B324u;
            goto label_22b324;
        }
    }
    ctx->pc = 0x22B298u;
    // 0x22b298: 0x90e54abd  lbu         $a1, 0x4ABD($a3)
    ctx->pc = 0x22b298u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19133)));
    // 0x22b29c: 0x90e44ab8  lbu         $a0, 0x4AB8($a3)
    ctx->pc = 0x22b29cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 19128)));
    // 0x22b2a0: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x22b2a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x22b2a4: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x22b2a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x22b2a8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x22b2a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x22b2ac: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x22b2acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22b2b0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b2b4: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x22B2B4u;
    {
        const bool branch_taken_0x22b2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2B4u;
        // 0x22b2b8: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2b4) {
            ctx->pc = 0x22B280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b280;
        }
    }
    ctx->pc = 0x22B2BCu;
    // 0x22b2bc: 0x0  nop
    ctx->pc = 0x22b2bcu;
    // NOP
label_22b2c0:
    // 0x22b2c0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x22B2C0u;
    {
        const bool branch_taken_0x22b2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2C0u;
        // 0x22b2c4: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2c0) {
            ctx->pc = 0x22B368u;
            goto label_22b368;
        }
    }
    ctx->pc = 0x22B2C8u;
label_22b2c8:
    // 0x22b2c8: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x22b2c8u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_22b2cc:
    // 0x22b2cc: 0x3010  mfhi        $a2
    ctx->pc = 0x22b2ccu;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x22b2d0: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22b2d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22b2d4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22b2d8: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x22b2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x22b2dc: 0x8ca31368  lw          $v1, 0x1368($a1)
    ctx->pc = 0x22b2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4968)));
    // 0x22b2e0: 0xc42004  sllv        $a0, $a0, $a2
    ctx->pc = 0x22b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 0x1F));
    // 0x22b2e4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x22b2e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x22b2e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x22B2E8u;
    {
        const bool branch_taken_0x22b2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B2E8u;
        // 0x22b2ec: 0xaca31368  sw          $v1, 0x1368($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4968), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b2e8) {
            ctx->pc = 0x22B31Cu;
            goto label_22b31c;
        }
    }
    ctx->pc = 0x22B2F0u;
label_22b2f0:
    // 0x22b2f0: 0x211001a  div         $zero, $s0, $s1
    ctx->pc = 0x22b2f0u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x22b2f4: 0x3010  mfhi        $a2
    ctx->pc = 0x22b2f4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x22b2f8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22b2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22b2fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x22b2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x22b300: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x22b300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b304: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x22b304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x22b308: 0x8c831368  lw          $v1, 0x1368($a0)
    ctx->pc = 0x22b308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4968)));
    // 0x22b30c: 0xc52804  sllv        $a1, $a1, $a2
    ctx->pc = 0x22b30cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 6) & 0x1F));
    // 0x22b310: 0xa02827  not         $a1, $a1
    ctx->pc = 0x22b310u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x22b314: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x22b314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x22b318: 0xac831368  sw          $v1, 0x1368($a0)
    ctx->pc = 0x22b318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4968), GPR_U32(ctx, 3));
label_22b31c:
    // 0x22b31c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x22B31Cu;
    {
        const bool branch_taken_0x22b31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b31c) {
            ctx->pc = 0x22B364u;
            goto label_22b364;
        }
    }
    ctx->pc = 0x22B324u;
label_22b324:
    // 0x22b324: 0x2542821  addu        $a1, $s2, $s4
    ctx->pc = 0x22b324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x22b328: 0x32e400ff  andi        $a0, $s7, 0xFF
    ctx->pc = 0x22b328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x22b32c: 0x90a54ab8  lbu         $a1, 0x4AB8($a1)
    ctx->pc = 0x22b32cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19128)));
    // 0x22b330: 0xa43818  mult        $a3, $a1, $a0
    ctx->pc = 0x22b330u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x22b334: 0x32a600ff  andi        $a2, $s5, 0xFF
    ctx->pc = 0x22b334u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x22b338: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x22b338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x22b33c: 0x32c500ff  andi        $a1, $s6, 0xFF
    ctx->pc = 0x22b33cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x22b340: 0xc43023  subu        $a2, $a2, $a0
    ctx->pc = 0x22b340u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x22b344: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x22b344u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x22b348: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22b348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b34c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x22b34cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x22b350: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x22b350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x22b354: 0x14a4ffe6  bne         $a1, $a0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x22B354u;
    {
        const bool branch_taken_0x22b354 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x22B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B354u;
        // 0x22b358: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b354) {
            ctx->pc = 0x22B2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b2f0;
        }
    }
    ctx->pc = 0x22B35Cu;
    // 0x22b35c: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x22B35Cu;
    {
        const bool branch_taken_0x22b35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B35Cu;
        // 0x22b360: 0x211001a  div         $zero, $s0, $s1 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b35c) {
            ctx->pc = 0x22B2CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22b2cc;
        }
    }
    ctx->pc = 0x22B364u;
label_22b364:
    // 0x22b364: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x22b364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_22b368:
    // 0x22b368: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x22b368u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22b36c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x22b36cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b370: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x22b370u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22b374: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x22b374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22b378: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22b378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b37c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22b37cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22b380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b384: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b388: 0x3e00008  jr          $ra
    ctx->pc = 0x22B388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B388u;
        // 0x22b38c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B390u;
}
