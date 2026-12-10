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

// Function: sub_00332E00
// Address: 0x332e00 - 0x3333d0
void sub_00332E00_0x332e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00332E00_0x332e00");
#endif

    switch (ctx->pc) {
        case 0x332e44u: goto label_332e44;
        case 0x332e50u: goto label_332e50;
        case 0x332e64u: goto label_332e64;
        case 0x332e78u: goto label_332e78;
        case 0x332e8cu: goto label_332e8c;
        case 0x332e98u: goto label_332e98;
        case 0x332ea4u: goto label_332ea4;
        case 0x332eacu: goto label_332eac;
        case 0x332ebcu: goto label_332ebc;
        case 0x332f08u: goto label_332f08;
        case 0x332f1cu: goto label_332f1c;
        case 0x332f30u: goto label_332f30;
        case 0x332f44u: goto label_332f44;
        case 0x332f58u: goto label_332f58;
        case 0x332f68u: goto label_332f68;
        case 0x332f7cu: goto label_332f7c;
        case 0x332f90u: goto label_332f90;
        case 0x332fa4u: goto label_332fa4;
        case 0x332fb8u: goto label_332fb8;
        case 0x332fd4u: goto label_332fd4;
        case 0x332fe8u: goto label_332fe8;
        case 0x332ffcu: goto label_332ffc;
        case 0x333010u: goto label_333010;
        case 0x333018u: goto label_333018;
        case 0x333028u: goto label_333028;
        case 0x333034u: goto label_333034;
        case 0x333044u: goto label_333044;
        case 0x33305cu: goto label_33305c;
        case 0x333074u: goto label_333074;
        case 0x333088u: goto label_333088;
        case 0x333098u: goto label_333098;
        case 0x3330b0u: goto label_3330b0;
        case 0x3330c8u: goto label_3330c8;
        case 0x3330d0u: goto label_3330d0;
        case 0x3330e0u: goto label_3330e0;
        case 0x3330ecu: goto label_3330ec;
        case 0x3330fcu: goto label_3330fc;
        case 0x33310cu: goto label_33310c;
        case 0x33311cu: goto label_33311c;
        case 0x333128u: goto label_333128;
        case 0x333138u: goto label_333138;
        case 0x333144u: goto label_333144;
        case 0x333154u: goto label_333154;
        case 0x33315cu: goto label_33315c;
        case 0x33316cu: goto label_33316c;
        case 0x33317cu: goto label_33317c;
        case 0x33318cu: goto label_33318c;
        case 0x3331a0u: goto label_3331a0;
        case 0x3331b0u: goto label_3331b0;
        case 0x3331dcu: goto label_3331dc;
        case 0x3331f0u: goto label_3331f0;
        case 0x333204u: goto label_333204;
        case 0x333218u: goto label_333218;
        case 0x33322cu: goto label_33322c;
        case 0x333240u: goto label_333240;
        case 0x333254u: goto label_333254;
        case 0x333268u: goto label_333268;
        case 0x33327cu: goto label_33327c;
        case 0x33328cu: goto label_33328c;
        case 0x33329cu: goto label_33329c;
        case 0x3332acu: goto label_3332ac;
        case 0x3332c4u: goto label_3332c4;
        case 0x3332d8u: goto label_3332d8;
        case 0x3332ecu: goto label_3332ec;
        case 0x333300u: goto label_333300;
        case 0x333314u: goto label_333314;
        case 0x333328u: goto label_333328;
        case 0x333338u: goto label_333338;
        case 0x33335cu: goto label_33335c;
        case 0x33336cu: goto label_33336c;
        case 0x333380u: goto label_333380;
        case 0x333388u: goto label_333388;
        case 0x333390u: goto label_333390;
        case 0x333398u: goto label_333398;
        default: break;
    }

    ctx->pc = 0x332e00u;

    // 0x332e00: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x332e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x332e04: 0x2405003e  addiu       $a1, $zero, 0x3E
    ctx->pc = 0x332e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x332e08: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x332e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x332e0c: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x332e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x332e10: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x332e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x332e14: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x332e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x332e18: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x332e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x332e1c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x332e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x332e20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x332e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x332e24: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x332e24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332e28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x332e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x332e2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x332e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x332e30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x332e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x332e34: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x332e34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x332e38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x332e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x332e3c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x332E3Cu;
    SET_GPR_U32(ctx, 31, 0x332E44u);
    ctx->pc = 0x332E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E3Cu;
    // 0x332e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x332E3Cu, 0x332E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E44u;
label_332e44:
    // 0x332e44: 0x8eb6003c  lw          $s6, 0x3C($s5)
    ctx->pc = 0x332e44u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 60)));
    // 0x332e48: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x332E48u;
    SET_GPR_U32(ctx, 31, 0x332E50u);
    ctx->pc = 0x332E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E48u;
    // 0x332e4c: 0x8ebe0040  lw          $fp, 0x40($s5) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x332E48u, 0x332E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E50u;
label_332e50:
    // 0x332e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x332e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332e54: 0x27a4011f  addiu       $a0, $sp, 0x11F
    ctx->pc = 0x332e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 287));
    // 0x332e58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x332e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332e5c: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x332E5Cu;
    SET_GPR_U32(ctx, 31, 0x332E64u);
    ctx->pc = 0x332E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E5Cu;
    // 0x332e60: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x332E5Cu, 0x332E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E64u;
label_332e64:
    // 0x332e64: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x332E64u;
    {
        const bool branch_taken_0x332e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332e64) {
            ctx->pc = 0x332E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332E64u;
            // 0x332e68: 0x7fa000e0  sq          $zero, 0xE0($sp) (Delay Slot)
            WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x332E84u;
            goto label_332e84;
        }
    }
    ctx->pc = 0x332E6Cu;
    // 0x332e6c: 0x93a5011f  lbu         $a1, 0x11F($sp)
    ctx->pc = 0x332e6cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x332e70: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x332E70u;
    SET_GPR_U32(ctx, 31, 0x332E78u);
    ctx->pc = 0x332E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E70u;
    // 0x332e74: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x332E70u, 0x332E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E78u;
label_332e78:
    // 0x332e78: 0x2842000f  slti        $v0, $v0, 0xF
    ctx->pc = 0x332e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x332e7c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x332e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x332e80: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x332e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
label_332e84:
    // 0x332e84: 0xc0bcd14  jal         func_2F3450
    ctx->pc = 0x332E84u;
    SET_GPR_U32(ctx, 31, 0x332E8Cu);
    ctx->pc = 0x2F3450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3450u, 0x332E84u, 0x332E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E8Cu;
label_332e8c:
    // 0x332e8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x332e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332e90: 0xc0c27b8  jal         func_309EE0
    ctx->pc = 0x332E90u;
    SET_GPR_U32(ctx, 31, 0x332E98u);
    ctx->pc = 0x332E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E90u;
    // 0x332e94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309EE0u, 0x332E90u, 0x332E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332E98u;
label_332e98:
    // 0x332e98: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x332e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x332e9c: 0xc0c2838  jal         func_30A0E0
    ctx->pc = 0x332E9Cu;
    SET_GPR_U32(ctx, 31, 0x332EA4u);
    ctx->pc = 0x332EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332E9Cu;
    // 0x332ea0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0E0u, 0x332E9Cu, 0x332EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332EA4u;
label_332ea4:
    // 0x332ea4: 0xc0bd72c  jal         func_2F5CB0
    ctx->pc = 0x332EA4u;
    SET_GPR_U32(ctx, 31, 0x332EACu);
    ctx->pc = 0x332EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332EA4u;
    // 0x332ea8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5CB0u, 0x332EA4u, 0x332EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332EACu;
label_332eac:
    // 0x332eac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x332eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332eb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x332eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332eb4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x332EB4u;
    SET_GPR_U32(ctx, 31, 0x332EBCu);
    ctx->pc = 0x332EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332EB4u;
    // 0x332eb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x332EB4u, 0x332EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332EBCu;
label_332ebc:
    // 0x332ebc: 0x2b82b  sltu        $s7, $zero, $v0
    ctx->pc = 0x332ebcu;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x332ec0: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x332EC0u;
    {
        const bool branch_taken_0x332ec0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x332ec0) {
            ctx->pc = 0x332EE4u;
            goto label_332ee4;
        }
    }
    ctx->pc = 0x332EC8u;
    // 0x332ec8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x332ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x332ecc: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x332eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x332ed0: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x332ed0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x332ed4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x332ED4u;
    {
        const bool branch_taken_0x332ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x332ed4) {
            ctx->pc = 0x332EE0u;
            goto label_332ee0;
        }
    }
    ctx->pc = 0x332EDCu;
    // 0x332edc: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x332edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
label_332ee0:
    // 0x332ee0: 0x38570001  xori        $s7, $v0, 0x1
    ctx->pc = 0x332ee0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_332ee4:
    // 0x332ee4: 0x2001026  xor         $v0, $s0, $zero
    ctx->pc = 0x332ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x332ee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332eec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x332eecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332ef0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x332ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332ef4: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x332ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x332ef8: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x332ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x332efc: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x332efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x332f00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F00u;
    SET_GPR_U32(ctx, 31, 0x332F08u);
    ctx->pc = 0x332F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F00u;
    // 0x332f04: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F00u, 0x332F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F08u;
label_332f08:
    // 0x332f08: 0x3a42000f  xori        $v0, $s2, 0xF
    ctx->pc = 0x332f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)15);
    // 0x332f0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f10: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f14: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F14u;
    SET_GPR_U32(ctx, 31, 0x332F1Cu);
    ctx->pc = 0x332F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F14u;
    // 0x332f18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F14u, 0x332F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F1Cu;
label_332f1c:
    // 0x332f1c: 0x3a42001c  xori        $v0, $s2, 0x1C
    ctx->pc = 0x332f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)28);
    // 0x332f20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f24: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F28u;
    SET_GPR_U32(ctx, 31, 0x332F30u);
    ctx->pc = 0x332F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F28u;
    // 0x332f2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F28u, 0x332F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F30u;
label_332f30:
    // 0x332f30: 0x3a42001e  xori        $v0, $s2, 0x1E
    ctx->pc = 0x332f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)30);
    // 0x332f34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F3Cu;
    SET_GPR_U32(ctx, 31, 0x332F44u);
    ctx->pc = 0x332F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F3Cu;
    // 0x332f40: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F3Cu, 0x332F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F44u;
label_332f44:
    // 0x332f44: 0x3a420028  xori        $v0, $s2, 0x28
    ctx->pc = 0x332f44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)40);
    // 0x332f48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f4c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F50u;
    SET_GPR_U32(ctx, 31, 0x332F58u);
    ctx->pc = 0x332F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F50u;
    // 0x332f54: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F50u, 0x332F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F58u;
label_332f58:
    // 0x332f58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f5c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x332f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x332f60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F60u;
    SET_GPR_U32(ctx, 31, 0x332F68u);
    ctx->pc = 0x332F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F60u;
    // 0x332f64: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F60u, 0x332F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F68u;
label_332f68:
    // 0x332f68: 0x3a42003c  xori        $v0, $s2, 0x3C
    ctx->pc = 0x332f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)60);
    // 0x332f6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f70: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f70u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f74: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F74u;
    SET_GPR_U32(ctx, 31, 0x332F7Cu);
    ctx->pc = 0x332F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F74u;
    // 0x332f78: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F74u, 0x332F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F7Cu;
label_332f7c:
    // 0x332f7c: 0x3a420049  xori        $v0, $s2, 0x49
    ctx->pc = 0x332f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)73);
    // 0x332f80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f84: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F88u;
    SET_GPR_U32(ctx, 31, 0x332F90u);
    ctx->pc = 0x332F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F88u;
    // 0x332f8c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F88u, 0x332F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332F90u;
label_332f90:
    // 0x332f90: 0x3a42004b  xori        $v0, $s2, 0x4B
    ctx->pc = 0x332f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)75);
    // 0x332f94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332f98: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332f98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332f9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332F9Cu;
    SET_GPR_U32(ctx, 31, 0x332FA4u);
    ctx->pc = 0x332FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332F9Cu;
    // 0x332fa0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332F9Cu, 0x332FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FA4u;
label_332fa4:
    // 0x332fa4: 0x3a420055  xori        $v0, $s2, 0x55
    ctx->pc = 0x332fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)85);
    // 0x332fa8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332fac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332facu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332fb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332FB0u;
    SET_GPR_U32(ctx, 31, 0x332FB8u);
    ctx->pc = 0x332FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FB0u;
    // 0x332fb4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332FB0u, 0x332FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FB8u;
label_332fb8:
    // 0x332fb8: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x332fb8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x332fbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332fc0: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x332fc0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x332fc4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x332fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x332fc8: 0x629024  and         $s2, $v1, $v0
    ctx->pc = 0x332fc8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x332fcc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332FCCu;
    SET_GPR_U32(ctx, 31, 0x332FD4u);
    ctx->pc = 0x332FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FCCu;
    // 0x332fd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332FCCu, 0x332FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FD4u;
label_332fd4:
    // 0x332fd4: 0x3a820003  xori        $v0, $s4, 0x3
    ctx->pc = 0x332fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)3);
    // 0x332fd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332fdc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332fdcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332fe0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332FE0u;
    SET_GPR_U32(ctx, 31, 0x332FE8u);
    ctx->pc = 0x332FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FE0u;
    // 0x332fe4: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332FE0u, 0x332FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FE8u;
label_332fe8:
    // 0x332fe8: 0x3a820004  xori        $v0, $s4, 0x4
    ctx->pc = 0x332fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)4);
    // 0x332fec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x332fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332ff0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x332ff0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x332ff4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x332FF4u;
    SET_GPR_U32(ctx, 31, 0x332FFCu);
    ctx->pc = 0x332FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x332FF4u;
    // 0x332ff8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x332FF4u, 0x332FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x332FFCu;
label_332ffc:
    // 0x332ffc: 0x3a820005  xori        $v0, $s4, 0x5
    ctx->pc = 0x332ffcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)5);
    // 0x333000: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333004: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x333004u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333008: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333008u;
    SET_GPR_U32(ctx, 31, 0x333010u);
    ctx->pc = 0x33300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333008u;
    // 0x33300c: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333008u, 0x333010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333010u;
label_333010:
    // 0x333010: 0xc0c27c4  jal         func_309F10
    ctx->pc = 0x333010u;
    SET_GPR_U32(ctx, 31, 0x333018u);
    ctx->pc = 0x333014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333010u;
    // 0x333014: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F10u, 0x333010u, 0x333018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333018u;
label_333018:
    // 0x333018: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x333018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33301c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33301cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333020: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333020u;
    SET_GPR_U32(ctx, 31, 0x333028u);
    ctx->pc = 0x333024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333020u;
    // 0x333024: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333020u, 0x333028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333028u;
label_333028:
    // 0x333028: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33302c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33302Cu;
    SET_GPR_U32(ctx, 31, 0x333034u);
    ctx->pc = 0x333030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33302Cu;
    // 0x333030: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33302Cu, 0x333034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333034u;
label_333034:
    // 0x333034: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x333034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x333038: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33303c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33303Cu;
    SET_GPR_U32(ctx, 31, 0x333044u);
    ctx->pc = 0x333040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33303Cu;
    // 0x333040: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33303Cu, 0x333044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333044u;
label_333044:
    // 0x333044: 0x7ba300c0  lq          $v1, 0xC0($sp)
    ctx->pc = 0x333044u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x333048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33304c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x33304cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x333050: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x333050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x333054: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x333054u;
    SET_GPR_U32(ctx, 31, 0x33305Cu);
    ctx->pc = 0x333058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333054u;
    // 0x333058: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x333054u, 0x33305Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33305Cu;
label_33305c:
    // 0x33305c: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x33305cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x333060: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333064: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x333064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x333068: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x333068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x33306c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33306Cu;
    SET_GPR_U32(ctx, 31, 0x333074u);
    ctx->pc = 0x333070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33306Cu;
    // 0x333070: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33306Cu, 0x333074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333074u;
label_333074:
    // 0x333074: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x333074u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x333078: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33307c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x33307cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x333080: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333080u;
    SET_GPR_U32(ctx, 31, 0x333088u);
    ctx->pc = 0x333084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333080u;
    // 0x333084: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333080u, 0x333088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333088u;
label_333088:
    // 0x333088: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33308c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x33308cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x333090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333090u;
    SET_GPR_U32(ctx, 31, 0x333098u);
    ctx->pc = 0x333094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333090u;
    // 0x333094: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333090u, 0x333098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333098u;
label_333098:
    // 0x333098: 0x3a820004  xori        $v0, $s4, 0x4
    ctx->pc = 0x333098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)4);
    // 0x33309c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3330a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3330a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3330a4: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x3330a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x3330a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3330A8u;
    SET_GPR_U32(ctx, 31, 0x3330B0u);
    ctx->pc = 0x3330ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330A8u;
    // 0x3330ac: 0x523024  and         $a2, $v0, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3330A8u, 0x3330B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330B0u;
label_3330b0:
    // 0x3330b0: 0x3a820005  xori        $v0, $s4, 0x5
    ctx->pc = 0x3330b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)5);
    // 0x3330b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3330b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3330b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3330b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3330bc: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x3330bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x3330c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3330C0u;
    SET_GPR_U32(ctx, 31, 0x3330C8u);
    ctx->pc = 0x3330C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330C0u;
    // 0x3330c4: 0x523024  and         $a2, $v0, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3330C0u, 0x3330C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330C8u;
label_3330c8:
    // 0x3330c8: 0xc0c27c4  jal         func_309F10
    ctx->pc = 0x3330C8u;
    SET_GPR_U32(ctx, 31, 0x3330D0u);
    ctx->pc = 0x3330CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330C8u;
    // 0x3330cc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F10u, 0x3330C8u, 0x3330D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330D0u;
label_3330d0:
    // 0x3330d0: 0x2423024  and         $a2, $s2, $v0
    ctx->pc = 0x3330d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x3330d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3330d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3330d8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3330D8u;
    SET_GPR_U32(ctx, 31, 0x3330E0u);
    ctx->pc = 0x3330DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330D8u;
    // 0x3330dc: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3330D8u, 0x3330E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330E0u;
label_3330e0:
    // 0x3330e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3330e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3330e4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3330E4u;
    SET_GPR_U32(ctx, 31, 0x3330ECu);
    ctx->pc = 0x3330E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330E4u;
    // 0x3330e8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3330E4u, 0x3330ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330ECu;
label_3330ec:
    // 0x3330ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3330ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3330f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3330f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3330f4: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x3330F4u;
    SET_GPR_U32(ctx, 31, 0x3330FCu);
    ctx->pc = 0x3330F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3330F4u;
    // 0x3330f8: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x3330F4u, 0x3330FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3330FCu;
label_3330fc:
    // 0x3330fc: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x3330fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x333100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333104: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x333104u;
    SET_GPR_U32(ctx, 31, 0x33310Cu);
    ctx->pc = 0x333108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333104u;
    // 0x333108: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x333104u, 0x33310Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33310Cu;
label_33310c:
    // 0x33310c: 0x523025  or          $a2, $v0, $s2
    ctx->pc = 0x33310cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 18));
    // 0x333110: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333114: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333114u;
    SET_GPR_U32(ctx, 31, 0x33311Cu);
    ctx->pc = 0x333118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333114u;
    // 0x333118: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333114u, 0x33311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33311Cu;
label_33311c:
    // 0x33311c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33311cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333120: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x333120u;
    SET_GPR_U32(ctx, 31, 0x333128u);
    ctx->pc = 0x333124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333120u;
    // 0x333124: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x333120u, 0x333128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333128u;
label_333128:
    // 0x333128: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x333128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33312c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33312cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333130: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333130u;
    SET_GPR_U32(ctx, 31, 0x333138u);
    ctx->pc = 0x333134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333130u;
    // 0x333134: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333130u, 0x333138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333138u;
label_333138:
    // 0x333138: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33313c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x33313Cu;
    SET_GPR_U32(ctx, 31, 0x333144u);
    ctx->pc = 0x333140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33313Cu;
    // 0x333140: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x33313Cu, 0x333144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333144u;
label_333144:
    // 0x333144: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x333144u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x333148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33314c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33314Cu;
    SET_GPR_U32(ctx, 31, 0x333154u);
    ctx->pc = 0x333150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33314Cu;
    // 0x333150: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33314Cu, 0x333154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333154u;
label_333154:
    // 0x333154: 0xc0c5cd0  jal         func_317340
    ctx->pc = 0x333154u;
    SET_GPR_U32(ctx, 31, 0x33315Cu);
    ctx->pc = 0x333158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333154u;
    // 0x333158: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317340u, 0x333154u, 0x33315Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33315Cu;
label_33315c:
    // 0x33315c: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x33315cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x333160: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333164: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333164u;
    SET_GPR_U32(ctx, 31, 0x33316Cu);
    ctx->pc = 0x333168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333164u;
    // 0x333168: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333164u, 0x33316Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33316Cu;
label_33316c:
    // 0x33316c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33316cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x333170: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x333170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x333174: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x333174u;
    SET_GPR_U32(ctx, 31, 0x33317Cu);
    ctx->pc = 0x333178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333174u;
    // 0x333178: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x333174u, 0x33317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33317Cu;
label_33317c:
    // 0x33317c: 0x2e23024  and         $a2, $s7, $v0
    ctx->pc = 0x33317cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    // 0x333180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333184: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333184u;
    SET_GPR_U32(ctx, 31, 0x33318Cu);
    ctx->pc = 0x333188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333184u;
    // 0x333188: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333184u, 0x33318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33318Cu;
label_33318c:
    // 0x33318c: 0x13302b  sltu        $a2, $zero, $s3
    ctx->pc = 0x33318cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x333190: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x333190u;
    {
        const bool branch_taken_0x333190 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x333190) {
            ctx->pc = 0x3331A4u;
            goto label_3331a4;
        }
    }
    ctx->pc = 0x333198u;
    // 0x333198: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x333198u;
    SET_GPR_U32(ctx, 31, 0x3331A0u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x333198u, 0x3331A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331A0u;
label_3331a0:
    // 0x3331a0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3331a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3331a4:
    // 0x3331a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3331a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3331a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3331A8u;
    SET_GPR_U32(ctx, 31, 0x3331B0u);
    ctx->pc = 0x3331ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3331A8u;
    // 0x3331ac: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3331A8u, 0x3331B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331B0u;
label_3331b0:
    // 0x3331b0: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x3331b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x3331b4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3331b4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3331b8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3331B8u;
    {
        const bool branch_taken_0x3331b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3331b8) {
            ctx->pc = 0x3331D0u;
            goto label_3331d0;
        }
    }
    ctx->pc = 0x3331C0u;
    // 0x3331c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3331c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3331c4: 0x904215d0  lbu         $v0, 0x15D0($v0)
    ctx->pc = 0x3331c4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715D0u));
    // 0x3331c8: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x3331c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3331cc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3331ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3331d0:
    // 0x3331d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3331d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3331d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3331D4u;
    SET_GPR_U32(ctx, 31, 0x3331DCu);
    ctx->pc = 0x3331D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3331D4u;
    // 0x3331d8: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3331D4u, 0x3331DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331DCu;
label_3331dc:
    // 0x3331dc: 0x3a620002  xori        $v0, $s3, 0x2
    ctx->pc = 0x3331dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
    // 0x3331e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3331e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3331e4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3331e4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3331e8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3331E8u;
    SET_GPR_U32(ctx, 31, 0x3331F0u);
    ctx->pc = 0x3331ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3331E8u;
    // 0x3331ec: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3331E8u, 0x3331F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331F0u;
label_3331f0:
    // 0x3331f0: 0x3a620003  xori        $v0, $s3, 0x3
    ctx->pc = 0x3331f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)3);
    // 0x3331f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3331f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3331f8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3331f8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3331fc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3331FCu;
    SET_GPR_U32(ctx, 31, 0x333204u);
    ctx->pc = 0x333200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3331FCu;
    // 0x333200: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3331FCu, 0x333204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333204u;
label_333204:
    // 0x333204: 0x3a620004  xori        $v0, $s3, 0x4
    ctx->pc = 0x333204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)4);
    // 0x333208: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33320c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33320cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333210: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333210u;
    SET_GPR_U32(ctx, 31, 0x333218u);
    ctx->pc = 0x333214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333210u;
    // 0x333214: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333210u, 0x333218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333218u;
label_333218:
    // 0x333218: 0x3a620005  xori        $v0, $s3, 0x5
    ctx->pc = 0x333218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)5);
    // 0x33321c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33321cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333220: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x333220u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333224: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333224u;
    SET_GPR_U32(ctx, 31, 0x33322Cu);
    ctx->pc = 0x333228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333224u;
    // 0x333228: 0x24050023  addiu       $a1, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333224u, 0x33322Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33322Cu;
label_33322c:
    // 0x33322c: 0x3a620006  xori        $v0, $s3, 0x6
    ctx->pc = 0x33322cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)6);
    // 0x333230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333234: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x333234u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333238: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333238u;
    SET_GPR_U32(ctx, 31, 0x333240u);
    ctx->pc = 0x33323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333238u;
    // 0x33323c: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333238u, 0x333240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333240u;
label_333240:
    // 0x333240: 0x3a620007  xori        $v0, $s3, 0x7
    ctx->pc = 0x333240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)7);
    // 0x333244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333248: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x333248u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33324c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33324Cu;
    SET_GPR_U32(ctx, 31, 0x333254u);
    ctx->pc = 0x333250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33324Cu;
    // 0x333250: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33324Cu, 0x333254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333254u;
label_333254:
    // 0x333254: 0x3a620008  xori        $v0, $s3, 0x8
    ctx->pc = 0x333254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)8);
    // 0x333258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33325c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33325cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333260: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333260u;
    SET_GPR_U32(ctx, 31, 0x333268u);
    ctx->pc = 0x333264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333260u;
    // 0x333264: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333260u, 0x333268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333268u;
label_333268:
    // 0x333268: 0x3a620009  xori        $v0, $s3, 0x9
    ctx->pc = 0x333268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)9);
    // 0x33326c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33326cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333270: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x333270u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333274: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333274u;
    SET_GPR_U32(ctx, 31, 0x33327Cu);
    ctx->pc = 0x333278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333274u;
    // 0x333278: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333274u, 0x33327Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33327Cu;
label_33327c:
    // 0x33327c: 0x2a660003  slti        $a2, $s3, 0x3
    ctx->pc = 0x33327cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x333280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333284: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333284u;
    SET_GPR_U32(ctx, 31, 0x33328Cu);
    ctx->pc = 0x333288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333284u;
    // 0x333288: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333284u, 0x33328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33328Cu;
label_33328c:
    // 0x33328c: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x33328cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x333290: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333294: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333294u;
    SET_GPR_U32(ctx, 31, 0x33329Cu);
    ctx->pc = 0x333298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333294u;
    // 0x333298: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333294u, 0x33329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33329Cu;
label_33329c:
    // 0x33329c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33329cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3332a0: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x3332a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3332a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3332A4u;
    SET_GPR_U32(ctx, 31, 0x3332ACu);
    ctx->pc = 0x3332A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332A4u;
    // 0x3332a8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3332A4u, 0x3332ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3332ACu;
label_3332ac:
    // 0x3332ac: 0x2601026  xor         $v0, $s3, $zero
    ctx->pc = 0x3332acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 0));
    // 0x3332b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3332b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3332b4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3332b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3332b8: 0x24050036  addiu       $a1, $zero, 0x36
    ctx->pc = 0x3332b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x3332bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3332BCu;
    SET_GPR_U32(ctx, 31, 0x3332C4u);
    ctx->pc = 0x3332C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332BCu;
    // 0x3332c0: 0x503024  and         $a2, $v0, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3332BCu, 0x3332C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3332C4u;
label_3332c4:
    // 0x3332c4: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x3332c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x3332c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3332c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3332cc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3332ccu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3332d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3332D0u;
    SET_GPR_U32(ctx, 31, 0x3332D8u);
    ctx->pc = 0x3332D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332D0u;
    // 0x3332d4: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3332D0u, 0x3332D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3332D8u;
label_3332d8:
    // 0x3332d8: 0x3a620002  xori        $v0, $s3, 0x2
    ctx->pc = 0x3332d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)2);
    // 0x3332dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3332dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3332e0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3332e0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3332e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3332E4u;
    SET_GPR_U32(ctx, 31, 0x3332ECu);
    ctx->pc = 0x3332E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332E4u;
    // 0x3332e8: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3332E4u, 0x3332ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3332ECu;
label_3332ec:
    // 0x3332ec: 0x3a620003  xori        $v0, $s3, 0x3
    ctx->pc = 0x3332ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)3);
    // 0x3332f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3332f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3332f4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3332f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3332f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3332F8u;
    SET_GPR_U32(ctx, 31, 0x333300u);
    ctx->pc = 0x3332FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3332F8u;
    // 0x3332fc: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3332F8u, 0x333300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333300u;
label_333300:
    // 0x333300: 0x3a620004  xori        $v0, $s3, 0x4
    ctx->pc = 0x333300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)4);
    // 0x333304: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333308: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x333308u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x33330c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x33330Cu;
    SET_GPR_U32(ctx, 31, 0x333314u);
    ctx->pc = 0x333310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33330Cu;
    // 0x333310: 0x2405003a  addiu       $a1, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x33330Cu, 0x333314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333314u;
label_333314:
    // 0x333314: 0x3a620005  xori        $v0, $s3, 0x5
    ctx->pc = 0x333314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)5);
    // 0x333318: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33331c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33331cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333320: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333320u;
    SET_GPR_U32(ctx, 31, 0x333328u);
    ctx->pc = 0x333324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333320u;
    // 0x333324: 0x2405003b  addiu       $a1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333320u, 0x333328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333328u;
label_333328:
    // 0x333328: 0x13302b  sltu        $a2, $zero, $s3
    ctx->pc = 0x333328u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x33332c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33332cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333330: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333330u;
    SET_GPR_U32(ctx, 31, 0x333338u);
    ctx->pc = 0x333334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333330u;
    // 0x333334: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333330u, 0x333338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333338u;
label_333338:
    // 0x333338: 0x3a620004  xori        $v0, $s3, 0x4
    ctx->pc = 0x333338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)4);
    // 0x33333c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33333cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x333340: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x333340u;
    {
        const bool branch_taken_0x333340 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x333340) {
            ctx->pc = 0x333350u;
            goto label_333350;
        }
    }
    ctx->pc = 0x333348u;
    // 0x333348: 0x3a620005  xori        $v0, $s3, 0x5
    ctx->pc = 0x333348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)5);
    // 0x33334c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x33334cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_333350:
    // 0x333350: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x333350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333354: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x333354u;
    SET_GPR_U32(ctx, 31, 0x33335Cu);
    ctx->pc = 0x333358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333354u;
    // 0x333358: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x333354u, 0x33335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33335Cu;
label_33335c:
    // 0x33335c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33335cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333360: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x333360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x333364: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x333364u;
    SET_GPR_U32(ctx, 31, 0x33336Cu);
    ctx->pc = 0x333368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333364u;
    // 0x333368: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x333364u, 0x33336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33336Cu;
label_33336c:
    // 0x33336c: 0xa382a1a4  sb          $v0, -0x5E5C($gp)
    ctx->pc = 0x33336cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943140), (uint8_t)GPR_U32(ctx, 2));
    // 0x333370: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x333370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x333374: 0x90421d7b  lbu         $v0, 0x1D7B($v0)
    ctx->pc = 0x333374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571D7Bu));
    // 0x333378: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x333378u;
    {
        const bool branch_taken_0x333378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x333378) {
            ctx->pc = 0x33337Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x333378u;
            // 0x33337c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333390u;
            goto label_333390;
        }
    }
    ctx->pc = 0x333380u;
label_333380:
    // 0x333380: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x333380u;
    SET_GPR_U32(ctx, 31, 0x333388u);
    ctx->pc = 0x333384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333380u;
    // 0x333384: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x333380u, 0x333388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333388u;
label_333388:
    // 0x333388: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x333388u;
    {
        const bool branch_taken_0x333388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33338Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333388u;
        // 0x33338c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333388) {
            ctx->pc = 0x333398u;
            goto label_333398;
        }
    }
    ctx->pc = 0x333390u;
label_333390:
    // 0x333390: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x333390u;
    {
        const bool branch_taken_0x333390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333390u;
        // 0x333394: 0xa382a1a0  sb          $v0, -0x5E60($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943136), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x333390) {
            ctx->pc = 0x333380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_333380;
        }
    }
    ctx->pc = 0x333398u;
label_333398:
    // 0x333398: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x333398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x33339c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x33339cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3333a0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3333a0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3333a4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3333a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3333a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3333a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3333ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3333acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3333b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3333b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3333b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3333b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3333b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3333b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3333bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3333bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3333c0: 0x3e00008  jr          $ra
    ctx->pc = 0x3333C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3333C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3333C0u;
        // 0x3333c4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3333C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3333C8u;
    // 0x3333c8: 0x0  nop
    ctx->pc = 0x3333c8u;
    // NOP
    // 0x3333cc: 0x0  nop
    ctx->pc = 0x3333ccu;
    // NOP
    ctx->pc = 0x3333d0u;
}
