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

// Function: sub_001AF180
// Address: 0x1af180 - 0x1af430
void sub_001AF180_0x1af180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AF180_0x1af180");
#endif

    switch (ctx->pc) {
        case 0x1af230u: goto label_1af230;
        case 0x1af298u: goto label_1af298;
        case 0x1af2a4u: goto label_1af2a4;
        case 0x1af2b0u: goto label_1af2b0;
        case 0x1af2d0u: goto label_1af2d0;
        case 0x1af2f8u: goto label_1af2f8;
        case 0x1af324u: goto label_1af324;
        case 0x1af328u: goto label_1af328;
        case 0x1af330u: goto label_1af330;
        case 0x1af350u: goto label_1af350;
        case 0x1af380u: goto label_1af380;
        case 0x1af388u: goto label_1af388;
        case 0x1af3a4u: goto label_1af3a4;
        case 0x1af3b8u: goto label_1af3b8;
        case 0x1af3c0u: goto label_1af3c0;
        case 0x1af3ecu: goto label_1af3ec;
        case 0x1af3f4u: goto label_1af3f4;
        default: break;
    }

    ctx->pc = 0x1af180u;

    // 0x1af180: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1af180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1af184: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1af184u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af188: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1af188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1af18c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1af18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1af190: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1af190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1af194: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1af194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1af198: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1af198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1af19c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1af19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1af1a0: 0x3c150039  lui         $s5, 0x39
    ctx->pc = 0x1af1a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)57 << 16));
    // 0x1af1a4: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x1af1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
    // 0x1af1a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1af1a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af1ac: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1af1acu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1af1b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1af1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1af1b4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1af1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1af1b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1af1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1af1bc: 0x246322c0  addiu       $v1, $v1, 0x22C0
    ctx->pc = 0x1af1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8896));
    // 0x1af1c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1af1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1af1c4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1af1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1af1c8: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1af1c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1af1cc: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x1af1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    // 0x1af1d0: 0x70609628  paddub      $s2, $v1, $zero
    ctx->pc = 0x1af1d0u;
    SET_GPR_VEC(ctx, 18, _mm_adds_epu8(GPR_VEC(ctx, 3), GPR_VEC(ctx, 0)));
    // 0x1af1d4: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x1af1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1af1d8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1af1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1af1dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1af1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1af1e0: 0x26b563a0  addiu       $s5, $s5, 0x63A0
    ctx->pc = 0x1af1e0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 25504));
    // 0x1af1e4: 0x2631aa50  addiu       $s1, $s1, -0x55B0
    ctx->pc = 0x1af1e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294945360));
    // 0x1af1e8: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x1af1e8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1af1ec: 0x2810  mfhi        $a1
    ctx->pc = 0x1af1ecu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x1af1f0: 0x3c035555  lui         $v1, 0x5555
    ctx->pc = 0x1af1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21845 << 16));
    // 0x1af1f4: 0x34645556  ori         $a0, $v1, 0x5556
    ctx->pc = 0x1af1f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21846);
    // 0x1af1f8: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1af1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1af1fc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x1af1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1af200: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1af200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1af204: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x1af204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1af208: 0x38040  sll         $s0, $v1, 1
    ctx->pc = 0x1af208u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1af20c: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x1af20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1af210: 0x830018  mult        $zero, $a0, $v1
    ctx->pc = 0x1af210u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1af214: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x1af214u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x1af218: 0x0  nop
    ctx->pc = 0x1af218u;
    // NOP
    // 0x1af21c: 0x1810  mfhi        $v1
    ctx->pc = 0x1af21cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1af220: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1af220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1af224: 0x24830514  addiu       $v1, $a0, 0x514
    ctx->pc = 0x1af224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1300));
    // 0x1af228: 0x249e0517  addiu       $fp, $a0, 0x517
    ctx->pc = 0x1af228u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 1303));
    // 0x1af22c: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x1af22cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
label_1af230:
    // 0x1af230: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x1af230u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1af234: 0x10a0003e  beqz        $a1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1AF234u;
    {
        const bool branch_taken_0x1af234 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af234) {
            ctx->pc = 0x1AF330u;
            goto label_1af330;
        }
    }
    ctx->pc = 0x1AF23Cu;
    // 0x1af23c: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x1af23cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1af240: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x1af240u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x1af244: 0x8c8463a4  lw          $a0, 0x63A4($a0)
    ctx->pc = 0x1af244u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3963A4u));
    // 0x1af248: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1af248u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1af24c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1af24cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1af250: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF250u;
    {
        const bool branch_taken_0x1af250 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af250) {
            ctx->pc = 0x1AF260u;
            goto label_1af260;
        }
    }
    ctx->pc = 0x1AF258u;
    // 0x1af258: 0x16800035  bnez        $s4, . + 4 + (0x35 << 2)
    ctx->pc = 0x1AF258u;
    {
        const bool branch_taken_0x1af258 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af258) {
            ctx->pc = 0x1AF330u;
            goto label_1af330;
        }
    }
    ctx->pc = 0x1AF260u;
label_1af260:
    // 0x1af260: 0x8f829c00  lw          $v0, -0x6400($gp)
    ctx->pc = 0x1af260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941696)));
    // 0x1af264: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x1AF264u;
    {
        const bool branch_taken_0x1af264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af264) {
            ctx->pc = 0x1AF268u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AF264u;
            // 0x1af268: 0x8fa200c4  lw          $v0, 0xC4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AF350u;
            goto label_1af350;
        }
    }
    ctx->pc = 0x1AF26Cu;
    // 0x1af26c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x1af26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1af270: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x1af270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1af274: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1af274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1af278: 0x8c4263a8  lw          $v0, 0x63A8($v0)
    ctx->pc = 0x1af278u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3963A8u));
    // 0x1af27c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x1af27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1af280: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1af280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1af284: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x1af284u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1af288: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1af288u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1af28c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1af28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1af290: 0xc051834  jal         func_1460D0
    ctx->pc = 0x1AF290u;
    SET_GPR_U32(ctx, 31, 0x1AF298u);
    ctx->pc = 0x1AF294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF290u;
    // 0x1af294: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1460D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1460D0u, 0x1AF290u, 0x1AF298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF298u;
label_1af298:
    // 0x1af298: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1af298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af29c: 0xc070fcc  jal         func_1C3F30
    ctx->pc = 0x1AF29Cu;
    SET_GPR_U32(ctx, 31, 0x1AF2A4u);
    ctx->pc = 0x1AF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF29Cu;
    // 0x1af2a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F30u, 0x1AF29Cu, 0x1AF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2A4u;
label_1af2a4:
    // 0x1af2a4: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x1af2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1af2a8: 0xc050250  jal         func_140940
    ctx->pc = 0x1AF2A8u;
    SET_GPR_U32(ctx, 31, 0x1AF2B0u);
    ctx->pc = 0x1AF2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF2A8u;
    // 0x1af2ac: 0x26770004  addiu       $s7, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AF2A8u, 0x1AF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2B0u;
label_1af2b0:
    // 0x1af2b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1af2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af2b4: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x1af2b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1af2b8: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x1af2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1af2bc: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1af2bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1af2c0: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x1af2c0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1af2c4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1af2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af2c8: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AF2C8u;
    SET_GPR_U32(ctx, 31, 0x1AF2D0u);
    ctx->pc = 0x1AF2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF2C8u;
    // 0x1af2cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AF2C8u, 0x1AF2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2D0u;
label_1af2d0:
    // 0x1af2d0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1af2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1af2d4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1af2d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1af2d8: 0x1420002b  bnez        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x1AF2D8u;
    {
        const bool branch_taken_0x1af2d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1af2d8) {
            ctx->pc = 0x1AF388u;
            goto label_1af388;
        }
    }
    ctx->pc = 0x1AF2E0u;
    // 0x1af2e0: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x1af2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1af2e4: 0x8c560004  lw          $s6, 0x4($v0)
    ctx->pc = 0x1af2e4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1af2e8: 0x12c00027  beqz        $s6, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AF2E8u;
    {
        const bool branch_taken_0x1af2e8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af2e8) {
            ctx->pc = 0x1AF388u;
            goto label_1af388;
        }
    }
    ctx->pc = 0x1AF2F0u;
    // 0x1af2f0: 0xc050250  jal         func_140940
    ctx->pc = 0x1AF2F0u;
    SET_GPR_U32(ctx, 31, 0x1AF2F8u);
    ctx->pc = 0x1AF2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF2F0u;
    // 0x1af2f4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AF2F0u, 0x1AF2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF2F8u;
label_1af2f8:
    // 0x1af2f8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF2F8u;
    {
        const bool branch_taken_0x1af2f8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF2F8u;
        // 0x1af2fc: 0x101883  sra         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af2f8) {
            ctx->pc = 0x1AF308u;
            goto label_1af308;
        }
    }
    ctx->pc = 0x1AF300u;
    // 0x1af300: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x1af300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1af304: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1af304u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_1af308:
    // 0x1af308: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x1af308u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1af30c: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1af30cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1af310: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1af310u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1af314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1af314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af318: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1af318u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af31c: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AF31Cu;
    SET_GPR_U32(ctx, 31, 0x1AF324u);
    ctx->pc = 0x1AF320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF31Cu;
    // 0x1af320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AF31Cu, 0x1AF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF324u;
label_1af324:
    // 0x1af324: 0x0  nop
    ctx->pc = 0x1af324u;
    // NOP
label_1af328:
    // 0x1af328: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF328u;
    SET_GPR_U32(ctx, 31, 0x1AF330u);
    ctx->pc = 0x1AF32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF328u;
    // 0x1af32c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF328u, 0x1AF330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF330u;
label_1af330:
    // 0x1af330: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1af330u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1af334: 0x2a830008  slti        $v1, $s4, 0x8
    ctx->pc = 0x1af334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1af338: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1af338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1af33c: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x1af33cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x1af340: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x1AF340u;
    {
        const bool branch_taken_0x1af340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AF344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF340u;
        // 0x1af344: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af340) {
            ctx->pc = 0x1AF230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af230;
        }
    }
    ctx->pc = 0x1AF348u;
    // 0x1af348: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1AF348u;
    {
        const bool branch_taken_0x1af348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af348) {
            ctx->pc = 0x1AF400u;
            goto label_1af400;
        }
    }
    ctx->pc = 0x1AF350u;
label_1af350:
    // 0x1af350: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1af350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1af354: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x1af354u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1af358: 0x24a5f430  addiu       $a1, $a1, -0xBD0
    ctx->pc = 0x1af358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964272));
    // 0x1af35c: 0x27a600c8  addiu       $a2, $sp, 0xC8
    ctx->pc = 0x1af35cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1af360: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1af360u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1af364: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x1af364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x1af368: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x1af368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1af36c: 0xac540000  sw          $s4, 0x0($v0)
    ctx->pc = 0x1af36cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 20));
    // 0x1af370: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1af370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1af374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1af374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1af378: 0xc05eb8c  jal         func_17AE30
    ctx->pc = 0x1AF378u;
    SET_GPR_U32(ctx, 31, 0x1AF380u);
    ctx->pc = 0x1AF37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF378u;
    // 0x1af37c: 0x2444ffff  addiu       $a0, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AE30u, 0x1AF378u, 0x1AF380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF380u;
label_1af380:
    // 0x1af380: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1AF380u;
    {
        const bool branch_taken_0x1af380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af380) {
            ctx->pc = 0x1AF330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af330;
        }
    }
    ctx->pc = 0x1AF388u;
label_1af388:
    // 0x1af388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1af388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af38c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1af38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1af390: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x1af390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1af394: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1af394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1af398: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x1af398u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1af39c: 0xc05329c  jal         func_14CA70
    ctx->pc = 0x1AF39Cu;
    SET_GPR_U32(ctx, 31, 0x1AF3A4u);
    ctx->pc = 0x1AF3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF39Cu;
    // 0x1af3a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA70u, 0x1AF39Cu, 0x1AF3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF3A4u;
label_1af3a4:
    // 0x1af3a4: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1af3a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3a8: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x1af3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1af3ac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1af3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1af3b0: 0xc0527d8  jal         func_149F60
    ctx->pc = 0x1AF3B0u;
    SET_GPR_U32(ctx, 31, 0x1AF3B8u);
    ctx->pc = 0x1AF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF3B0u;
    // 0x1af3b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149F60u, 0x1AF3B0u, 0x1AF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF3B8u;
label_1af3b8:
    // 0x1af3b8: 0xc050250  jal         func_140940
    ctx->pc = 0x1AF3B8u;
    SET_GPR_U32(ctx, 31, 0x1AF3C0u);
    ctx->pc = 0x1AF3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF3B8u;
    // 0x1af3bc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x1AF3B8u, 0x1AF3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF3C0u;
label_1af3c0:
    // 0x1af3c0: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AF3C0u;
    {
        const bool branch_taken_0x1af3c0 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1AF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF3C0u;
        // 0x1af3c4: 0x101883  sra         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1af3c0) {
            ctx->pc = 0x1AF3D0u;
            goto label_1af3d0;
        }
    }
    ctx->pc = 0x1AF3C8u;
    // 0x1af3c8: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x1af3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x1af3cc: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x1af3ccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
label_1af3d0:
    // 0x1af3d0: 0x86280000  lh          $t0, 0x0($s1)
    ctx->pc = 0x1af3d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1af3d4: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x1af3d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1af3d8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x1af3d8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x1af3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1af3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3e0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1af3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af3e4: 0xc0529dc  jal         func_14A770
    ctx->pc = 0x1AF3E4u;
    SET_GPR_U32(ctx, 31, 0x1AF3ECu);
    ctx->pc = 0x1AF3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF3E4u;
    // 0x1af3e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14A770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A770u, 0x1AF3E4u, 0x1AF3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF3ECu;
label_1af3ec:
    // 0x1af3ec: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1AF3ECu;
    SET_GPR_U32(ctx, 31, 0x1AF3F4u);
    ctx->pc = 0x1AF3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF3ECu;
    // 0x1af3f0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1AF3ECu, 0x1AF3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF3F4u;
label_1af3f4:
    // 0x1af3f4: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1AF3F4u;
    {
        const bool branch_taken_0x1af3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af3f4) {
            ctx->pc = 0x1AF328u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1af328;
        }
    }
    ctx->pc = 0x1AF3FCu;
    // 0x1af3fc: 0x0  nop
    ctx->pc = 0x1af3fcu;
    // NOP
label_1af400:
    // 0x1af400: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1af400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1af404: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1af404u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1af408: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1af408u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1af40c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1af40cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1af410: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1af410u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1af414: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1af414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1af418: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1af418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1af41c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1af41cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1af420: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1af420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1af424: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af424u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af428: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF428u;
        // 0x1af42c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF430u;
}
