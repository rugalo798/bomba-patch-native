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

// Function: sub_0014B8A0
// Address: 0x14b8a0 - 0x14be20
void sub_0014B8A0_0x14b8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014B8A0_0x14b8a0");
#endif

    switch (ctx->pc) {
        case 0x14b914u: goto label_14b914;
        case 0x14b928u: goto label_14b928;
        case 0x14b934u: goto label_14b934;
        case 0x14b94cu: goto label_14b94c;
        case 0x14b960u: goto label_14b960;
        case 0x14b970u: goto label_14b970;
        case 0x14b980u: goto label_14b980;
        case 0x14b990u: goto label_14b990;
        case 0x14b99cu: goto label_14b99c;
        case 0x14b9b0u: goto label_14b9b0;
        case 0x14ba28u: goto label_14ba28;
        case 0x14ba8cu: goto label_14ba8c;
        case 0x14babcu: goto label_14babc;
        case 0x14bb58u: goto label_14bb58;
        case 0x14bb88u: goto label_14bb88;
        case 0x14bba8u: goto label_14bba8;
        case 0x14bbacu: goto label_14bbac;
        case 0x14bd2cu: goto label_14bd2c;
        case 0x14bd34u: goto label_14bd34;
        case 0x14bd3cu: goto label_14bd3c;
        case 0x14bdb8u: goto label_14bdb8;
        case 0x14bdccu: goto label_14bdcc;
        case 0x14bdf4u: goto label_14bdf4;
        default: break;
    }

    ctx->pc = 0x14b8a0u;

    // 0x14b8a0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x14b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x14b8a4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x14b8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x14b8a8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x14b8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x14b8ac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x14b8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x14b8b0: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x14b8b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b8b4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x14b8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x14b8b8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x14b8b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b8bc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x14b8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x14b8c0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x14b8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x14b8c4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x14b8c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b8c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14b8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14b8cc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x14b8ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b8d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14b8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14b8d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14b8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14b8d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14b8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14b8dc: 0x85230004  lh          $v1, 0x4($t1)
    ctx->pc = 0x14b8dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x14b8e0: 0x85220006  lh          $v0, 0x6($t1)
    ctx->pc = 0x14b8e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 6)));
    // 0x14b8e4: 0xafa40134  sw          $a0, 0x134($sp)
    ctx->pc = 0x14b8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 4));
    // 0x14b8e8: 0x85250000  lh          $a1, 0x0($t1)
    ctx->pc = 0x14b8e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x14b8ec: 0x85240002  lh          $a0, 0x2($t1)
    ctx->pc = 0x14b8ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x14b8f0: 0xafa90130  sw          $t1, 0x130($sp)
    ctx->pc = 0x14b8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 9));
    // 0x14b8f4: 0xa7a3013c  sh          $v1, 0x13C($sp)
    ctx->pc = 0x14b8f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 316), (uint16_t)GPR_U32(ctx, 3));
    // 0x14b8f8: 0xa7a2013e  sh          $v0, 0x13E($sp)
    ctx->pc = 0x14b8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 318), (uint16_t)GPR_U32(ctx, 2));
    // 0x14b8fc: 0x87a2013c  lh          $v0, 0x13C($sp)
    ctx->pc = 0x14b8fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x14b900: 0xa7a50138  sh          $a1, 0x138($sp)
    ctx->pc = 0x14b900u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 312), (uint16_t)GPR_U32(ctx, 5));
    // 0x14b904: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14B904u;
    {
        const bool branch_taken_0x14b904 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x14B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B904u;
        // 0x14b908: 0xa7a4013a  sh          $a0, 0x13A($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 314), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b904) {
            ctx->pc = 0x14B914u;
            goto label_14b914;
        }
    }
    ctx->pc = 0x14B90Cu;
    // 0x14b90c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14B90Cu;
    {
        const bool branch_taken_0x14b90c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B90Cu;
        // 0x14b910: 0x2843c  dsll32      $s0, $v0, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b90c) {
            ctx->pc = 0x14B91Cu;
            goto label_14b91c;
        }
    }
    ctx->pc = 0x14B914u;
label_14b914:
    // 0x14b914: 0x21023  negu        $v0, $v0
    ctx->pc = 0x14b914u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x14b918: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x14b918u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
label_14b91c:
    // 0x14b91c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x14b91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b920: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14B920u;
    SET_GPR_U32(ctx, 31, 0x14B928u);
    ctx->pc = 0x14B924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B920u;
    // 0x14b924: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14B920u, 0x14B928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B928u;
label_14b928:
    // 0x14b928: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x14b928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x14b92c: 0xc050238  jal         func_1408E0
    ctx->pc = 0x14B92Cu;
    SET_GPR_U32(ctx, 31, 0x14B934u);
    ctx->pc = 0x14B930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B92Cu;
    // 0x14b930: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1408E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1408E0u, 0x14B92Cu, 0x14B934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B934u;
label_14b934:
    // 0x14b934: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x14b934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x14b938: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x14b938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b93c: 0x96e2002e  lhu         $v0, 0x2E($s7)
    ctx->pc = 0x14b93cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 46)));
    // 0x14b940: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x14b940u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x14b944: 0xc05024c  jal         func_140930
    ctx->pc = 0x14B944u;
    SET_GPR_U32(ctx, 31, 0x14B94Cu);
    ctx->pc = 0x14B948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B944u;
    // 0x14b948: 0x7fa20100  sq          $v0, 0x100($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14B944u, 0x14B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B94Cu;
label_14b94c:
    // 0x14b94c: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x14b94cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14b950: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x14b950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b954: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x14b954u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x14b958: 0xc050248  jal         func_140920
    ctx->pc = 0x14B958u;
    SET_GPR_U32(ctx, 31, 0x14B960u);
    ctx->pc = 0x14B95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B958u;
    // 0x14b95c: 0x2c0982d  daddu       $s3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14B958u, 0x14B960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B960u;
label_14b960:
    // 0x14b960: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x14b960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x14b964: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x14b964u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14b968: 0xc05024c  jal         func_140930
    ctx->pc = 0x14B968u;
    SET_GPR_U32(ctx, 31, 0x14B970u);
    ctx->pc = 0x14B96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B968u;
    // 0x14b96c: 0x12943f  dsra32      $s2, $s2, 16 (Delay Slot)
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x14B968u, 0x14B970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B970u;
label_14b970:
    // 0x14b970: 0x8fa40134  lw          $a0, 0x134($sp)
    ctx->pc = 0x14b970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x14b974: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x14b974u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14b978: 0xc050248  jal         func_140920
    ctx->pc = 0x14B978u;
    SET_GPR_U32(ctx, 31, 0x14B980u);
    ctx->pc = 0x14B97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B978u;
    // 0x14b97c: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x14B978u, 0x14B980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B980u;
label_14b980:
    // 0x14b980: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x14b980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14b984: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x14b984u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x14b988: 0xc050244  jal         func_140910
    ctx->pc = 0x14B988u;
    SET_GPR_U32(ctx, 31, 0x14B990u);
    ctx->pc = 0x14B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B988u;
    // 0x14b98c: 0x17bc3f  dsra32      $s7, $s7, 16 (Delay Slot)
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140910u, 0x14B988u, 0x14B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B990u;
label_14b990:
    // 0x14b990: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14b990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14b994: 0x504300e9  beql        $v0, $v1, . + 4 + (0xE9 << 2)
    ctx->pc = 0x14B994u;
    {
        const bool branch_taken_0x14b994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14b994) {
            ctx->pc = 0x14B998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14B994u;
            // 0x14b998: 0x131843  sra         $v1, $s3, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14BD3Cu;
            goto label_14bd3c;
        }
    }
    ctx->pc = 0x14B99Cu;
label_14b99c:
    // 0x14b99c: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x14b99cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14b9a0: 0x60082a  slt         $at, $v1, $zero
    ctx->pc = 0x14b9a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14b9a4: 0x142000df  bnez        $at, . + 4 + (0xDF << 2)
    ctx->pc = 0x14B9A4u;
    {
        const bool branch_taken_0x14b9a4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B9A4u;
        // 0x14b9a8: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b9a4) {
            ctx->pc = 0x14BD24u;
            goto label_14bd24;
        }
    }
    ctx->pc = 0x14B9ACu;
    // 0x14b9ac: 0x155100  sll         $t2, $s5, 4
    ctx->pc = 0x14b9acu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
label_14b9b0:
    // 0x14b9b0: 0x27a3013e  addiu       $v1, $sp, 0x13E
    ctx->pc = 0x14b9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 318));
    // 0x14b9b4: 0x84690000  lh          $t1, 0x0($v1)
    ctx->pc = 0x14b9b4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14b9b8: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x14b9b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14b9bc: 0x1020007e  beqz        $at, . + 4 + (0x7E << 2)
    ctx->pc = 0x14B9BCu;
    {
        const bool branch_taken_0x14b9bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B9BCu;
        // 0x14b9c0: 0x682d  daddu       $t5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b9bc) {
            ctx->pc = 0x14BBB8u;
            goto label_14bbb8;
        }
    }
    ctx->pc = 0x14B9C4u;
    // 0x14b9c4: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x14b9c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x14b9c8: 0x1e5c3c  dsll32      $t3, $fp, 16
    ctx->pc = 0x14b9c8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 30) << (32 + 16));
    // 0x14b9cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14b9ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14b9d0: 0x14443c  dsll32      $t0, $s4, 16
    ctx->pc = 0x14b9d0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 20) << (32 + 16));
    // 0x14b9d4: 0x7fa300f0  sq          $v1, 0xF0($sp)
    ctx->pc = 0x14b9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 3));
    // 0x14b9d8: 0x113c3c  dsll32      $a3, $s1, 16
    ctx->pc = 0x14b9d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14b9dc: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x14b9dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14b9e0: 0x10343c  dsll32      $a2, $s0, 16
    ctx->pc = 0x14b9e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 16));
    // 0x14b9e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14b9e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14b9e8: 0xb5c3f  dsra32      $t3, $t3, 16
    ctx->pc = 0x14b9e8u;
    SET_GPR_S64(ctx, 11, GPR_S64(ctx, 11) >> (32 + 16));
    // 0x14b9ec: 0x7fa300e0  sq          $v1, 0xE0($sp)
    ctx->pc = 0x14b9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 3));
    // 0x14b9f0: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x14b9f0u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x14b9f4: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x14b9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x14b9f8: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x14b9f8u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x14b9fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14b9fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14ba00: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x14ba00u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x14ba04: 0x7fa300d0  sq          $v1, 0xD0($sp)
    ctx->pc = 0x14ba04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 3));
    // 0x14ba08: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x14ba08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14ba0c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14ba0cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14ba10: 0x7fa300c0  sq          $v1, 0xC0($sp)
    ctx->pc = 0x14ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 3));
    // 0x14ba14: 0x87a30138  lh          $v1, 0x138($sp)
    ctx->pc = 0x14ba14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x14ba18: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x14ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    // 0x14ba1c: 0x27a3013a  addiu       $v1, $sp, 0x13A
    ctx->pc = 0x14ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 314));
    // 0x14ba20: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x14ba20u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14ba24: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x14ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
label_14ba28:
    // 0x14ba28: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x14ba28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x14ba2c: 0xb2c3c  dsll32      $a1, $t3, 16
    ctx->pc = 0x14ba2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) << (32 + 16));
    // 0x14ba30: 0x1a31821  addu        $v1, $t5, $v1
    ctx->pc = 0x14ba30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 3)));
    // 0x14ba34: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x14ba34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14ba38: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14ba38u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14ba3c: 0x480005a  bltz        $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x14BA3Cu;
    {
        const bool branch_taken_0x14ba3c = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x14BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA3Cu;
        // 0x14ba40: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba3c) {
            ctx->pc = 0x14BBA8u;
            goto label_14bba8;
        }
    }
    ctx->pc = 0x14BA44u;
    // 0x14ba44: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x14ba44u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x14ba48: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x14ba48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14ba4c: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x14BA4Cu;
    {
        const bool branch_taken_0x14ba4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ba4c) {
            ctx->pc = 0x14BBA8u;
            goto label_14bba8;
        }
    }
    ctx->pc = 0x14BA54u;
    // 0x14ba54: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x14ba54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x14ba58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14ba58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14ba5c: 0x4600052  bltz        $v1, . + 4 + (0x52 << 2)
    ctx->pc = 0x14BA5Cu;
    {
        const bool branch_taken_0x14ba5c = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14ba5c) {
            ctx->pc = 0x14BBA8u;
            goto label_14bba8;
        }
    }
    ctx->pc = 0x14BA64u;
    // 0x14ba64: 0x7ba500e0  lq          $a1, 0xE0($sp)
    ctx->pc = 0x14ba64u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x14ba68: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x14ba68u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x14ba6c: 0x1020004e  beqz        $at, . + 4 + (0x4E << 2)
    ctx->pc = 0x14BA6Cu;
    {
        const bool branch_taken_0x14ba6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ba6c) {
            ctx->pc = 0x14BBA8u;
            goto label_14bba8;
        }
    }
    ctx->pc = 0x14BA74u;
    // 0x14ba74: 0x6082a  slt         $at, $zero, $a2
    ctx->pc = 0x14ba74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14ba78: 0x1020004b  beqz        $at, . + 4 + (0x4B << 2)
    ctx->pc = 0x14BA78u;
    {
        const bool branch_taken_0x14ba78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BA78u;
        // 0x14ba7c: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ba78) {
            ctx->pc = 0x14BBA8u;
            goto label_14bba8;
        }
    }
    ctx->pc = 0x14BA80u;
    // 0x14ba80: 0x7ba500c0  lq          $a1, 0xC0($sp)
    ctx->pc = 0x14ba80u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x14ba84: 0x85c018  mult        $t8, $a0, $a1
    ctx->pc = 0x14ba84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 24, (int32_t)result); }
    // 0x14ba88: 0x7067c818  mult1       $t9, $v1, $a3
    ctx->pc = 0x14ba88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 25, (int32_t)result); }
label_14ba8c:
    // 0x14ba8c: 0x8fa40130  lw          $a0, 0x130($sp)
    ctx->pc = 0x14ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x14ba90: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x14ba90u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x14ba94: 0x84840004  lh          $a0, 0x4($a0)
    ctx->pc = 0x14ba94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x14ba98: 0x1c31821  addu        $v1, $t6, $v1
    ctx->pc = 0x14ba98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 3)));
    // 0x14ba9c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x14ba9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14baa0: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x14BAA0u;
    {
        const bool branch_taken_0x14baa0 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14BAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAA0u;
        // 0x14baa4: 0x31c3f  dsra32      $v1, $v1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14baa0) {
            ctx->pc = 0x14BABCu;
            goto label_14babc;
        }
    }
    ctx->pc = 0x14BAA8u;
    // 0x14baa8: 0x10e2023  subu        $a0, $t0, $t6
    ctx->pc = 0x14baa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x14baac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x14baacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x14bab0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x14bab0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14bab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14BAB4u;
    {
        const bool branch_taken_0x14bab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAB4u;
        // 0x14bab8: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bab4) {
            ctx->pc = 0x14BAC8u;
            goto label_14bac8;
        }
    }
    ctx->pc = 0x14BABCu;
label_14babc:
    // 0x14babc: 0x10e2021  addu        $a0, $t0, $t6
    ctx->pc = 0x14babcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 14)));
    // 0x14bac0: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x14bac0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14bac4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14bac4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_14bac8:
    // 0x14bac8: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x14bac8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x14bacc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x14baccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bad0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14bad0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14bad4: 0x48000c1  bltz        $a0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x14BAD4u;
    {
        const bool branch_taken_0x14bad4 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x14BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BAD4u;
        // 0x14bad8: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bad4) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BADCu;
    // 0x14badc: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x14badcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x14bae0: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x14bae0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x14bae4: 0x102000bd  beqz        $at, . + 4 + (0xBD << 2)
    ctx->pc = 0x14BAE4u;
    {
        const bool branch_taken_0x14bae4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bae4) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BAECu;
    // 0x14baec: 0x51c3c  dsll32      $v1, $a1, 16
    ctx->pc = 0x14baecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 16));
    // 0x14baf0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14baf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14baf4: 0x46000b9  bltz        $v1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x14BAF4u;
    {
        const bool branch_taken_0x14baf4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x14baf4) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BAFCu;
    // 0x14bafc: 0x67082a  slt         $at, $v1, $a3
    ctx->pc = 0x14bafcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x14bb00: 0x102000b6  beqz        $at, . + 4 + (0xB6 << 2)
    ctx->pc = 0x14BB00u;
    {
        const bool branch_taken_0x14bb00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bb00) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BB08u;
    // 0x14bb08: 0x982821  addu        $a1, $a0, $t8
    ctx->pc = 0x14bb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x14bb0c: 0x791821  addu        $v1, $v1, $t9
    ctx->pc = 0x14bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x14bb10: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x14bb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x14bb14: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x14bb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x14bb18: 0x8fa40120  lw          $a0, 0x120($sp)
    ctx->pc = 0x14bb18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x14bb1c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x14bb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x14bb20: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x14bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x14bb24: 0x54430018  bnel        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x14BB24u;
    {
        const bool branch_taken_0x14bb24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x14bb24) {
            ctx->pc = 0x14BB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14BB24u;
            // 0x14bb28: 0x90a30000  lbu         $v1, 0x0($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14BB88u;
            goto label_14bb88;
        }
    }
    ctx->pc = 0x14BB2Cu;
    // 0x14bb2c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x14bb2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14bb30: 0x2a0082a  slt         $at, $s5, $zero
    ctx->pc = 0x14bb30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14bb34: 0x142000a0  bnez        $at, . + 4 + (0xA0 << 2)
    ctx->pc = 0x14BB34u;
    {
        const bool branch_taken_0x14bb34 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BB34u;
        // 0x14bb38: 0x3063000f  andi        $v1, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bb34) {
            ctx->pc = 0x14BDB8u;
            goto label_14bdb8;
        }
    }
    ctx->pc = 0x14BB3Cu;
    // 0x14bb3c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14BB3Cu;
    {
        const bool branch_taken_0x14bb3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bb3c) {
            ctx->pc = 0x14BB58u;
            goto label_14bb58;
        }
    }
    ctx->pc = 0x14BB44u;
    // 0x14bb44: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x14bb44u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14bb48: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x14bb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x14bb4c: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x14bb4cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
    // 0x14bb50: 0x1e31825  or          $v1, $t7, $v1
    ctx->pc = 0x14bb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x14bb54: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x14bb54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_14bb58:
    // 0x14bb58: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x14bb58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x14bb5c: 0x2a0082a  slt         $at, $s5, $zero
    ctx->pc = 0x14bb5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14bb60: 0x1420009a  bnez        $at, . + 4 + (0x9A << 2)
    ctx->pc = 0x14BB60u;
    {
        const bool branch_taken_0x14bb60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BB60u;
        // 0x14bb64: 0x306300f0  andi        $v1, $v1, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bb60) {
            ctx->pc = 0x14BDCCu;
            goto label_14bdcc;
        }
    }
    ctx->pc = 0x14BB68u;
    // 0x14bb68: 0x1060009c  beqz        $v1, . + 4 + (0x9C << 2)
    ctx->pc = 0x14BB68u;
    {
        const bool branch_taken_0x14bb68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bb68) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BB70u;
    // 0x14bb70: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x14bb70u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14bb74: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x14bb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x14bb78: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x14bb78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x14bb7c: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x14bb7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x14bb80: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x14BB80u;
    {
        const bool branch_taken_0x14bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BB80u;
        // 0x14bb84: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bb80) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BB88u;
label_14bb88:
    // 0x14bb88: 0x2a0082a  slt         $at, $s5, $zero
    ctx->pc = 0x14bb88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x14bb8c: 0x54200093  bnel        $at, $zero, . + 4 + (0x93 << 2)
    ctx->pc = 0x14BB8Cu;
    {
        const bool branch_taken_0x14bb8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x14bb8c) {
            ctx->pc = 0x14BB90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14BB8Cu;
            // 0x14bb90: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BB94u;
    // 0x14bb94: 0x10600091  beqz        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x14BB94u;
    {
        const bool branch_taken_0x14bb94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bb94) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BB9Cu;
    // 0x14bb9c: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x14bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x14bba0: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x14BBA0u;
    {
        const bool branch_taken_0x14bba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BBA0u;
        // 0x14bba4: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bba0) {
            ctx->pc = 0x14BDDCu;
            goto label_14bddc;
        }
    }
    ctx->pc = 0x14BBA8u;
label_14bba8:
    // 0x14bba8: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x14bba8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
label_14bbac:
    // 0x14bbac: 0x1a9182a  slt         $v1, $t5, $t1
    ctx->pc = 0x14bbacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 13) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x14bbb0: 0x1460ff9d  bnez        $v1, . + 4 + (-0x63 << 2)
    ctx->pc = 0x14BBB0u;
    {
        const bool branch_taken_0x14bbb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x14BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BBB0u;
        // 0x14bbb4: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bbb0) {
            ctx->pc = 0x14BA28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ba28;
        }
    }
    ctx->pc = 0x14BBB8u;
label_14bbb8:
    // 0x14bbb8: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x14bbb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x14bbbc: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x14bbbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x14bbc0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14bbc0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14bbc4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x14bbc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x14bbc8: 0x833018  mult        $a2, $a0, $v1
    ctx->pc = 0x14bbc8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x14bbcc: 0x112c3c  dsll32      $a1, $s1, 16
    ctx->pc = 0x14bbccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 16));
    // 0x14bbd0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x14bbd0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x14bbd4: 0x8fa30110  lw          $v1, 0x110($sp)
    ctx->pc = 0x14bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x14bbd8: 0x17243c  dsll32      $a0, $s7, 16
    ctx->pc = 0x14bbd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) << (32 + 16));
    // 0x14bbdc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x14bbdcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x14bbe0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x14bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x14bbe4: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x14bbe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x14bbe8: 0x70a42018  mult1       $a0, $a1, $a0
    ctx->pc = 0x14bbe8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14bbec: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x14bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x14bbf0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14bbf4: 0xafa30120  sw          $v1, 0x120($sp)
    ctx->pc = 0x14bbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 3));
    // 0x14bbf8: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BBF8u;
    {
        const bool branch_taken_0x14bbf8 = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x14BBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BBF8u;
        // 0x14bbfc: 0x161843  sra         $v1, $s6, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bbf8) {
            ctx->pc = 0x14BC08u;
            goto label_14bc08;
        }
    }
    ctx->pc = 0x14BC00u;
    // 0x14bc00: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x14bc00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x14bc04: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc04u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc08:
    // 0x14bc08: 0x3b43c  dsll32      $s6, $v1, 16
    ctx->pc = 0x14bc08u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bc0c: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x14bc0cu;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x14bc10: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BC10u;
    {
        const bool branch_taken_0x14bc10 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x14BC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC10u;
        // 0x14bc14: 0x131843  sra         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc10) {
            ctx->pc = 0x14BC20u;
            goto label_14bc20;
        }
    }
    ctx->pc = 0x14BC18u;
    // 0x14bc18: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x14bc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14bc1c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc1cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc20:
    // 0x14bc20: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x14bc20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bc24: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x14bc24u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x14bc28: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BC28u;
    {
        const bool branch_taken_0x14bc28 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x14BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC28u;
        // 0x14bc2c: 0x121843  sra         $v1, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc28) {
            ctx->pc = 0x14BC38u;
            goto label_14bc38;
        }
    }
    ctx->pc = 0x14BC30u;
    // 0x14bc30: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x14bc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x14bc34: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc38:
    // 0x14bc38: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x14bc38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bc3c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x14bc3cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x14bc40: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BC40u;
    {
        const bool branch_taken_0x14bc40 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC40u;
        // 0x14bc44: 0x111843  sra         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc40) {
            ctx->pc = 0x14BC50u;
            goto label_14bc50;
        }
    }
    ctx->pc = 0x14BC48u;
    // 0x14bc48: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x14bc48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14bc4c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc4cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc50:
    // 0x14bc50: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x14bc50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bc54: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x14bc54u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x14bc58: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BC58u;
    {
        const bool branch_taken_0x14bc58 = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x14BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC58u;
        // 0x14bc5c: 0x171843  sra         $v1, $s7, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc58) {
            ctx->pc = 0x14BC68u;
            goto label_14bc68;
        }
    }
    ctx->pc = 0x14BC60u;
    // 0x14bc60: 0x26e30001  addiu       $v1, $s7, 0x1
    ctx->pc = 0x14bc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x14bc64: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc68:
    // 0x14bc68: 0x3bc3c  dsll32      $s7, $v1, 16
    ctx->pc = 0x14bc68u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bc6c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x14bc6cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x14bc70: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BC70u;
    {
        const bool branch_taken_0x14bc70 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x14BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC70u;
        // 0x14bc74: 0x141843  sra         $v1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc70) {
            ctx->pc = 0x14BC80u;
            goto label_14bc80;
        }
    }
    ctx->pc = 0x14BC78u;
    // 0x14bc78: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x14bc78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x14bc7c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc80:
    // 0x14bc80: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x14bc80u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bc84: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x14bc84u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14bc88: 0x7c10003  bgez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BC88u;
    {
        const bool branch_taken_0x14bc88 = (GPR_S64(ctx, 30) >= 0);
        ctx->pc = 0x14BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BC88u;
        // 0x14bc8c: 0x1e1843  sra         $v1, $fp, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bc88) {
            ctx->pc = 0x14BC98u;
            goto label_14bc98;
        }
    }
    ctx->pc = 0x14BC90u;
    // 0x14bc90: 0x27c30001  addiu       $v1, $fp, 0x1
    ctx->pc = 0x14bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x14bc94: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bc94u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bc98:
    // 0x14bc98: 0x87a40138  lh          $a0, 0x138($sp)
    ctx->pc = 0x14bc98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x14bc9c: 0x3f43c  dsll32      $fp, $v1, 16
    ctx->pc = 0x14bc9cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bca0: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x14bca0u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
    // 0x14bca4: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BCA4u;
    {
        const bool branch_taken_0x14bca4 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCA4u;
        // 0x14bca8: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bca4) {
            ctx->pc = 0x14BCB4u;
            goto label_14bcb4;
        }
    }
    ctx->pc = 0x14BCACu;
    // 0x14bcac: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14bcacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14bcb0: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bcb0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bcb4:
    // 0x14bcb4: 0xa7a30138  sh          $v1, 0x138($sp)
    ctx->pc = 0x14bcb4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 312), (uint16_t)GPR_U32(ctx, 3));
    // 0x14bcb8: 0x27a3013a  addiu       $v1, $sp, 0x13A
    ctx->pc = 0x14bcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 314));
    // 0x14bcbc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x14bcbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14bcc0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BCC0u;
    {
        const bool branch_taken_0x14bcc0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14BCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCC0u;
        // 0x14bcc4: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcc0) {
            ctx->pc = 0x14BCD0u;
            goto label_14bcd0;
        }
    }
    ctx->pc = 0x14BCC8u;
    // 0x14bcc8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14bcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14bccc: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14bcccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_14bcd0:
    // 0x14bcd0: 0x27a3013a  addiu       $v1, $sp, 0x13A
    ctx->pc = 0x14bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 314));
    // 0x14bcd4: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x14bcd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14bcd8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BCD8u;
    {
        const bool branch_taken_0x14bcd8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x14BCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCD8u;
        // 0x14bcdc: 0x101843  sra         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcd8) {
            ctx->pc = 0x14BCE8u;
            goto label_14bce8;
        }
    }
    ctx->pc = 0x14BCE0u;
    // 0x14bce0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x14bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14bce4: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bce4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bce8:
    // 0x14bce8: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x14bce8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bcec: 0x27a3013e  addiu       $v1, $sp, 0x13E
    ctx->pc = 0x14bcecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 318));
    // 0x14bcf0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14bcf0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14bcf4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x14bcf4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14bcf8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BCF8u;
    {
        const bool branch_taken_0x14bcf8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x14BCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BCF8u;
        // 0x14bcfc: 0x32043  sra         $a0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bcf8) {
            ctx->pc = 0x14BD08u;
            goto label_14bd08;
        }
    }
    ctx->pc = 0x14BD00u;
    // 0x14bd00: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x14bd00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x14bd04: 0x32043  sra         $a0, $v1, 1
    ctx->pc = 0x14bd04u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 1));
label_14bd08:
    // 0x14bd08: 0x27a3013e  addiu       $v1, $sp, 0x13E
    ctx->pc = 0x14bd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 318));
    // 0x14bd0c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x14bd0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x14bd10: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x14bd10u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x14bd14: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x14bd14u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x14bd18: 0x6c082a  slt         $at, $v1, $t4
    ctx->pc = 0x14bd18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x14bd1c: 0x1020ff24  beqz        $at, . + 4 + (-0xDC << 2)
    ctx->pc = 0x14BD1Cu;
    {
        const bool branch_taken_0x14bd1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14bd1c) {
            ctx->pc = 0x14B9B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b9b0;
        }
    }
    ctx->pc = 0x14BD24u;
label_14bd24:
    // 0x14bd24: 0xc050240  jal         func_140900
    ctx->pc = 0x14BD24u;
    SET_GPR_U32(ctx, 31, 0x14BD2Cu);
    ctx->pc = 0x14BD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD24u;
    // 0x14bd28: 0x8fa40134  lw          $a0, 0x134($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140900u, 0x14BD24u, 0x14BD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD2Cu;
label_14bd2c:
    // 0x14bd2c: 0xc050218  jal         func_140860
    ctx->pc = 0x14BD2Cu;
    SET_GPR_U32(ctx, 31, 0x14BD34u);
    ctx->pc = 0x14BD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14BD2Cu;
    // 0x14bd30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140860u, 0x14BD2Cu, 0x14BD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14BD34u;
label_14bd34:
    // 0x14bd34: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x14BD34u;
    {
        const bool branch_taken_0x14bd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD34u;
        // 0x14bd38: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd34) {
            ctx->pc = 0x14BDF4u;
            goto label_14bdf4;
        }
    }
    ctx->pc = 0x14BD3Cu;
label_14bd3c:
    // 0x14bd3c: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BD3Cu;
    {
        const bool branch_taken_0x14bd3c = (GPR_S64(ctx, 19) >= 0);
        if (branch_taken_0x14bd3c) {
            ctx->pc = 0x14BD4Cu;
            goto label_14bd4c;
        }
    }
    ctx->pc = 0x14BD44u;
    // 0x14bd44: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x14bd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14bd48: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bd48u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bd4c:
    // 0x14bd4c: 0x87a40138  lh          $a0, 0x138($sp)
    ctx->pc = 0x14bd4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x14bd50: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x14bd50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bd54: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x14bd54u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x14bd58: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BD58u;
    {
        const bool branch_taken_0x14bd58 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x14BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD58u;
        // 0x14bd5c: 0x41843  sra         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd58) {
            ctx->pc = 0x14BD68u;
            goto label_14bd68;
        }
    }
    ctx->pc = 0x14BD60u;
    // 0x14bd60: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x14bd60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14bd64: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bd64u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bd68:
    // 0x14bd68: 0xa7a30138  sh          $v1, 0x138($sp)
    ctx->pc = 0x14bd68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 312), (uint16_t)GPR_U32(ctx, 3));
    // 0x14bd6c: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BD6Cu;
    {
        const bool branch_taken_0x14bd6c = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x14BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD6Cu;
        // 0x14bd70: 0x101843  sra         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd6c) {
            ctx->pc = 0x14BD7Cu;
            goto label_14bd7c;
        }
    }
    ctx->pc = 0x14BD74u;
    // 0x14bd74: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x14bd74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14bd78: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bd78u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bd7c:
    // 0x14bd7c: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x14bd7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bd80: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x14bd80u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x14bd84: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BD84u;
    {
        const bool branch_taken_0x14bd84 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x14BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD84u;
        // 0x14bd88: 0x141843  sra         $v1, $s4, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd84) {
            ctx->pc = 0x14BD94u;
            goto label_14bd94;
        }
    }
    ctx->pc = 0x14BD8Cu;
    // 0x14bd8c: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x14bd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x14bd90: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bd90u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bd94:
    // 0x14bd94: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x14bd94u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bd98: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x14bd98u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x14bd9c: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14BD9Cu;
    {
        const bool branch_taken_0x14bd9c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x14BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BD9Cu;
        // 0x14bda0: 0x111843  sra         $v1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bd9c) {
            ctx->pc = 0x14BDACu;
            goto label_14bdac;
        }
    }
    ctx->pc = 0x14BDA4u;
    // 0x14bda4: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x14bda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x14bda8: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x14bda8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
label_14bdac:
    // 0x14bdac: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x14bdacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x14bdb0: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x14BDB0u;
    {
        const bool branch_taken_0x14bdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BDB0u;
        // 0x14bdb4: 0x118c3f  dsra32      $s1, $s1, 16 (Delay Slot)
        SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bdb0) {
            ctx->pc = 0x14B99Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b99c;
        }
    }
    ctx->pc = 0x14BDB8u;
label_14bdb8:
    // 0x14bdb8: 0x908f0000  lbu         $t7, 0x0($a0)
    ctx->pc = 0x14bdb8u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14bdbc: 0x31ef00f0  andi        $t7, $t7, 0xF0
    ctx->pc = 0x14bdbcu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)240);
    // 0x14bdc0: 0x1e31825  or          $v1, $t7, $v1
    ctx->pc = 0x14bdc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) | GPR_U64(ctx, 3));
    // 0x14bdc4: 0x1000ff64  b           . + 4 + (-0x9C << 2)
    ctx->pc = 0x14BDC4u;
    {
        const bool branch_taken_0x14bdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BDC4u;
        // 0x14bdc8: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bdc4) {
            ctx->pc = 0x14BB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bb58;
        }
    }
    ctx->pc = 0x14BDCCu;
label_14bdcc:
    // 0x14bdcc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x14bdccu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x14bdd0: 0x30a5000f  andi        $a1, $a1, 0xF
    ctx->pc = 0x14bdd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
    // 0x14bdd4: 0xa31825  or          $v1, $a1, $v1
    ctx->pc = 0x14bdd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x14bdd8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x14bdd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
label_14bddc:
    // 0x14bddc: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x14bddcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x14bde0: 0x1c6182a  slt         $v1, $t6, $a2
    ctx->pc = 0x14bde0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 14) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x14bde4: 0x1460ff29  bnez        $v1, . + 4 + (-0xD7 << 2)
    ctx->pc = 0x14BDE4u;
    {
        const bool branch_taken_0x14bde4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x14bde4) {
            ctx->pc = 0x14BA8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ba8c;
        }
    }
    ctx->pc = 0x14BDECu;
    // 0x14bdec: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x14BDECu;
    {
        const bool branch_taken_0x14bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BDECu;
        // 0x14bdf0: 0x25ad0001  addiu       $t5, $t5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14bdec) {
            ctx->pc = 0x14BBACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14bbac;
        }
    }
    ctx->pc = 0x14BDF4u;
label_14bdf4:
    // 0x14bdf4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x14bdf4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x14bdf8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x14bdf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x14bdfc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x14bdfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x14be00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x14be00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x14be04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x14be04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14be08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14be08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14be0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14be0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14be10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14be10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14be14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14be14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14be18: 0x3e00008  jr          $ra
    ctx->pc = 0x14BE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14BE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14BE18u;
        // 0x14be1c: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14BE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14BE20u;
}
