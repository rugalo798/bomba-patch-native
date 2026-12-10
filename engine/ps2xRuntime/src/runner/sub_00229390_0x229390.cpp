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

// Function: sub_00229390
// Address: 0x229390 - 0x229500
void sub_00229390_0x229390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229390_0x229390");
#endif

    switch (ctx->pc) {
        case 0x2293c0u: goto label_2293c0;
        case 0x2293c8u: goto label_2293c8;
        case 0x2293e4u: goto label_2293e4;
        case 0x22941cu: goto label_22941c;
        case 0x229458u: goto label_229458;
        case 0x2294a8u: goto label_2294a8;
        default: break;
    }

    ctx->pc = 0x229390u;

    // 0x229390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x229390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x229394: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x229394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x229398: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x229398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x22939c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x22939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2293a0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2293a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2293a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2293a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2293a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2293a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2293ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2293acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2293b0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2293b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2293b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2293b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2293b8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x2293B8u;
    SET_GPR_U32(ctx, 31, 0x2293C0u);
    ctx->pc = 0x2293BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293B8u;
    // 0x2293bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x2293B8u, 0x2293C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293C0u;
label_2293c0:
    // 0x2293c0: 0xc08a010  jal         func_228040
    ctx->pc = 0x2293C0u;
    SET_GPR_U32(ctx, 31, 0x2293C8u);
    ctx->pc = 0x2293C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293C0u;
    // 0x2293c4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x2293C0u, 0x2293C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293C8u;
label_2293c8:
    // 0x2293c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2293c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2293cc: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x2293CCu;
    {
        const bool branch_taken_0x2293cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2293cc) {
            ctx->pc = 0x2294A0u;
            goto label_2294a0;
        }
    }
    ctx->pc = 0x2293D4u;
    // 0x2293d4: 0x52600041  beql        $s3, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x2293D4u;
    {
        const bool branch_taken_0x2293d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2293d4) {
            ctx->pc = 0x2293D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2293D4u;
            // 0x2293d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2294DCu;
            goto label_2294dc;
        }
    }
    ctx->pc = 0x2293DCu;
    // 0x2293dc: 0xc08af3c  jal         func_22BCF0
    ctx->pc = 0x2293DCu;
    SET_GPR_U32(ctx, 31, 0x2293E4u);
    ctx->pc = 0x2293E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2293DCu;
    // 0x2293e0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22BCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22BCF0u, 0x2293DCu, 0x2293E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2293E4u;
label_2293e4:
    // 0x2293e4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2293e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2293e8: 0x325400ff  andi        $s4, $s2, 0xFF
    ctx->pc = 0x2293e8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2293ec: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2293ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2293f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2293f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2293f4: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x2293f4u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2293f8: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x2293f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2293fc: 0x90434aba  lbu         $v1, 0x4ABA($v0)
    ctx->pc = 0x2293fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x229400: 0x283102a  slt         $v0, $s4, $v1
    ctx->pc = 0x229400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x229404: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x229404u;
    {
        const bool branch_taken_0x229404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x229404) {
            ctx->pc = 0x229414u;
            goto label_229414;
        }
    }
    ctx->pc = 0x22940Cu;
    // 0x22940c: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x22940cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x229410: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x229410u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_229414:
    // 0x229414: 0xc08b508  jal         func_22D420
    ctx->pc = 0x229414u;
    SET_GPR_U32(ctx, 31, 0x22941Cu);
    ctx->pc = 0x229418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x229414u;
    // 0x229418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D420u, 0x229414u, 0x22941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22941Cu;
label_22941c:
    // 0x22941c: 0x2a21023  subu        $v0, $s5, $v0
    ctx->pc = 0x22941cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x229420: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x229420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x229424: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x229424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x229428: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x229428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x22942c: 0x90424ab9  lbu         $v0, 0x4AB9($v0)
    ctx->pc = 0x22942cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x229430: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x229430u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x229434: 0x2012  mflo        $a0
    ctx->pc = 0x229434u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x229438: 0x308800ff  andi        $t0, $a0, 0xFF
    ctx->pc = 0x229438u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x22943c: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x22943cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x229440: 0x2010  mfhi        $a0
    ctx->pc = 0x229440u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x229444: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x229444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x229448: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x229448u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22944c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x22944cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229450: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x229450u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229454: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x229454u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_229458:
    // 0x229458: 0x166082a  slt         $at, $t3, $a2
    ctx->pc = 0x229458u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x22945c: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x22945Cu;
    {
        const bool branch_taken_0x22945c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22945c) {
            ctx->pc = 0x2294A8u;
            goto label_2294a8;
        }
    }
    ctx->pc = 0x229464u;
    // 0x229464: 0x29610014  slti        $at, $t3, 0x14
    ctx->pc = 0x229464u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x229468: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x229468u;
    {
        const bool branch_taken_0x229468 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229468) {
            ctx->pc = 0x2294A8u;
            goto label_2294a8;
        }
    }
    ctx->pc = 0x229470u;
    // 0x229470: 0x91254abd  lbu         $a1, 0x4ABD($t1)
    ctx->pc = 0x229470u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 19133)));
    // 0x229474: 0x91244ab8  lbu         $a0, 0x4AB8($t1)
    ctx->pc = 0x229474u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 19128)));
    // 0x229478: 0xa42818  mult        $a1, $a1, $a0
    ctx->pc = 0x229478u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x22947c: 0x91244ab9  lbu         $a0, 0x4AB9($t1)
    ctx->pc = 0x22947cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 19129)));
    // 0x229480: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x229480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x229484: 0x2529000c  addiu       $t1, $t1, 0xC
    ctx->pc = 0x229484u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
    // 0x229488: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x229488u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x22948c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x22948cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x229490: 0x1442021  addu        $a0, $t2, $a0
    ctx->pc = 0x229490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x229494: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x229494u;
    {
        const bool branch_taken_0x229494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229494u;
        // 0x229498: 0x308affff  andi        $t2, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x229494) {
            ctx->pc = 0x229458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_229458;
        }
    }
    ctx->pc = 0x22949Cu;
    // 0x22949c: 0x0  nop
    ctx->pc = 0x22949cu;
    // NOP
label_2294a0:
    // 0x2294a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2294A0u;
    {
        const bool branch_taken_0x2294a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2294A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294A0u;
        // 0x2294a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2294a0) {
            ctx->pc = 0x2294DCu;
            goto label_2294dc;
        }
    }
    ctx->pc = 0x2294A8u;
label_2294a8:
    // 0x2294a8: 0x2532821  addu        $a1, $s2, $s3
    ctx->pc = 0x2294a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x2294ac: 0x310400ff  andi        $a0, $t0, 0xFF
    ctx->pc = 0x2294acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x2294b0: 0x90a54ab8  lbu         $a1, 0x4AB8($a1)
    ctx->pc = 0x2294b0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 19128)));
    // 0x2294b4: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x2294b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2294b8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x2294b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2294bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2294bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2294c0: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x2294c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2294c4: 0x3143ffff  andi        $v1, $t2, 0xFFFF
    ctx->pc = 0x2294c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)65535);
    // 0x2294c8: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x2294c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2294cc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x2294ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2294d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2294d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2294d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2294d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2294d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2294d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_2294dc:
    // 0x2294dc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2294dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2294e0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2294e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2294e4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2294e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2294e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2294e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2294ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2294ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2294f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2294f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2294f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2294f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2294f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2294F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2294FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2294F8u;
        // 0x2294fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2294F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229500u;
}
