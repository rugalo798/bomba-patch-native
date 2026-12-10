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

// Function: sub_001D79B0
// Address: 0x1d79b0 - 0x1d7f50
void sub_001D79B0_0x1d79b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D79B0_0x1d79b0");
#endif

    switch (ctx->pc) {
        case 0x1d7aa0u: goto label_1d7aa0;
        case 0x1d7af0u: goto label_1d7af0;
        case 0x1d7b04u: goto label_1d7b04;
        case 0x1d7b24u: goto label_1d7b24;
        case 0x1d7b48u: goto label_1d7b48;
        case 0x1d7b70u: goto label_1d7b70;
        case 0x1d7b84u: goto label_1d7b84;
        case 0x1d7ba8u: goto label_1d7ba8;
        case 0x1d7be0u: goto label_1d7be0;
        case 0x1d7c0cu: goto label_1d7c0c;
        case 0x1d7c28u: goto label_1d7c28;
        case 0x1d7c58u: goto label_1d7c58;
        case 0x1d7c80u: goto label_1d7c80;
        case 0x1d7ca0u: goto label_1d7ca0;
        case 0x1d7ca8u: goto label_1d7ca8;
        case 0x1d7cb0u: goto label_1d7cb0;
        case 0x1d7d04u: goto label_1d7d04;
        case 0x1d7d14u: goto label_1d7d14;
        case 0x1d7d34u: goto label_1d7d34;
        case 0x1d7d48u: goto label_1d7d48;
        case 0x1d7d64u: goto label_1d7d64;
        case 0x1d7d70u: goto label_1d7d70;
        case 0x1d7e60u: goto label_1d7e60;
        case 0x1d7e70u: goto label_1d7e70;
        case 0x1d7e88u: goto label_1d7e88;
        case 0x1d7e98u: goto label_1d7e98;
        case 0x1d7ed8u: goto label_1d7ed8;
        case 0x1d7ef0u: goto label_1d7ef0;
        case 0x1d7f14u: goto label_1d7f14;
        default: break;
    }

    ctx->pc = 0x1d79b0u;

    // 0x1d79b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1d79b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1d79b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1d79b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1d79b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1d79b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1d79bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1d79bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1d79c0: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x1d79c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79c4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d79c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d79c8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1d79c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79cc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d79ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d79d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d79d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d79d4: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1d79d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d79d8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d79d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d79dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d79dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d79e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d79e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d79e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d79e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d79e8: 0x90e30036  lbu         $v1, 0x36($a3)
    ctx->pc = 0x1d79e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 54)));
    // 0x1d79ec: 0x90a20008  lbu         $v0, 0x8($a1)
    ctx->pc = 0x1d79ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d79f0: 0x8cf10008  lw          $s1, 0x8($a3)
    ctx->pc = 0x1d79f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d79f4: 0xafa800bc  sw          $t0, 0xBC($sp)
    ctx->pc = 0x1d79f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 8));
    // 0x1d79f8: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x1d79f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x1d79fc: 0xa3aa00b7  sb          $t2, 0xB7($sp)
    ctx->pc = 0x1d79fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 183), (uint8_t)GPR_U32(ctx, 10));
    // 0x1d7a00: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d7a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d7a04: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d7a04u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d7a08: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x1d7a08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x1d7a0c: 0x96260004  lhu         $a2, 0x4($s1)
    ctx->pc = 0x1d7a0cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d7a10: 0x92240008  lbu         $a0, 0x8($s1)
    ctx->pc = 0x1d7a10u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d7a14: 0x3c017000  lui         $at, 0x7000
    ctx->pc = 0x1d7a14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)28672 << 16));
    // 0x1d7a18: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x1d7a18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d7a1c: 0x8843c  dsll32      $s0, $t0, 16
    ctx->pc = 0x1d7a1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1d7a20: 0x2402fff0  addiu       $v0, $zero, -0x10
    ctx->pc = 0x1d7a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1d7a24: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1d7a24u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1d7a28: 0x24c6000f  addiu       $a2, $a2, 0xF
    ctx->pc = 0x1d7a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x1d7a2c: 0xc23024  and         $a2, $a2, $v0
    ctx->pc = 0x1d7a2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1d7a30: 0xc1a021  addu        $s4, $a2, $at
    ctx->pc = 0x1d7a30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 1)));
    // 0x1d7a34: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x1d7a34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d7a38: 0x2463000f  addiu       $v1, $v1, 0xF
    ctx->pc = 0x1d7a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x1d7a3c: 0x90e4003a  lbu         $a0, 0x3A($a3)
    ctx->pc = 0x1d7a3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 58)));
    // 0x1d7a40: 0x623024  and         $a2, $v1, $v0
    ctx->pc = 0x1d7a40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1d7a44: 0x90e3003b  lbu         $v1, 0x3B($a3)
    ctx->pc = 0x1d7a44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 59)));
    // 0x1d7a48: 0x2869021  addu        $s2, $s4, $a2
    ctx->pc = 0x1d7a48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1d7a4c: 0x833018  mult        $a2, $a0, $v1
    ctx->pc = 0x1d7a4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1d7a50: 0x90a30009  lbu         $v1, 0x9($a1)
    ctx->pc = 0x1d7a50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 9)));
    // 0x1d7a54: 0x90e40037  lbu         $a0, 0x37($a3)
    ctx->pc = 0x1d7a54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 55)));
    // 0x1d7a58: 0x24c5000f  addiu       $a1, $a2, 0xF
    ctx->pc = 0x1d7a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x1d7a5c: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x1d7a5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1d7a60: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x1d7a60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x1d7a64: 0x2459821  addu        $s3, $s2, $a1
    ctx->pc = 0x1d7a64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x1d7a68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x1d7a68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x1d7a6c: 0x265b021  addu        $s6, $s3, $a1
    ctx->pc = 0x1d7a6cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x1d7a70: 0x70831818  mult1       $v1, $a0, $v1
    ctx->pc = 0x1d7a70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d7a74: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x1d7a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1d7a78: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1d7a78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1d7a7c: 0x2033018  mult        $a2, $s0, $v1
    ctx->pc = 0x1d7a7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x1d7a80: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1d7a80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1d7a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d7a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7a88: 0x24c6000f  addiu       $a2, $a2, 0xF
    ctx->pc = 0x1d7a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 15));
    // 0x1d7a8c: 0x3c039000  lui         $v1, 0x9000
    ctx->pc = 0x1d7a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)36864 << 16));
    // 0x1d7a90: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x1d7a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
    // 0x1d7a94: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x1d7a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x1d7a98: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1D7A98u;
    SET_GPR_U32(ctx, 31, 0x1D7AA0u);
    ctx->pc = 0x1D7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7A98u;
    // 0x1d7a9c: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1D7A98u, 0x1D7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7AA0u;
label_1d7aa0:
    // 0x1d7aa0: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x1d7aa0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1d7aa4: 0x92260008  lbu         $a2, 0x8($s1)
    ctx->pc = 0x1d7aa4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d7aa8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x1d7aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x1d7aac: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x1d7aacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d7ab0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1d7ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d7ab4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d7ab4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d7ab8: 0x462019  .word       0x00462019                   # multu       $v0, $a2 # 00002000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x1d7ab8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1d7abc: 0x1810  mfhi        $v1
    ctx->pc = 0x1d7abcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1d7ac0: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1d7ac0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1d7ac4: 0x70642c88  pextlw      $a1, $v1, $a0
    ctx->pc = 0x1d7ac4u;
    SET_GPR_VEC(ctx, 5, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d7ac8: 0x70c21818  mult1       $v1, $a2, $v0
    ctx->pc = 0x1d7ac8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d7acc: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1d7accu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1d7ad0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1d7ad0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7ad4: 0x2303c  dsll32      $a2, $v0, 0
    ctx->pc = 0x1d7ad4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1d7ad8: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x1d7ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1d7adc: 0x45102d  daddu       $v0, $v0, $a1
    ctx->pc = 0x1d7adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 5));
    // 0x1d7ae0: 0xffa200c0  sd          $v0, 0xC0($sp)
    ctx->pc = 0x1d7ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 2));
    // 0x1d7ae4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x1d7ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1d7ae8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D7AE8u;
    SET_GPR_U32(ctx, 31, 0x1D7AF0u);
    ctx->pc = 0x1D7AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7AE8u;
    // 0x1d7aec: 0x6303f  dsra32      $a2, $a2, 0 (Delay Slot)
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D7AE8u, 0x1D7AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7AF0u;
label_1d7af0:
    // 0x1d7af0: 0x7ba600a0  lq          $a2, 0xA0($sp)
    ctx->pc = 0x1d7af0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d7af4: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x1d7af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x1d7af8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1d7af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7afc: 0xc051864  jal         func_146190
    ctx->pc = 0x1D7AFCu;
    SET_GPR_U32(ctx, 31, 0x1D7B04u);
    ctx->pc = 0x1D7B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7AFCu;
    // 0x1d7b00: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146190u, 0x1D7AFCu, 0x1D7B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7B04u;
label_1d7b04:
    // 0x1d7b04: 0x93a200b7  lbu         $v0, 0xB7($sp)
    ctx->pc = 0x1d7b04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 183)));
    // 0x1d7b08: 0x40102d  daddu       $v0, $v0, $zero
    ctx->pc = 0x1d7b08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b0c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D7B0Cu;
    {
        const bool branch_taken_0x1d7b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7b0c) {
            ctx->pc = 0x1D7B70u;
            goto label_1d7b70;
        }
    }
    ctx->pc = 0x1D7B14u;
    // 0x1d7b14: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x1d7b14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1d7b18: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d7b18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7b1c: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x1D7B1Cu;
    {
        const bool branch_taken_0x1d7b1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B1Cu;
        // 0x1d7b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b1c) {
            ctx->pc = 0x1D7CC8u;
            goto label_1d7cc8;
        }
    }
    ctx->pc = 0x1D7B24u;
label_1d7b24:
    // 0x1d7b24: 0x92a3003a  lbu         $v1, 0x3A($s5)
    ctx->pc = 0x1d7b24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7b28: 0x24820002  addiu       $v0, $a0, 0x2
    ctx->pc = 0x1d7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1d7b2c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d7b2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1d7b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d7b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7b34: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x1d7b34u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d7b38: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x1d7b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1d7b3c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d7b3cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7b40: 0x1020005b  beqz        $at, . + 4 + (0x5B << 2)
    ctx->pc = 0x1D7B40u;
    {
        const bool branch_taken_0x1d7b40 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B40u;
        // 0x1d7b44: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b40) {
            ctx->pc = 0x1D7CB0u;
            goto label_1d7cb0;
        }
    }
    ctx->pc = 0x1D7B48u;
label_1d7b48:
    // 0x1d7b48: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x1d7b48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d7b4c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d7b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d7b50: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x1d7b50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d7b54: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1d7b54u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1d7b58: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x1d7b58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1d7b5c: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x1d7b5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7b60: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D7B60u;
    {
        const bool branch_taken_0x1d7b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B60u;
        // 0x1d7b64: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b60) {
            ctx->pc = 0x1D7B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b48;
        }
    }
    ctx->pc = 0x1D7B68u;
    // 0x1d7b68: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1D7B68u;
    {
        const bool branch_taken_0x1d7b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B68u;
        // 0x1d7b6c: 0x92220009  lbu         $v0, 0x9($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b68) {
            ctx->pc = 0x1D7CB4u;
            goto label_1d7cb4;
        }
    }
    ctx->pc = 0x1D7B70u;
label_1d7b70:
    // 0x1d7b70: 0x92a2003b  lbu         $v0, 0x3B($s5)
    ctx->pc = 0x1d7b70u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7b74: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d7b74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7b78: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1D7B78u;
    {
        const bool branch_taken_0x1d7b78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B78u;
        // 0x1d7b7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b78) {
            ctx->pc = 0x1D7C00u;
            goto label_1d7c00;
        }
    }
    ctx->pc = 0x1D7B80u;
    // 0x1d7b80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d7b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d7b84:
    // 0x1d7b84: 0x8ee30028  lw          $v1, 0x28($s7)
    ctx->pc = 0x1d7b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d7b88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d7b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7b8c: 0x106200de  beq         $v1, $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x1D7B8Cu;
    {
        const bool branch_taken_0x1d7b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B8Cu;
        // 0x1d7b90: 0x2d22021  addu        $a0, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b8c) {
            ctx->pc = 0x1D7F08u;
            goto label_1d7f08;
        }
    }
    ctx->pc = 0x1D7B94u;
    // 0x1d7b94: 0x92a2003a  lbu         $v0, 0x3A($s5)
    ctx->pc = 0x1d7b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7b98: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d7b98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7b9c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1D7B9Cu;
    {
        const bool branch_taken_0x1d7b9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7B9Cu;
        // 0x1d7ba0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7b9c) {
            ctx->pc = 0x1D7BE0u;
            goto label_1d7be0;
        }
    }
    ctx->pc = 0x1D7BA4u;
    // 0x1d7ba4: 0x0  nop
    ctx->pc = 0x1d7ba4u;
    // NOP
label_1d7ba8:
    // 0x1d7ba8: 0x2861021  addu        $v0, $s4, $a2
    ctx->pc = 0x1d7ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x1d7bac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1d7bacu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d7bb0: 0x3065000f  andi        $a1, $v1, 0xF
    ctx->pc = 0x1d7bb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1d7bb4: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x1d7bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1d7bb8: 0x31903  sra         $v1, $v1, 4
    ctx->pc = 0x1d7bb8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
    // 0x1d7bbc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1d7bbcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1d7bc0: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x1d7bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x1d7bc4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d7bc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d7bc8: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x1d7bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x1d7bcc: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1d7bccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d7bd0: 0x92a2003a  lbu         $v0, 0x3A($s5)
    ctx->pc = 0x1d7bd0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7bd4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1d7bd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7bd8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1D7BD8u;
    {
        const bool branch_taken_0x1d7bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7bd8) {
            ctx->pc = 0x1D7BA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7ba8;
        }
    }
    ctx->pc = 0x1D7BE0u;
label_1d7be0:
    // 0x1d7be0: 0x92a2003b  lbu         $v0, 0x3B($s5)
    ctx->pc = 0x1d7be0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7be4: 0x92a3003a  lbu         $v1, 0x3A($s5)
    ctx->pc = 0x1d7be4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7be8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d7be8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d7bec: 0x2509021  addu        $s2, $s2, $s0
    ctx->pc = 0x1d7becu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x1d7bf0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d7bf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7bf4: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1D7BF4u;
    {
        const bool branch_taken_0x1d7bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7BF4u;
        // 0x1d7bf8: 0x283a021  addu        $s4, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7bf4) {
            ctx->pc = 0x1D7B84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b84;
        }
    }
    ctx->pc = 0x1D7BFCu;
    // 0x1d7bfc: 0x0  nop
    ctx->pc = 0x1d7bfcu;
    // NOP
label_1d7c00:
    // 0x1d7c00: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1d7c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d7c04: 0xc052d84  jal         func_14B610
    ctx->pc = 0x1D7C04u;
    SET_GPR_U32(ctx, 31, 0x1D7C0Cu);
    ctx->pc = 0x1D7C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C04u;
    // 0x1d7c08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B610u, 0x1D7C04u, 0x1D7C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C0Cu;
label_1d7c0c:
    // 0x1d7c0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d7c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c10: 0x92a2003b  lbu         $v0, 0x3B($s5)
    ctx->pc = 0x1d7c10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7c14: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1d7c14u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7c18: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x1D7C18u;
    {
        const bool branch_taken_0x1d7c18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C18u;
        // 0x1d7c1c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c18) {
            ctx->pc = 0x1D7C94u;
            goto label_1d7c94;
        }
    }
    ctx->pc = 0x1D7C20u;
    // 0x1d7c20: 0x109c3c  dsll32      $s3, $s0, 16
    ctx->pc = 0x1d7c20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1d7c24: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1d7c24u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1d7c28:
    // 0x1d7c28: 0x8ee30028  lw          $v1, 0x28($s7)
    ctx->pc = 0x1d7c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 40)));
    // 0x1d7c2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d7c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d7c30: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7C30u;
    {
        const bool branch_taken_0x1d7c30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d7c30) {
            ctx->pc = 0x1D7C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7C30u;
            // 0x1d7c34: 0x92e3002c  lbu         $v1, 0x2C($s7) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7C58u;
            goto label_1d7c58;
        }
    }
    ctx->pc = 0x1D7C38u;
    // 0x1d7c38: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1d7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1d7c3c: 0x92e3002c  lbu         $v1, 0x2C($s7)
    ctx->pc = 0x1d7c3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 44)));
    // 0x1d7c40: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1d7c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1d7c44: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d7c44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7c48: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1d7c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1d7c4c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1d7c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d7c50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7C50u;
    {
        const bool branch_taken_0x1d7c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C50u;
        // 0x1d7c54: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c50) {
            ctx->pc = 0x1D7C74u;
            goto label_1d7c74;
        }
    }
    ctx->pc = 0x1D7C58u;
label_1d7c58:
    // 0x1d7c58: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1d7c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1d7c5c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1d7c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1d7c60: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1d7c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1d7c64: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1d7c64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7c68: 0x2421821  addu        $v1, $s2, $v0
    ctx->pc = 0x1d7c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1d7c6c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1d7c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1d7c70: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x1d7c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1d7c74:
    // 0x1d7c74: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d7c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7c78: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D7C78u;
    SET_GPR_U32(ctx, 31, 0x1D7C80u);
    ctx->pc = 0x1D7C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C78u;
    // 0x1d7c7c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D7C78u, 0x1D7C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7C80u;
label_1d7c80:
    // 0x1d7c80: 0x92a2003b  lbu         $v0, 0x3B($s5)
    ctx->pc = 0x1d7c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7c84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1d7c84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1d7c88: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1d7c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7c8c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D7C8Cu;
    {
        const bool branch_taken_0x1d7c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7C8Cu;
        // 0x1d7c90: 0x2d0b021  addu        $s6, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7c8c) {
            ctx->pc = 0x1D7C28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7c28;
        }
    }
    ctx->pc = 0x1D7C94u;
label_1d7c94:
    // 0x1d7c94: 0x8fc40010  lw          $a0, 0x10($fp)
    ctx->pc = 0x1d7c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 16)));
    // 0x1d7c98: 0xc053140  jal         func_14C500
    ctx->pc = 0x1D7C98u;
    SET_GPR_U32(ctx, 31, 0x1D7CA0u);
    ctx->pc = 0x1D7C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7C98u;
    // 0x1d7c9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1D7C98u, 0x1D7CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CA0u;
label_1d7ca0:
    // 0x1d7ca0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1D7CA0u;
    SET_GPR_U32(ctx, 31, 0x1D7CA8u);
    ctx->pc = 0x1D7CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7CA0u;
    // 0x1d7ca4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1D7CA0u, 0x1D7CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7CA8u;
label_1d7ca8:
    // 0x1d7ca8: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1D7CA8u;
    {
        const bool branch_taken_0x1d7ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7ca8) {
            ctx->pc = 0x1D7F20u;
            goto label_1d7f20;
        }
    }
    ctx->pc = 0x1D7CB0u;
label_1d7cb0:
    // 0x1d7cb0: 0x92220009  lbu         $v0, 0x9($s1)
    ctx->pc = 0x1d7cb0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
label_1d7cb4:
    // 0x1d7cb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d7cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d7cb8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1d7cb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1d7cbc: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x1D7CBCu;
    {
        const bool branch_taken_0x1d7cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7cbc) {
            ctx->pc = 0x1D7B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b24;
        }
    }
    ctx->pc = 0x1D7CC4u;
    // 0x1d7cc4: 0x0  nop
    ctx->pc = 0x1d7cc4u;
    // NOP
label_1d7cc8:
    // 0x1d7cc8: 0x92a5003b  lbu         $a1, 0x3B($s5)
    ctx->pc = 0x1d7cc8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7ccc: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1d7cccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7cd0: 0x1020005d  beqz        $at, . + 4 + (0x5D << 2)
    ctx->pc = 0x1D7CD0u;
    {
        const bool branch_taken_0x1d7cd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7CD0u;
        // 0x1d7cd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7cd0) {
            ctx->pc = 0x1D7E48u;
            goto label_1d7e48;
        }
    }
    ctx->pc = 0x1D7CD8u;
    // 0x1d7cd8: 0x93a200b7  lbu         $v0, 0xB7($sp)
    ctx->pc = 0x1d7cd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 183)));
    // 0x1d7cdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d7cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7ce0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d7ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d7ce4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1d7ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1d7ce8: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x1d7ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d7cec: 0x24424640  addiu       $v0, $v0, 0x4640
    ctx->pc = 0x1d7cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17984));
    // 0x1d7cf0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1d7cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1d7cf4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1d7cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1d7cf8: 0x435821  addu        $t3, $v0, $v1
    ctx->pc = 0x1d7cf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d7cfc: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1d7cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1d7d00: 0x24634690  addiu       $v1, $v1, 0x4690
    ctx->pc = 0x1d7d00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18064));
label_1d7d04:
    // 0x1d7d04: 0x92a4003a  lbu         $a0, 0x3A($s5)
    ctx->pc = 0x1d7d04u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7d08: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x1d7d08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d7d0c: 0x10200049  beqz        $at, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D7D0Cu;
    {
        const bool branch_taken_0x1d7d0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D0Cu;
        // 0x1d7d10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d0c) {
            ctx->pc = 0x1D7E34u;
            goto label_1d7e34;
        }
    }
    ctx->pc = 0x1D7D14u;
label_1d7d14:
    // 0x1d7d14: 0xc41018  mult        $v0, $a2, $a0
    ctx->pc = 0x1d7d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7d18: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d7d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1d7d1c: 0x2422021  addu        $a0, $s2, $v0
    ctx->pc = 0x1d7d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1d7d20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1d7d20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7d24: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1D7D24u;
    {
        const bool branch_taken_0x1d7d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d24) {
            ctx->pc = 0x1D7E20u;
            goto label_1d7e20;
        }
    }
    ctx->pc = 0x1D7D2Cu;
    // 0x1d7d2c: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1d7d2cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d30: 0x60502d  daddu       $t2, $v1, $zero
    ctx->pc = 0x1d7d30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1d7d34:
    // 0x1d7d34: 0x51800004  beql        $t4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D7D34u;
    {
        const bool branch_taken_0x1d7d34 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d34) {
            ctx->pc = 0x1D7D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D7D34u;
            // 0x1d7d38: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D7D48u;
            goto label_1d7d48;
        }
    }
    ctx->pc = 0x1D7D3Cu;
    // 0x1d7d3c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x1d7d3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7d40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D7D40u;
    {
        const bool branch_taken_0x1d7d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7D40u;
        // 0x1d7d44: 0x3042000f  andi        $v0, $v0, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7d40) {
            ctx->pc = 0x1D7D50u;
            goto label_1d7d50;
        }
    }
    ctx->pc = 0x1D7D48u;
label_1d7d48:
    // 0x1d7d48: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x1d7d48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x1d7d4c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d7d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_1d7d50:
    // 0x1d7d50: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1D7D50u;
    {
        const bool branch_taken_0x1d7d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d50) {
            ctx->pc = 0x1D7E10u;
            goto label_1d7e10;
        }
    }
    ctx->pc = 0x1D7D58u;
    // 0x1d7d58: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x1d7d58u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d5c: 0x160482d  daddu       $t1, $t3, $zero
    ctx->pc = 0x1d7d5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d60: 0x140402d  daddu       $t0, $t2, $zero
    ctx->pc = 0x1d7d60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_1d7d64:
    // 0x1d7d64: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x1d7d64u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d68: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x1d7d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7d6c: 0x0  nop
    ctx->pc = 0x1d7d6cu;
    // NOP
label_1d7d70:
    // 0x1d7d70: 0x12e1021  addu        $v0, $t1, $t6
    ctx->pc = 0x1d7d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x1d7d74: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1d7d74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d7d78: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D7D78u;
    {
        const bool branch_taken_0x1d7d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7d78) {
            ctx->pc = 0x1D7DE8u;
            goto label_1d7de8;
        }
    }
    ctx->pc = 0x1D7D80u;
    // 0x1d7d80: 0x80ef0001  lb          $t7, 0x1($a3)
    ctx->pc = 0x1d7d80u;
    SET_GPR_S32(ctx, 15, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x1d7d84: 0x92a2003a  lbu         $v0, 0x3A($s5)
    ctx->pc = 0x1d7d84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7d88: 0xcf7821  addu        $t7, $a2, $t7
    ctx->pc = 0x1d7d88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 15)));
    // 0x1d7d8c: 0xf7c3c  dsll32      $t7, $t7, 16
    ctx->pc = 0x1d7d8cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) << (32 + 16));
    // 0x1d7d90: 0xf7c3f  dsra32      $t7, $t7, 16
    ctx->pc = 0x1d7d90u;
    SET_GPR_S64(ctx, 15, GPR_S64(ctx, 15) >> (32 + 16));
    // 0x1d7d94: 0x1e21018  mult        $v0, $t7, $v0
    ctx->pc = 0x1d7d94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1d7d98: 0x80f10000  lb          $s1, 0x0($a3)
    ctx->pc = 0x1d7d98u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1d7d9c: 0x90ef0002  lbu         $t7, 0x2($a3)
    ctx->pc = 0x1d7d9cu;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x1d7da0: 0xb18821  addu        $s1, $a1, $s1
    ctx->pc = 0x1d7da0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1d7da4: 0x118c3c  dsll32      $s1, $s1, 16
    ctx->pc = 0x1d7da4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1d7da8: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1d7da8u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x1d7dac: 0x15e00008  bnez        $t7, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7DACu;
    {
        const bool branch_taken_0x1d7dac = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DACu;
        // 0x1d7db0: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7dac) {
            ctx->pc = 0x1D7DD0u;
            goto label_1d7dd0;
        }
    }
    ctx->pc = 0x1D7DB4u;
    // 0x1d7db4: 0x2627821  addu        $t7, $s3, $v0
    ctx->pc = 0x1d7db4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d7db8: 0x91e20000  lbu         $v0, 0x0($t7)
    ctx->pc = 0x1d7db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d7dbc: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x1d7dbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x1d7dc0: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x1d7dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x1d7dc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D7DC4u;
    {
        const bool branch_taken_0x1d7dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DC4u;
        // 0x1d7dc8: 0xa1e20000  sb          $v0, 0x0($t7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7dc4) {
            ctx->pc = 0x1D7DE8u;
            goto label_1d7de8;
        }
    }
    ctx->pc = 0x1D7DCCu;
    // 0x1d7dcc: 0x0  nop
    ctx->pc = 0x1d7dccu;
    // NOP
label_1d7dd0:
    // 0x1d7dd0: 0x2627821  addu        $t7, $s3, $v0
    ctx->pc = 0x1d7dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1d7dd4: 0x91e20000  lbu         $v0, 0x0($t7)
    ctx->pc = 0x1d7dd4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 15), 0)));
    // 0x1d7dd8: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x1d7dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1d7ddc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x1d7ddcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x1d7de0: 0xa1e20000  sb          $v0, 0x0($t7)
    ctx->pc = 0x1d7de0u;
    WRITE8(ADD32(GPR_U32(ctx, 15), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d7de4: 0x0  nop
    ctx->pc = 0x1d7de4u;
    // NOP
label_1d7de8:
    // 0x1d7de8: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x1d7de8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x1d7dec: 0x29c10005  slti        $at, $t6, 0x5
    ctx->pc = 0x1d7decu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 14) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d7df0: 0x1420ffdf  bnez        $at, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1D7DF0u;
    {
        const bool branch_taken_0x1d7df0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7DF0u;
        // 0x1d7df4: 0x24e70003  addiu       $a3, $a3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7df0) {
            ctx->pc = 0x1D7D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7d70;
        }
    }
    ctx->pc = 0x1D7DF8u;
    // 0x1d7df8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x1d7df8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x1d7dfc: 0x25290005  addiu       $t1, $t1, 0x5
    ctx->pc = 0x1d7dfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 5));
    // 0x1d7e00: 0x29a10005  slti        $at, $t5, 0x5
    ctx->pc = 0x1d7e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x1d7e04: 0x1420ffd7  bnez        $at, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1D7E04u;
    {
        const bool branch_taken_0x1d7e04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E04u;
        // 0x1d7e08: 0x2508000f  addiu       $t0, $t0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e04) {
            ctx->pc = 0x1D7D64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7d64;
        }
    }
    ctx->pc = 0x1D7E0Cu;
    // 0x1d7e0c: 0x0  nop
    ctx->pc = 0x1d7e0cu;
    // NOP
label_1d7e10:
    // 0x1d7e10: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1d7e10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1d7e14: 0x29820002  slti        $v0, $t4, 0x2
    ctx->pc = 0x1d7e14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d7e18: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1D7E18u;
    {
        const bool branch_taken_0x1d7e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E18u;
        // 0x1d7e1c: 0x254a004b  addiu       $t2, $t2, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e18) {
            ctx->pc = 0x1D7D34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7d34;
        }
    }
    ctx->pc = 0x1D7E20u;
label_1d7e20:
    // 0x1d7e20: 0x92a4003a  lbu         $a0, 0x3A($s5)
    ctx->pc = 0x1d7e20u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7e24: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d7e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d7e28: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x1d7e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1d7e2c: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1D7E2Cu;
    {
        const bool branch_taken_0x1d7e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e2c) {
            ctx->pc = 0x1D7D14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7d14;
        }
    }
    ctx->pc = 0x1D7E34u;
label_1d7e34:
    // 0x1d7e34: 0x92a5003b  lbu         $a1, 0x3B($s5)
    ctx->pc = 0x1d7e34u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7e38: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1d7e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1d7e3c: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x1d7e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7e40: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
    ctx->pc = 0x1D7E40u;
    {
        const bool branch_taken_0x1d7e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e40) {
            ctx->pc = 0x1D7D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7d04;
        }
    }
    ctx->pc = 0x1D7E48u;
label_1d7e48:
    // 0x1d7e48: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1d7e48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7e4c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1d7e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7e50: 0x1020001f  beqz        $at, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D7E50u;
    {
        const bool branch_taken_0x1d7e50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E50u;
        // 0x1d7e54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e50) {
            ctx->pc = 0x1D7ED0u;
            goto label_1d7ed0;
        }
    }
    ctx->pc = 0x1D7E58u;
    // 0x1d7e58: 0x2409ff0f  addiu       $t1, $zero, -0xF1
    ctx->pc = 0x1d7e58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x1d7e5c: 0x2407fff0  addiu       $a3, $zero, -0x10
    ctx->pc = 0x1d7e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
label_1d7e60:
    // 0x1d7e60: 0x92a5003a  lbu         $a1, 0x3A($s5)
    ctx->pc = 0x1d7e60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7e64: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x1d7e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7e68: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D7E68u;
    {
        const bool branch_taken_0x1d7e68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E68u;
        // 0x1d7e6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e68) {
            ctx->pc = 0x1D7EB8u;
            goto label_1d7eb8;
        }
    }
    ctx->pc = 0x1D7E70u;
label_1d7e70:
    // 0x1d7e70: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x1d7e70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d7e74: 0x5463c  dsll32      $t0, $a1, 24
    ctx->pc = 0x1d7e74u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) << (32 + 24));
    // 0x1d7e78: 0x8473e  dsrl32      $t0, $t0, 28
    ctx->pc = 0x1d7e78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) >> (32 + 28));
    // 0x1d7e7c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x1d7e7cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x1d7e80: 0x15000015  bnez        $t0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D7E80u;
    {
        const bool branch_taken_0x1d7e80 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7E80u;
        // 0x1d7e84: 0x90460000  lbu         $a2, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7e80) {
            ctx->pc = 0x1D7ED8u;
            goto label_1d7ed8;
        }
    }
    ctx->pc = 0x1D7E88u;
label_1d7e88:
    // 0x1d7e88: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x1d7e88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1d7e8c: 0x14a00018  bnez        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1D7E8Cu;
    {
        const bool branch_taken_0x1d7e8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7e8c) {
            ctx->pc = 0x1D7EF0u;
            goto label_1d7ef0;
        }
    }
    ctx->pc = 0x1D7E94u;
    // 0x1d7e94: 0x0  nop
    ctx->pc = 0x1d7e94u;
    // NOP
label_1d7e98:
    // 0x1d7e98: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1d7e98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1d7e9c: 0x92a5003a  lbu         $a1, 0x3A($s5)
    ctx->pc = 0x1d7e9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7ea0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d7ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d7ea4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1d7ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1d7ea8: 0x65282a  slt         $a1, $v1, $a1
    ctx->pc = 0x1d7ea8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1d7eac: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1D7EACu;
    {
        const bool branch_taken_0x1d7eac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EACu;
        // 0x1d7eb0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7eac) {
            ctx->pc = 0x1D7E70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7e70;
        }
    }
    ctx->pc = 0x1D7EB4u;
    // 0x1d7eb4: 0x0  nop
    ctx->pc = 0x1d7eb4u;
    // NOP
label_1d7eb8:
    // 0x1d7eb8: 0x92a3003b  lbu         $v1, 0x3B($s5)
    ctx->pc = 0x1d7eb8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 59)));
    // 0x1d7ebc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d7ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d7ec0: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1d7ec0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7ec4: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D7EC4u;
    {
        const bool branch_taken_0x1d7ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d7ec4) {
            ctx->pc = 0x1D7E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7e60;
        }
    }
    ctx->pc = 0x1D7ECCu;
    // 0x1d7ecc: 0x0  nop
    ctx->pc = 0x1d7eccu;
    // NOP
label_1d7ed0:
    // 0x1d7ed0: 0x1000ff27  b           . + 4 + (-0xD9 << 2)
    ctx->pc = 0x1D7ED0u;
    {
        const bool branch_taken_0x1d7ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7ED0u;
        // 0x1d7ed4: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ed0) {
            ctx->pc = 0x1D7B70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7b70;
        }
    }
    ctx->pc = 0x1D7ED8u;
label_1d7ed8:
    // 0x1d7ed8: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x1d7ed8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
    // 0x1d7edc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1d7edcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d7ee0: 0x84100  sll         $t0, $t0, 4
    ctx->pc = 0x1d7ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x1d7ee4: 0xc93024  and         $a2, $a2, $t1
    ctx->pc = 0x1d7ee4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 9));
    // 0x1d7ee8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x1D7EE8u;
    {
        const bool branch_taken_0x1d7ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EE8u;
        // 0x1d7eec: 0xc83025  or          $a2, $a2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ee8) {
            ctx->pc = 0x1D7E88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7e88;
        }
    }
    ctx->pc = 0x1D7EF0u;
label_1d7ef0:
    // 0x1d7ef0: 0x30a8000f  andi        $t0, $a1, 0xF
    ctx->pc = 0x1d7ef0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x1d7ef4: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x1d7ef4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d7ef8: 0xa72824  and         $a1, $a1, $a3
    ctx->pc = 0x1d7ef8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x1d7efc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D7EFCu;
    {
        const bool branch_taken_0x1d7efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7EFCu;
        // 0x1d7f00: 0xa83025  or          $a2, $a1, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7efc) {
            ctx->pc = 0x1D7E98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7e98;
        }
    }
    ctx->pc = 0x1D7F04u;
    // 0x1d7f04: 0x0  nop
    ctx->pc = 0x1d7f04u;
    // NOP
label_1d7f08:
    // 0x1d7f08: 0x92a6003a  lbu         $a2, 0x3A($s5)
    ctx->pc = 0x1d7f08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 58)));
    // 0x1d7f0c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1D7F0Cu;
    SET_GPR_U32(ctx, 31, 0x1D7F14u);
    ctx->pc = 0x1D7F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D7F0Cu;
    // 0x1d7f10: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1D7F0Cu, 0x1D7F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D7F14u;
label_1d7f14:
    // 0x1d7f14: 0x1000ff32  b           . + 4 + (-0xCE << 2)
    ctx->pc = 0x1D7F14u;
    {
        const bool branch_taken_0x1d7f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d7f14) {
            ctx->pc = 0x1D7BE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7be0;
        }
    }
    ctx->pc = 0x1D7F1Cu;
    // 0x1d7f1c: 0x0  nop
    ctx->pc = 0x1d7f1cu;
    // NOP
label_1d7f20:
    // 0x1d7f20: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1d7f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d7f24: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1d7f24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d7f28: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1d7f28u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d7f2c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d7f2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d7f30: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d7f30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d7f34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d7f34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d7f38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d7f38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d7f3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d7f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d7f40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d7f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d7f44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d7f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d7f48: 0x3e00008  jr          $ra
    ctx->pc = 0x1D7F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7F48u;
        // 0x1d7f4c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D7F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D7F50u;
}
