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

// Function: sub_0026ABB0
// Address: 0x26abb0 - 0x26c1a0
void sub_0026ABB0_0x26abb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026ABB0_0x26abb0");
#endif

    switch (ctx->pc) {
        case 0x26ac7cu: goto label_26ac7c;
        case 0x26ac84u: goto label_26ac84;
        case 0x26ac8cu: goto label_26ac8c;
        case 0x26acbcu: goto label_26acbc;
        case 0x26ad88u: goto label_26ad88;
        case 0x26add4u: goto label_26add4;
        case 0x26af60u: goto label_26af60;
        case 0x26af90u: goto label_26af90;
        case 0x26afe8u: goto label_26afe8;
        case 0x26b03cu: goto label_26b03c;
        case 0x26b0f8u: goto label_26b0f8;
        case 0x26b104u: goto label_26b104;
        case 0x26b110u: goto label_26b110;
        case 0x26b124u: goto label_26b124;
        case 0x26b1c0u: goto label_26b1c0;
        case 0x26b220u: goto label_26b220;
        case 0x26b234u: goto label_26b234;
        case 0x26b240u: goto label_26b240;
        case 0x26b284u: goto label_26b284;
        case 0x26b2bcu: goto label_26b2bc;
        case 0x26b2f0u: goto label_26b2f0;
        case 0x26b350u: goto label_26b350;
        case 0x26b364u: goto label_26b364;
        case 0x26b394u: goto label_26b394;
        case 0x26b3e8u: goto label_26b3e8;
        case 0x26b438u: goto label_26b438;
        case 0x26b488u: goto label_26b488;
        case 0x26b49cu: goto label_26b49c;
        case 0x26b510u: goto label_26b510;
        case 0x26b51cu: goto label_26b51c;
        case 0x26b554u: goto label_26b554;
        case 0x26b564u: goto label_26b564;
        case 0x26b580u: goto label_26b580;
        case 0x26b588u: goto label_26b588;
        case 0x26b5a4u: goto label_26b5a4;
        case 0x26b5d0u: goto label_26b5d0;
        case 0x26b5d8u: goto label_26b5d8;
        case 0x26b5f4u: goto label_26b5f4;
        case 0x26b624u: goto label_26b624;
        case 0x26b654u: goto label_26b654;
        case 0x26b688u: goto label_26b688;
        case 0x26b6d8u: goto label_26b6d8;
        case 0x26b730u: goto label_26b730;
        case 0x26b780u: goto label_26b780;
        case 0x26b7b0u: goto label_26b7b0;
        case 0x26b7e8u: goto label_26b7e8;
        case 0x26b840u: goto label_26b840;
        case 0x26b890u: goto label_26b890;
        case 0x26b8dcu: goto label_26b8dc;
        case 0x26b908u: goto label_26b908;
        case 0x26b948u: goto label_26b948;
        case 0x26b994u: goto label_26b994;
        case 0x26b9b4u: goto label_26b9b4;
        case 0x26b9c4u: goto label_26b9c4;
        case 0x26ba14u: goto label_26ba14;
        case 0x26ba44u: goto label_26ba44;
        case 0x26ba7cu: goto label_26ba7c;
        case 0x26bad4u: goto label_26bad4;
        case 0x26bb24u: goto label_26bb24;
        case 0x26bb64u: goto label_26bb64;
        case 0x26bb90u: goto label_26bb90;
        case 0x26bbe4u: goto label_26bbe4;
        case 0x26bc30u: goto label_26bc30;
        case 0x26bc78u: goto label_26bc78;
        case 0x26bc80u: goto label_26bc80;
        case 0x26bc98u: goto label_26bc98;
        case 0x26bce8u: goto label_26bce8;
        case 0x26bcf8u: goto label_26bcf8;
        case 0x26bd28u: goto label_26bd28;
        case 0x26bd8cu: goto label_26bd8c;
        case 0x26bddcu: goto label_26bddc;
        case 0x26be70u: goto label_26be70;
        case 0x26be78u: goto label_26be78;
        case 0x26be80u: goto label_26be80;
        case 0x26be98u: goto label_26be98;
        case 0x26bea0u: goto label_26bea0;
        case 0x26bea8u: goto label_26bea8;
        case 0x26beb8u: goto label_26beb8;
        case 0x26beccu: goto label_26becc;
        case 0x26bf14u: goto label_26bf14;
        case 0x26bf20u: goto label_26bf20;
        case 0x26bfe4u: goto label_26bfe4;
        case 0x26c05cu: goto label_26c05c;
        case 0x26c070u: goto label_26c070;
        case 0x26c0a0u: goto label_26c0a0;
        case 0x26c0e0u: goto label_26c0e0;
        case 0x26c120u: goto label_26c120;
        case 0x26c168u: goto label_26c168;
        case 0x26c170u: goto label_26c170;
        case 0x26c188u: goto label_26c188;
        case 0x26c190u: goto label_26c190;
        default: break;
    }

    ctx->pc = 0x26abb0u;

    // 0x26abb0: 0x27bdf700  addiu       $sp, $sp, -0x900
    ctx->pc = 0x26abb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964992));
    // 0x26abb4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26abb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26abb8: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x26abb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x26abbc: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x26abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x26abc0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x26abc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x26abc4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x26abc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x26abc8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x26abc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x26abcc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26abccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26abd0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26abd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26abd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26abd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26abd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26abd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26abdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26abdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26abe0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26abe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26abe4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x26abe4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x26abe8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x26abe8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26abec: 0x904221b8  lbu         $v0, 0x21B8($v0)
    ctx->pc = 0x26abecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x26abf0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x26ABF0u;
    {
        const bool branch_taken_0x26abf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26ABF0u;
        // 0x26abf4: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26abf0) {
            ctx->pc = 0x26AC7Cu;
            goto label_26ac7c;
        }
    }
    ctx->pc = 0x26ABF8u;
    // 0x26abf8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26abf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26abfc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26abfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ac00: 0xa04021b8  sb          $zero, 0x21B8($v0)
    ctx->pc = 0x26ac00u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B8u, _value); } while (0);
    // 0x26ac04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ac04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ac08: 0xa06021c8  sb          $zero, 0x21C8($v1)
    ctx->pc = 0x26ac08u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721C8u, _value); } while (0);
    // 0x26ac0c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ac0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ac10: 0xa04021b9  sb          $zero, 0x21B9($v0)
    ctx->pc = 0x26ac10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B9u, _value); } while (0);
    // 0x26ac14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ac14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ac18: 0xa06021c9  sb          $zero, 0x21C9($v1)
    ctx->pc = 0x26ac18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721C9u, _value); } while (0);
    // 0x26ac1c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ac20: 0xa04021ba  sb          $zero, 0x21BA($v0)
    ctx->pc = 0x26ac20u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721BAu, _value); } while (0);
    // 0x26ac24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ac28: 0xa06021ca  sb          $zero, 0x21CA($v1)
    ctx->pc = 0x26ac28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721CAu, _value); } while (0);
    // 0x26ac2c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ac2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ac30: 0xa04021bb  sb          $zero, 0x21BB($v0)
    ctx->pc = 0x26ac30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721BBu, _value); } while (0);
    // 0x26ac34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ac34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ac38: 0xa06021cb  sb          $zero, 0x21CB($v1)
    ctx->pc = 0x26ac38u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5721CBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721CBu, _value); } while (0);
    // 0x26ac3c: 0x904221e1  lbu         $v0, 0x21E1($v0)
    ctx->pc = 0x26ac3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721E1u));
    // 0x26ac40: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x26ac40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x26ac44: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x26AC44u;
    {
        const bool branch_taken_0x26ac44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x26ac44) {
            ctx->pc = 0x26AC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AC44u;
            // 0x26ac48: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AC60u;
            goto label_26ac60;
        }
    }
    ctx->pc = 0x26AC4Cu;
    // 0x26ac4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ac50: 0x904221e2  lbu         $v0, 0x21E2($v0)
    ctx->pc = 0x26ac50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721E2u));
    // 0x26ac54: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x26AC54u;
    {
        const bool branch_taken_0x26ac54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26ac54) {
            ctx->pc = 0x26AC60u;
            goto label_26ac60;
        }
    }
    ctx->pc = 0x26AC5Cu;
    // 0x26ac5c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x26ac5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26ac60:
    // 0x26ac60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ac60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ac64: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x26ac64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26ac68: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x26ac68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x26ac6c: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26AC6Cu;
    {
        const bool branch_taken_0x26ac6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x26ac6c) {
            ctx->pc = 0x26AC70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AC6Cu;
            // 0x26ac70: 0x92900012  lbu         $s0, 0x12($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AC84u;
            goto label_26ac84;
        }
    }
    ctx->pc = 0x26AC74u;
    // 0x26ac74: 0x100004aa  b           . + 4 + (0x4AA << 2)
    ctx->pc = 0x26AC74u;
    {
        const bool branch_taken_0x26ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC74u;
        // 0x26ac78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac74) {
            ctx->pc = 0x26BF20u;
            goto label_26bf20;
        }
    }
    ctx->pc = 0x26AC7Cu;
label_26ac7c:
    // 0x26ac7c: 0x100004a8  b           . + 4 + (0x4A8 << 2)
    ctx->pc = 0x26AC7Cu;
    {
        const bool branch_taken_0x26ac7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AC7Cu;
        // 0x26ac80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ac7c) {
            ctx->pc = 0x26BF20u;
            goto label_26bf20;
        }
    }
    ctx->pc = 0x26AC84u;
label_26ac84:
    // 0x26ac84: 0xc2e5c94  jal         func_B97250
    ctx->pc = 0x26AC84u;
    SET_GPR_U32(ctx, 31, 0x26AC8Cu);
    ctx->pc = 0x26AC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26AC84u;
    // 0x26ac88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB97250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB97250u, 0x26AC84u, 0x26AC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26AC8Cu;
label_26ac8c:
    // 0x26ac8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ac90: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x26ac90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26ac94: 0x2463e1f0  addiu       $v1, $v1, -0x1E10
    ctx->pc = 0x26ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959600));
    // 0x26ac98: 0x90640012  lbu         $a0, 0x12($v1)
    ctx->pc = 0x26ac98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x56E202u));
    // 0x26ac9c: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26AC9Cu;
    {
        const bool branch_taken_0x26ac9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x26ac9c) {
            ctx->pc = 0x26ACACu;
            goto label_26acac;
        }
    }
    ctx->pc = 0x26ACA4u;
    // 0x26aca4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26aca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26aca8: 0x2463fab0  addiu       $v1, $v1, -0x550
    ctx->pc = 0x26aca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965936));
label_26acac:
    // 0x26acac: 0x3c080057  lui         $t0, 0x57
    ctx->pc = 0x26acacu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)87 << 16));
    // 0x26acb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26acb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26acb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26acb8: 0x25082380  addiu       $t0, $t0, 0x2380
    ctx->pc = 0x26acb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 9088));
label_26acbc:
    // 0x26acbc: 0x90690012  lbu         $t1, 0x12($v1)
    ctx->pc = 0x26acbcu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x26acc0: 0x90670011  lbu         $a3, 0x11($v1)
    ctx->pc = 0x26acc0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x26acc4: 0x93100  sll         $a2, $t1, 4
    ctx->pc = 0x26acc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x26acc8: 0xc94823  subu        $t1, $a2, $t1
    ctx->pc = 0x26acc8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x26accc: 0x73100  sll         $a2, $a3, 4
    ctx->pc = 0x26acccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x26acd0: 0xc73823  subu        $a3, $a2, $a3
    ctx->pc = 0x26acd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x26acd4: 0x930c0  sll         $a2, $t1, 3
    ctx->pc = 0x26acd4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x26acd8: 0xc94823  subu        $t1, $a2, $t1
    ctx->pc = 0x26acd8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x26acdc: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x26acdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x26ace0: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x26ace0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x26ace4: 0x93a00  sll         $a3, $t1, 8
    ctx->pc = 0x26ace4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 9), 8));
    // 0x26ace8: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x26ace8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26acec: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x26acecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x26acf0: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x26acf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x26acf4: 0x90c600d4  lbu         $a2, 0xD4($a2)
    ctx->pc = 0x26acf4u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 212)));
    // 0x26acf8: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x26ACF8u;
    {
        const bool branch_taken_0x26acf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x26acf8) {
            ctx->pc = 0x26AD08u;
            goto label_26ad08;
        }
    }
    ctx->pc = 0x26AD00u;
    // 0x26ad00: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26ad00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26ad04: 0x0  nop
    ctx->pc = 0x26ad04u;
    // NOP
label_26ad08:
    // 0x26ad08: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x26ad08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26ad0c: 0x28a6000b  slti        $a2, $a1, 0xB
    ctx->pc = 0x26ad0cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x26ad10: 0x14c0ffea  bnez        $a2, . + 4 + (-0x16 << 2)
    ctx->pc = 0x26AD10u;
    {
        const bool branch_taken_0x26ad10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x26AD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD10u;
        // 0x26ad14: 0x24630240  addiu       $v1, $v1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ad10) {
            ctx->pc = 0x26ACBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26acbc;
        }
    }
    ctx->pc = 0x26AD18u;
    // 0x26ad18: 0x28830008  slti        $v1, $a0, 0x8
    ctx->pc = 0x26ad18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26ad1c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26AD1Cu;
    {
        const bool branch_taken_0x26ad1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ad1c) {
            ctx->pc = 0x26AD2Cu;
            goto label_26ad2c;
        }
    }
    ctx->pc = 0x26AD24u;
    // 0x26ad24: 0x401826  xor         $v1, $v0, $zero
    ctx->pc = 0x26ad24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x26ad28: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x26ad28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_26ad2c:
    // 0x26ad2c: 0x5460047c  bnel        $v1, $zero, . + 4 + (0x47C << 2)
    ctx->pc = 0x26AD2Cu;
    {
        const bool branch_taken_0x26ad2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ad2c) {
            ctx->pc = 0x26AD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AD2Cu;
            // 0x26ad30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BF20u;
            goto label_26bf20;
        }
    }
    ctx->pc = 0x26AD34u;
    // 0x26ad34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ad34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ad38: 0x904215bb  lbu         $v0, 0x15BB($v0)
    ctx->pc = 0x26ad38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715BBu));
    // 0x26ad3c: 0x50400478  beql        $v0, $zero, . + 4 + (0x478 << 2)
    ctx->pc = 0x26AD3Cu;
    {
        const bool branch_taken_0x26ad3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ad3c) {
            ctx->pc = 0x26AD40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AD3Cu;
            // 0x26ad40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BF20u;
            goto label_26bf20;
        }
    }
    ctx->pc = 0x26AD44u;
    // 0x26ad44: 0x92830016  lbu         $v1, 0x16($s4)
    ctx->pc = 0x26ad44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x26ad48: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x26ad48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x26ad4c: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26AD4Cu;
    {
        const bool branch_taken_0x26ad4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ad4c) {
            ctx->pc = 0x26AD88u;
            goto label_26ad88;
        }
    }
    ctx->pc = 0x26AD54u;
    // 0x26ad54: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x26ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x26ad58: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26AD58u;
    {
        const bool branch_taken_0x26ad58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ad58) {
            ctx->pc = 0x26AD88u;
            goto label_26ad88;
        }
    }
    ctx->pc = 0x26AD60u;
    // 0x26ad60: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x26ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x26ad64: 0x240202aa  addiu       $v0, $zero, 0x2AA
    ctx->pc = 0x26ad64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 682));
    // 0x26ad68: 0x94630030  lhu         $v1, 0x30($v1)
    ctx->pc = 0x26ad68u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26ad6c: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x26AD6Cu;
    {
        const bool branch_taken_0x26ad6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26ad6c) {
            ctx->pc = 0x26AD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26AD6Cu;
            // 0x26ad70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26AD78u;
            goto label_26ad78;
        }
    }
    ctx->pc = 0x26AD74u;
    // 0x26ad74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26ad74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26ad78:
    // 0x26ad78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26AD78u;
    {
        const bool branch_taken_0x26ad78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ad78) {
            ctx->pc = 0x26AD88u;
            goto label_26ad88;
        }
    }
    ctx->pc = 0x26AD80u;
    // 0x26ad80: 0x10000467  b           . + 4 + (0x467 << 2)
    ctx->pc = 0x26AD80u;
    {
        const bool branch_taken_0x26ad80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AD80u;
        // 0x26ad84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ad80) {
            ctx->pc = 0x26BF20u;
            goto label_26bf20;
        }
    }
    ctx->pc = 0x26AD88u;
label_26ad88:
    // 0x26ad88: 0x92870012  lbu         $a3, 0x12($s4)
    ctx->pc = 0x26ad88u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26ad8c: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26ad8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26ad90: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26ad90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26ad94: 0x92850011  lbu         $a1, 0x11($s4)
    ctx->pc = 0x26ad94u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26ad98: 0x24c62470  addiu       $a2, $a2, 0x2470
    ctx->pc = 0x26ad98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9328));
    // 0x26ad9c: 0x24842160  addiu       $a0, $a0, 0x2160
    ctx->pc = 0x26ad9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8544));
    // 0x26ada0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x26ada0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26ada4: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x26ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x26ada8: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x26ada8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x26adac: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x26adacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x26adb0: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x26adb0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26adb4: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x26adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x26adb8: 0x473823  subu        $a3, $v0, $a3
    ctx->pc = 0x26adb8u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x26adbc: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x26adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x26adc0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x26adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x26adc4: 0x72a00  sll         $a1, $a3, 8
    ctx->pc = 0x26adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x26adc8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26adcc: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x26adccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x26add0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x26add0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_26add4:
    // 0x26add4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x26add4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26add8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26add8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26addc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26addcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26ade0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26ade4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26ade4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26ade8: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26ADE8u;
    {
        const bool branch_taken_0x26ade8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26ade8) {
            ctx->pc = 0x26ADD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26add4;
        }
    }
    ctx->pc = 0x26ADF0u;
    // 0x26adf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26adf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26adf4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26adf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26adf8: 0x904b21c8  lbu         $t3, 0x21C8($v0)
    ctx->pc = 0x26adf8u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)FAST_READ8(0x5721C8u));
    // 0x26adfc: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x26adfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x26ae00: 0xc46121cc  lwc1        $f1, 0x21CC($v1)
    ctx->pc = 0x26ae00u;
    { uint32_t bits = FAST_READ32(0x5721CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26ae04: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26ae04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26ae08: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26ae08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26ae0c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26ae0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26ae10: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x26ae10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x26ae14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae18: 0xa0eb219c  sb          $t3, 0x219C($a3)
    ctx->pc = 0x26ae18u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x57219Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57219Cu, _value); } while (0);
    // 0x26ae1c: 0x904a21c9  lbu         $t2, 0x21C9($v0)
    ctx->pc = 0x26ae1cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x5721C9u));
    // 0x26ae20: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ae20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ae24: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae28: 0xa0aa219d  sb          $t2, 0x219D($a1)
    ctx->pc = 0x26ae28u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x57219Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57219Du, _value); } while (0);
    // 0x26ae2c: 0x904921ca  lbu         $t1, 0x21CA($v0)
    ctx->pc = 0x26ae2cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x5721CAu));
    // 0x26ae30: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26ae34: 0xe4a121a0  swc1        $f1, 0x21A0($a1)
    ctx->pc = 0x26ae34u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5721A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5721A0u, _value); } while (0); }
    // 0x26ae38: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26ae38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26ae3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae40: 0xa0c9219e  sb          $t1, 0x219E($a2)
    ctx->pc = 0x26ae40u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x57219Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57219Eu, _value); } while (0);
    // 0x26ae44: 0x904821cb  lbu         $t0, 0x21CB($v0)
    ctx->pc = 0x26ae44u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5721CBu));
    // 0x26ae48: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26ae48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26ae4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae50: 0xa088219f  sb          $t0, 0x219F($a0)
    ctx->pc = 0x26ae50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x57219Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57219Fu, _value); } while (0);
    // 0x26ae54: 0xc44021d0  lwc1        $f0, 0x21D0($v0)
    ctx->pc = 0x26ae54u;
    { uint32_t bits = FAST_READ32(0x5721D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ae58: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26ae58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26ae5c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae60: 0x904a21b8  lbu         $t2, 0x21B8($v0)
    ctx->pc = 0x26ae60u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x26ae64: 0xe46021a4  swc1        $f0, 0x21A4($v1)
    ctx->pc = 0x26ae64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5721A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5721A4u, _value); } while (0); }
    // 0x26ae68: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ae6c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae70: 0xa08a21a8  sb          $t2, 0x21A8($a0)
    ctx->pc = 0x26ae70u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x5721A8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721A8u, _value); } while (0);
    // 0x26ae74: 0x904921b9  lbu         $t1, 0x21B9($v0)
    ctx->pc = 0x26ae74u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x5721B9u));
    // 0x26ae78: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26ae78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26ae7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae80: 0xa06921a9  sb          $t1, 0x21A9($v1)
    ctx->pc = 0x26ae80u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x5721A9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721A9u, _value); } while (0);
    // 0x26ae84: 0x904821ba  lbu         $t0, 0x21BA($v0)
    ctx->pc = 0x26ae84u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x5721BAu));
    // 0x26ae88: 0x3c090039  lui         $t1, 0x39
    ctx->pc = 0x26ae88u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)57 << 16));
    // 0x26ae8c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26ae8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26ae90: 0x2529df90  addiu       $t1, $t1, -0x2070
    ctx->pc = 0x26ae90u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294958992));
    // 0x26ae94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26ae94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26ae98: 0xa0c821aa  sb          $t0, 0x21AA($a2)
    ctx->pc = 0x26ae98u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5721AAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721AAu, _value); } while (0);
    // 0x26ae9c: 0x904721bb  lbu         $a3, 0x21BB($v0)
    ctx->pc = 0x26ae9cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x5721BBu));
    // 0x26aea0: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26aea0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26aea4: 0x24c62448  addiu       $a2, $a2, 0x2448
    ctx->pc = 0x26aea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9288));
    // 0x26aea8: 0x27a80300  addiu       $t0, $sp, 0x300
    ctx->pc = 0x26aea8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
    // 0x26aeac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26aeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26aeb0: 0xa0a721ab  sb          $a3, 0x21AB($a1)
    ctx->pc = 0x26aeb0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5721ABu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721ABu, _value); } while (0);
    // 0x26aeb4: 0xc44121bc  lwc1        $f1, 0x21BC($v0)
    ctx->pc = 0x26aeb4u;
    { uint32_t bits = FAST_READ32(0x5721BCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26aeb8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26aeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26aebc: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x26aebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x26aec0: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x26aec0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26aec4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26aec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26aec8: 0xc44021c0  lwc1        $f0, 0x21C0($v0)
    ctx->pc = 0x26aec8u;
    { uint32_t bits = FAST_READ32(0x5721C0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26aecc: 0xe48121ac  swc1        $f1, 0x21AC($a0)
    ctx->pc = 0x26aeccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5721ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5721ACu, _value); } while (0); }
    // 0x26aed0: 0xe46021b0  swc1        $f0, 0x21B0($v1)
    ctx->pc = 0x26aed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5721B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5721B0u, _value); } while (0); }
    // 0x26aed4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26aed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26aed8: 0x928a0012  lbu         $t2, 0x12($s4)
    ctx->pc = 0x26aed8u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26aedc: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x26aedcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26aee0: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x26aee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x26aee4: 0x6a5023  subu        $t2, $v1, $t2
    ctx->pc = 0x26aee4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x26aee8: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26aee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26aeec: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26aeecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26aef0: 0xa18c0  sll         $v1, $t2, 3
    ctx->pc = 0x26aef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x26aef4: 0x6a5023  subu        $t2, $v1, $t2
    ctx->pc = 0x26aef4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x26aef8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26aef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26aefc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26aefcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26af00: 0xa2200  sll         $a0, $t2, 8
    ctx->pc = 0x26af00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 8));
    // 0x26af04: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26af04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26af08: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x26af08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x26af0c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26af10: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x26af10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26af14: 0xa04321b4  sb          $v1, 0x21B4($v0)
    ctx->pc = 0x26af14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8628), (uint8_t)GPR_U32(ctx, 3));
    // 0x26af18: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x26af18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26af1c: 0x92830012  lbu         $v1, 0x12($s4)
    ctx->pc = 0x26af1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26af20: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x26af20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26af24: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x26af24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26af28: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26af28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26af2c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26af2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26af30: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x26af30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26af34: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x26af34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x26af38: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26af38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26af3c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26af3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26af40: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26af40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26af44: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x26af44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x26af48: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x26af48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x26af4c: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x26af4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26af50: 0x249300f0  addiu       $s3, $a0, 0xF0
    ctx->pc = 0x26af50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x26af54: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x26af54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x26af58: 0x26760010  addiu       $s6, $s3, 0x10
    ctx->pc = 0x26af58u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x26af5c: 0x7fa500b0  sq          $a1, 0xB0($sp)
    ctx->pc = 0x26af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 5));
label_26af60:
    // 0x26af60: 0x85260000  lh          $a2, 0x0($t1)
    ctx->pc = 0x26af60u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x26af64: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x26af64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x26af68: 0x85250002  lh          $a1, 0x2($t1)
    ctx->pc = 0x26af68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x26af6c: 0xa5060000  sh          $a2, 0x0($t0)
    ctx->pc = 0x26af6cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x26af70: 0xa5050002  sh          $a1, 0x2($t0)
    ctx->pc = 0x26af70u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x26af74: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x26af74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x26af78: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26AF78u;
    {
        const bool branch_taken_0x26af78 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x26AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AF78u;
        // 0x26af7c: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26af78) {
            ctx->pc = 0x26AF60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26af60;
        }
    }
    ctx->pc = 0x26AF80u;
    // 0x26af80: 0x3c080039  lui         $t0, 0x39
    ctx->pc = 0x26af80u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)57 << 16));
    // 0x26af84: 0x27a70280  addiu       $a3, $sp, 0x280
    ctx->pc = 0x26af84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
    // 0x26af88: 0x2508dfe0  addiu       $t0, $t0, -0x2020
    ctx->pc = 0x26af88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959072));
    // 0x26af8c: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x26af8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26af90:
    // 0x26af90: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x26af90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26af94: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x26af94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x26af98: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x26af98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x26af9c: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x26af9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x26afa0: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26afa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26afa4: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26AFA4u;
    {
        const bool branch_taken_0x26afa4 = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x26afa4) {
            ctx->pc = 0x26AF90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26af90;
        }
    }
    ctx->pc = 0x26AFACu;
    // 0x26afac: 0x92670001  lbu         $a3, 0x1($s3)
    ctx->pc = 0x26afacu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x26afb0: 0x26700002  addiu       $s0, $s3, 0x2
    ctx->pc = 0x26afb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x26afb4: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x26afb4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x26afb8: 0x73040  sll         $a2, $a3, 1
    ctx->pc = 0x26afb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x26afbc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x26afbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x26afc0: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x26afc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x26afc4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x26afc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x26afc8: 0xdd3021  addu        $a2, $a2, $sp
    ctx->pc = 0x26afc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 29)));
    // 0x26afcc: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x26afccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x26afd0: 0x94a50300  lhu         $a1, 0x300($a1)
    ctx->pc = 0x26afd0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 768)));
    // 0x26afd4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26AFD4u;
    {
        const bool branch_taken_0x26afd4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x26AFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFD4u;
        // 0x26afd8: 0x26750001  addiu       $s5, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26afd4) {
            ctx->pc = 0x26AFE8u;
            goto label_26afe8;
        }
    }
    ctx->pc = 0x26AFDCu;
    // 0x26afdc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x26afdcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26afe0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26AFE0u;
    {
        const bool branch_taken_0x26afe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26AFE0u;
        // 0x26afe4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26afe0) {
            ctx->pc = 0x26B004u;
            goto label_26b004;
        }
    }
    ctx->pc = 0x26AFE8u;
label_26afe8:
    // 0x26afe8: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x26afe8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x26afec: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x26afecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x26aff0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x26aff0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x26aff4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x26aff4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26aff8: 0x0  nop
    ctx->pc = 0x26aff8u;
    // NOP
    // 0x26affc: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26affcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26b000: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26b000u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26b004:
    // 0x26b004: 0x92660000  lbu         $a2, 0x0($s3)
    ctx->pc = 0x26b004u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26b008: 0x3c054f00  lui         $a1, 0x4F00
    ctx->pc = 0x26b008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20224 << 16));
    // 0x26b00c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x26b00cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b010: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x26b010u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x26b014: 0xbd2821  addu        $a1, $a1, $sp
    ctx->pc = 0x26b014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 29)));
    // 0x26b018: 0xc4a10280  lwc1        $f1, 0x280($a1)
    ctx->pc = 0x26b018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26b01c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26b01cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26b020: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26b020u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b024: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26B024u;
    {
        const bool branch_taken_0x26b024 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b024) {
            ctx->pc = 0x26B028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B024u;
            // 0x26b028: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B03Cu;
            goto label_26b03c;
        }
    }
    ctx->pc = 0x26B02Cu;
    // 0x26b02c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b02cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b030: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x26b030u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x26b034: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B034u;
    {
        const bool branch_taken_0x26b034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B034u;
        // 0x26b038: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b034) {
            ctx->pc = 0x26B054u;
            goto label_26b054;
        }
    }
    ctx->pc = 0x26B03Cu;
label_26b03c:
    // 0x26b03c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x26b03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x26b040: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b040u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b044: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x26b044u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x26b048: 0x0  nop
    ctx->pc = 0x26b048u;
    // NOP
    // 0x26b04c: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x26b04cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x26b050: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x26b050u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_26b054:
    // 0x26b054: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x26b054u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x26b058: 0x58a00005  blezl       $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26B058u;
    {
        const bool branch_taken_0x26b058 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x26b058) {
            ctx->pc = 0x26B05Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B058u;
            // 0x26b05c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B070u;
            goto label_26b070;
        }
    }
    ctx->pc = 0x26B060u;
    // 0x26b060: 0x28a10015  slti        $at, $a1, 0x15
    ctx->pc = 0x26b060u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26b064: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B064u;
    {
        const bool branch_taken_0x26b064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b064) {
            ctx->pc = 0x26B068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B064u;
            // 0x26b068: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B070u;
            goto label_26b070;
        }
    }
    ctx->pc = 0x26B06Cu;
    // 0x26b06c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x26b06cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26b070:
    // 0x26b070: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26b070u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26b074: 0x24a52445  addiu       $a1, $a1, 0x2445
    ctx->pc = 0x26b074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9285));
    // 0x26b078: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x26b078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x26b07c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x26b07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26b080: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x26b080u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b084: 0x6420001  bltzl       $s2, . + 4 + (0x1 << 2)
    ctx->pc = 0x26B084u;
    {
        const bool branch_taken_0x26b084 = (GPR_S64(ctx, 18) < 0);
        if (branch_taken_0x26b084) {
            ctx->pc = 0x26B088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B084u;
            // 0x26b088: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B08Cu;
            goto label_26b08c;
        }
    }
    ctx->pc = 0x26B08Cu;
label_26b08c:
    // 0x26b08c: 0x324200ff  andi        $v0, $s2, 0xFF
    ctx->pc = 0x26b08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x26b090: 0x28410064  slti        $at, $v0, 0x64
    ctx->pc = 0x26b090u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x26b094: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B094u;
    {
        const bool branch_taken_0x26b094 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b094) {
            ctx->pc = 0x26B0A0u;
            goto label_26b0a0;
        }
    }
    ctx->pc = 0x26B09Cu;
    // 0x26b09c: 0x64120063  daddiu      $s2, $zero, 0x63
    ctx->pc = 0x26b09cu;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)99);
label_26b0a0:
    // 0x26b0a0: 0x90830084  lbu         $v1, 0x84($a0)
    ctx->pc = 0x26b0a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x26b0a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x26b0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26b0a8: 0x93868134  lbu         $a2, -0x7ECC($gp)
    ctx->pc = 0x26b0a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934836)));
    // 0x26b0ac: 0x93858135  lbu         $a1, -0x7ECB($gp)
    ctx->pc = 0x26b0acu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934837)));
    // 0x26b0b0: 0x93848136  lbu         $a0, -0x7ECA($gp)
    ctx->pc = 0x26b0b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934838)));
    // 0x26b0b4: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x26b0b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x26b0b8: 0x31fbe  dsrl32      $v1, $v1, 30
    ctx->pc = 0x26b0b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x26b0bc: 0xa3a608fc  sb          $a2, 0x8FC($sp)
    ctx->pc = 0x26b0bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2300), (uint8_t)GPR_U32(ctx, 6));
    // 0x26b0c0: 0xa3a508fd  sb          $a1, 0x8FD($sp)
    ctx->pc = 0x26b0c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2301), (uint8_t)GPR_U32(ctx, 5));
    // 0x26b0c4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26b0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26b0c8: 0xa3a408fe  sb          $a0, 0x8FE($sp)
    ctx->pc = 0x26b0c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2302), (uint8_t)GPR_U32(ctx, 4));
    // 0x26b0cc: 0x906308fc  lbu         $v1, 0x8FC($v1)
    ctx->pc = 0x26b0ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2300)));
    // 0x26b0d0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x26b0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x26b0d4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x26B0D4u;
    {
        const bool branch_taken_0x26b0d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b0d4) {
            ctx->pc = 0x26B110u;
            goto label_26b110;
        }
    }
    ctx->pc = 0x26B0DCu;
    // 0x26b0dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26b0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b0e0: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26B0E0u;
    {
        const bool branch_taken_0x26b0e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b0e0) {
            ctx->pc = 0x26B0E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B0E0u;
            // 0x26b0e4: 0x3c024270  lui         $v0, 0x4270 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B104u;
            goto label_26b104;
        }
    }
    ctx->pc = 0x26B0E8u;
    // 0x26b0e8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26B0E8u;
    {
        const bool branch_taken_0x26b0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b0e8) {
            ctx->pc = 0x26B0F8u;
            goto label_26b0f8;
        }
    }
    ctx->pc = 0x26B0F0u;
    // 0x26b0f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26B0F0u;
    {
        const bool branch_taken_0x26b0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0F0u;
        // 0x26b0f4: 0x3c0242f0  lui         $v0, 0x42F0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b0f0) {
            ctx->pc = 0x26B114u;
            goto label_26b114;
        }
    }
    ctx->pc = 0x26B0F8u;
label_26b0f8:
    // 0x26b0f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x26b0f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b0fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B0FCu;
    {
        const bool branch_taken_0x26b0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B0FCu;
        // 0x26b100: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b0fc) {
            ctx->pc = 0x26B11Cu;
            goto label_26b11c;
        }
    }
    ctx->pc = 0x26B104u;
label_26b104:
    // 0x26b104: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x26b104u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26b108: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26B108u;
    {
        const bool branch_taken_0x26b108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b108) {
            ctx->pc = 0x26B118u;
            goto label_26b118;
        }
    }
    ctx->pc = 0x26B110u;
label_26b110:
    // 0x26b110: 0x3c0242f0  lui         $v0, 0x42F0
    ctx->pc = 0x26b110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17136 << 16));
label_26b114:
    // 0x26b114: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x26b114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_26b118:
    // 0x26b118: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x26b118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_26b11c:
    // 0x26b11c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B11Cu;
    SET_GPR_U32(ctx, 31, 0x26B124u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B11Cu, 0x26B124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B124u;
label_26b124:
    // 0x26b124: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x26b124u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26b128: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b12c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26b12cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26b130: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x26b130u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26b134: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x26b134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x26b138: 0x3c024396  lui         $v0, 0x4396
    ctx->pc = 0x26b138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17302 << 16));
    // 0x26b13c: 0x24a52468  addiu       $a1, $a1, 0x2468
    ctx->pc = 0x26b13cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9320));
    // 0x26b140: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x26b140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26b144: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26b144u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26b148: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x26b148u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26b14c: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26b14cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26b150: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26b150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26b154: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26b154u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b158: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x26b158u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x26b15c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x26b15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x26b160: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26b160u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26b164: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26b164u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b168: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26b168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26b16c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26b16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26b170: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x26b170u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26b174: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x26b174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x26b178: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x26b178u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b17c: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x26b17cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x26b180: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x26b180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x26b184: 0x46800120  cvt.s.w     $f4, $f0
    ctx->pc = 0x26b184u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x26b188: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x26b188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x26b18c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x26b18cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x26b190: 0x0  nop
    ctx->pc = 0x26b190u;
    // NOP
    // 0x26b194: 0x1010  mfhi        $v0
    ctx->pc = 0x26b194u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x26b198: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26b198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26b19c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b19cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b1a0: 0x0  nop
    ctx->pc = 0x26b1a0u;
    // NOP
    // 0x26b1a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26b1a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26b1a8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x26b1a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x26b1ac: 0x6400004  bltz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x26B1ACu;
    {
        const bool branch_taken_0x26b1ac = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x26B1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1ACu;
        // 0x26b1b0: 0x4600a040  add.s       $f1, $f20, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b1ac) {
            ctx->pc = 0x26B1C0u;
            goto label_26b1c0;
        }
    }
    ctx->pc = 0x26B1B4u;
    // 0x26b1b4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x26b1b4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b1b8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26B1B8u;
    {
        const bool branch_taken_0x26b1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B1B8u;
        // 0x26b1bc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b1b8) {
            ctx->pc = 0x26B1DCu;
            goto label_26b1dc;
        }
    }
    ctx->pc = 0x26B1C0u;
label_26b1c0:
    // 0x26b1c0: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x26b1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x26b1c4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x26b1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x26b1c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26b1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26b1cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26b1ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b1d0: 0x0  nop
    ctx->pc = 0x26b1d0u;
    // NOP
    // 0x26b1d4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26b1d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26b1d8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x26b1d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_26b1dc:
    // 0x26b1dc: 0x460100c0  add.s       $f3, $f0, $f1
    ctx->pc = 0x26b1dcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x26b1e0: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x26b1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x26b1e4: 0x3c024413  lui         $v0, 0x4413
    ctx->pc = 0x26b1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17427 << 16));
    // 0x26b1e8: 0x24042710  addiu       $a0, $zero, 0x2710
    ctx->pc = 0x26b1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x26b1ec: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x26b1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x26b1f0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x26b1f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26b1f4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26b1f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26b1f8: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x26b1f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x26b1fc: 0x4604289c  madd.s      $f2, $f5, $f4
    ctx->pc = 0x26b1fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[4]));
    // 0x26b200: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26b200u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26b204: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b204u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b208: 0x0  nop
    ctx->pc = 0x26b208u;
    // NOP
    // 0x26b20c: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x26b20cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26b210: 0x0  nop
    ctx->pc = 0x26b210u;
    // NOP
    // 0x26b214: 0x0  nop
    ctx->pc = 0x26b214u;
    // NOP
    // 0x26b218: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B218u;
    SET_GPR_U32(ctx, 31, 0x26B220u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B218u, 0x26B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B220u;
label_26b220:
    // 0x26b220: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b220u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b224: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26b224u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26b228: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x26b228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26b22c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B22Cu;
    SET_GPR_U32(ctx, 31, 0x26B234u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B22Cu, 0x26B234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B234u;
label_26b234:
    // 0x26b234: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x26b234u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x26b238: 0x502000d3  beql        $at, $zero, . + 4 + (0xD3 << 2)
    ctx->pc = 0x26B238u;
    {
        const bool branch_taken_0x26b238 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b238) {
            ctx->pc = 0x26B23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B238u;
            // 0x26b23c: 0x3c024120  lui         $v0, 0x4120 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B588u;
            goto label_26b588;
        }
    }
    ctx->pc = 0x26B240u;
label_26b240:
    // 0x26b240: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x26b240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x26b244: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b244u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b248: 0x0  nop
    ctx->pc = 0x26b248u;
    // NOP
    // 0x26b24c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x26b24cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b250: 0x45030027  bc1tl       . + 4 + (0x27 << 2)
    ctx->pc = 0x26B250u;
    {
        const bool branch_taken_0x26b250 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b250) {
            ctx->pc = 0x26B254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B250u;
            // 0x26b254: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B2F0u;
            goto label_26b2f0;
        }
    }
    ctx->pc = 0x26B258u;
    // 0x26b258: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x26b258u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b25c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x26B25Cu;
    {
        const bool branch_taken_0x26b25c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b25c) {
            ctx->pc = 0x26B284u;
            goto label_26b284;
        }
    }
    ctx->pc = 0x26B264u;
    // 0x26b264: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26b264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26b268: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b26c: 0x0  nop
    ctx->pc = 0x26b26cu;
    // NOP
    // 0x26b270: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x26b270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b274: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x26B274u;
    {
        const bool branch_taken_0x26b274 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b274) {
            ctx->pc = 0x26B284u;
            goto label_26b284;
        }
    }
    ctx->pc = 0x26B27Cu;
    // 0x26b27c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x26B27Cu;
    {
        const bool branch_taken_0x26b27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B27Cu;
        // 0x26b280: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b27c) {
            ctx->pc = 0x26B2F0u;
            goto label_26b2f0;
        }
    }
    ctx->pc = 0x26B284u;
label_26b284:
    // 0x26b284: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26b284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26b288: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b288u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b28c: 0x0  nop
    ctx->pc = 0x26b28cu;
    // NOP
    // 0x26b290: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x26b290u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b294: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x26B294u;
    {
        const bool branch_taken_0x26b294 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b294) {
            ctx->pc = 0x26B2BCu;
            goto label_26b2bc;
        }
    }
    ctx->pc = 0x26B29Cu;
    // 0x26b29c: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x26b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x26b2a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b2a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b2a4: 0x0  nop
    ctx->pc = 0x26b2a4u;
    // NOP
    // 0x26b2a8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x26b2a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b2ac: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x26B2ACu;
    {
        const bool branch_taken_0x26b2ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b2ac) {
            ctx->pc = 0x26B2BCu;
            goto label_26b2bc;
        }
    }
    ctx->pc = 0x26B2B4u;
    // 0x26b2b4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26B2B4u;
    {
        const bool branch_taken_0x26b2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B2B4u;
        // 0x26b2b8: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b2b4) {
            ctx->pc = 0x26B2F0u;
            goto label_26b2f0;
        }
    }
    ctx->pc = 0x26B2BCu;
label_26b2bc:
    // 0x26b2bc: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x26b2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x26b2c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b2c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b2c4: 0x0  nop
    ctx->pc = 0x26b2c4u;
    // NOP
    // 0x26b2c8: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x26b2c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b2cc: 0x450000c0  bc1f        . + 4 + (0xC0 << 2)
    ctx->pc = 0x26B2CCu;
    {
        const bool branch_taken_0x26b2cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b2cc) {
            ctx->pc = 0x26B5D0u;
            goto label_26b5d0;
        }
    }
    ctx->pc = 0x26B2D4u;
    // 0x26b2d4: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x26b2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x26b2d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b2d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b2dc: 0x0  nop
    ctx->pc = 0x26b2dcu;
    // NOP
    // 0x26b2e0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x26b2e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b2e4: 0x450000ba  bc1f        . + 4 + (0xBA << 2)
    ctx->pc = 0x26B2E4u;
    {
        const bool branch_taken_0x26b2e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b2e4) {
            ctx->pc = 0x26B5D0u;
            goto label_26b5d0;
        }
    }
    ctx->pc = 0x26B2ECu;
    // 0x26b2ec: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x26b2ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26b2f0:
    // 0x26b2f0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26b2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26b2f4: 0x171840  sll         $v1, $s7, 1
    ctx->pc = 0x26b2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x26b2f8: 0x244221f0  addiu       $v0, $v0, 0x21F0
    ctx->pc = 0x26b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8688));
    // 0x26b2fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26b300: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x26b300u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26b304: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26B304u;
    {
        const bool branch_taken_0x26b304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b304) {
            ctx->pc = 0x26B31Cu;
            goto label_26b31c;
        }
    }
    ctx->pc = 0x26B30Cu;
    // 0x26b30c: 0x2a410002  slti        $at, $s2, 0x2
    ctx->pc = 0x26b30cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26b310: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B310u;
    {
        const bool branch_taken_0x26b310 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b310) {
            ctx->pc = 0x26B31Cu;
            goto label_26b31c;
        }
    }
    ctx->pc = 0x26B318u;
    // 0x26b318: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x26b318u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26b31c:
    // 0x26b31c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b320: 0x12420004  beq         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26B320u;
    {
        const bool branch_taken_0x26b320 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b320) {
            ctx->pc = 0x26B334u;
            goto label_26b334;
        }
    }
    ctx->pc = 0x26B328u;
    // 0x26b328: 0x2a420003  slti        $v0, $s2, 0x3
    ctx->pc = 0x26b328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x26b32c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26B32Cu;
    {
        const bool branch_taken_0x26b32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b32c) {
            ctx->pc = 0x26B350u;
            goto label_26b350;
        }
    }
    ctx->pc = 0x26B334u;
label_26b334:
    // 0x26b334: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x26b334u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x26b338: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x26b338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x26b33c: 0x144000a6  bnez        $v0, . + 4 + (0xA6 << 2)
    ctx->pc = 0x26B33Cu;
    {
        const bool branch_taken_0x26b33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b33c) {
            ctx->pc = 0x26B5D8u;
            goto label_26b5d8;
        }
    }
    ctx->pc = 0x26B344u;
    // 0x26b344: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26b344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26b348: 0x124200a3  beq         $s2, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x26B348u;
    {
        const bool branch_taken_0x26b348 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b348) {
            ctx->pc = 0x26B5D8u;
            goto label_26b5d8;
        }
    }
    ctx->pc = 0x26B350u;
label_26b350:
    // 0x26b350: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26b350u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26b354: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26b354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b358: 0x24c6df90  addiu       $a2, $a2, -0x2070
    ctx->pc = 0x26b358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958992));
    // 0x26b35c: 0x27a503d0  addiu       $a1, $sp, 0x3D0
    ctx->pc = 0x26b35cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 976));
    // 0x26b360: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x26b360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26b364:
    // 0x26b364: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x26b364u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26b368: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26b368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26b36c: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x26b36cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x26b370: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x26b370u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26b374: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x26b374u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26b378: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26b378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26b37c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26B37Cu;
    {
        const bool branch_taken_0x26b37c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x26B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B37Cu;
        // 0x26b380: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b37c) {
            ctx->pc = 0x26B364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b364;
        }
    }
    ctx->pc = 0x26B384u;
    // 0x26b384: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26b384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x26b388: 0x27a40350  addiu       $a0, $sp, 0x350
    ctx->pc = 0x26b388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
    // 0x26b38c: 0x24a5dfe0  addiu       $a1, $a1, -0x2020
    ctx->pc = 0x26b38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959072));
    // 0x26b390: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26b390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26b394:
    // 0x26b394: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x26b394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26b398: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26b398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26b39c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26b39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26b3a0: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26b3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b3a4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26b3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26b3a8: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26B3A8u;
    {
        const bool branch_taken_0x26b3a8 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26b3a8) {
            ctx->pc = 0x26B394u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b394;
        }
    }
    ctx->pc = 0x26B3B0u;
    // 0x26b3b0: 0x92a40000  lbu         $a0, 0x0($s5)
    ctx->pc = 0x26b3b0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26b3b4: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x26b3b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b3b8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x26b3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26b3bc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26b3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b3c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26b3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26b3c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26b3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b3c8: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26b3cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26b3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26b3d0: 0x944203d0  lhu         $v0, 0x3D0($v0)
    ctx->pc = 0x26b3d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 976)));
    // 0x26b3d4: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26B3D4u;
    {
        const bool branch_taken_0x26b3d4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26b3d4) {
            ctx->pc = 0x26B3D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B3D4u;
            // 0x26b3d8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B3E8u;
            goto label_26b3e8;
        }
    }
    ctx->pc = 0x26B3DCu;
    // 0x26b3dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b3dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b3e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B3E0u;
    {
        const bool branch_taken_0x26b3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3E0u;
        // 0x26b3e4: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b3e0) {
            ctx->pc = 0x26B400u;
            goto label_26b400;
        }
    }
    ctx->pc = 0x26B3E8u;
label_26b3e8:
    // 0x26b3e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26b3e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26b3ec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26b3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26b3f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26b3f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b3f4: 0x0  nop
    ctx->pc = 0x26b3f4u;
    // NOP
    // 0x26b3f8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26b3f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26b3fc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26b3fcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26b400:
    // 0x26b400: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x26b400u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26b404: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26b404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26b408: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b40c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26b40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b410: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26b410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26b414: 0xc4410350  lwc1        $f1, 0x350($v0)
    ctx->pc = 0x26b414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26b418: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26b418u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26b41c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26b41cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b420: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26B420u;
    {
        const bool branch_taken_0x26b420 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b420) {
            ctx->pc = 0x26B424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B420u;
            // 0x26b424: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B438u;
            goto label_26b438;
        }
    }
    ctx->pc = 0x26B428u;
    // 0x26b428: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b428u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b42c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26b42cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26b430: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B430u;
    {
        const bool branch_taken_0x26b430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B430u;
        // 0x26b434: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b430) {
            ctx->pc = 0x26B450u;
            goto label_26b450;
        }
    }
    ctx->pc = 0x26B438u;
label_26b438:
    // 0x26b438: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26b438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26b43c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b43cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b440: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26b440u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26b444: 0x0  nop
    ctx->pc = 0x26b444u;
    // NOP
    // 0x26b448: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26b448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26b44c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26b44cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26b450:
    // 0x26b450: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26b450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26b454: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26B454u;
    {
        const bool branch_taken_0x26b454 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26b454) {
            ctx->pc = 0x26B458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B454u;
            // 0x26b458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B46Cu;
            goto label_26b46c;
        }
    }
    ctx->pc = 0x26B45Cu;
    // 0x26b45c: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26b45cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26b460: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B460u;
    {
        const bool branch_taken_0x26b460 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b460) {
            ctx->pc = 0x26B464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B460u;
            // 0x26b464: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B46Cu;
            goto label_26b46c;
        }
    }
    ctx->pc = 0x26B468u;
    // 0x26b468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26b468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26b46c:
    // 0x26b46c: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x26B46Cu;
    {
        const bool branch_taken_0x26b46c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b46c) {
            ctx->pc = 0x26B554u;
            goto label_26b554;
        }
    }
    ctx->pc = 0x26B474u;
    // 0x26b474: 0x92820012  lbu         $v0, 0x12($s4)
    ctx->pc = 0x26b474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26b478: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26b478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b47c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x26b47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x26b480: 0xc0ab1bc  jal         func_2AC6F0
    ctx->pc = 0x26B480u;
    SET_GPR_U32(ctx, 31, 0x26B488u);
    ctx->pc = 0x26B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B480u;
    // 0x26b484: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC6F0u, 0x26B480u, 0x26B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B488u;
label_26b488:
    // 0x26b488: 0x92840012  lbu         $a0, 0x12($s4)
    ctx->pc = 0x26b488u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26b48c: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x26b48cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x26b490: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26b490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b494: 0xc0ab1bc  jal         func_2AC6F0
    ctx->pc = 0x26B494u;
    SET_GPR_U32(ctx, 31, 0x26B49Cu);
    ctx->pc = 0x26B498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B494u;
    // 0x26b498: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC6F0u, 0x26B494u, 0x26B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B49Cu;
label_26b49c:
    // 0x26b49c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x26b49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x26b4a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x26b4a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x26b4a4: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x26b4a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26b4a8: 0x5020027d  beql        $at, $zero, . + 4 + (0x27D << 2)
    ctx->pc = 0x26B4A8u;
    {
        const bool branch_taken_0x26b4a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b4a8) {
            ctx->pc = 0x26B4ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B4A8u;
            // 0x26b4ac: 0x2404001e  addiu       $a0, $zero, 0x1E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BEA0u;
            goto label_26bea0;
        }
    }
    ctx->pc = 0x26B4B0u;
    // 0x26b4b0: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x26b4b0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26b4b4: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26b4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26b4b8: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x26b4b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26b4bc: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x26b4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x26b4c0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x26b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26b4c4: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x26b4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26b4c8: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26b4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26b4cc: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26b4d0: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26b4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b4d4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x26b4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26b4d8: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26b4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26b4dc: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26b4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26b4e0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26b4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b4e4: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x26b4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x26b4e8: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26b4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26b4ec: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x26b4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x26b4f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26b4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b4f4: 0x9063008b  lbu         $v1, 0x8B($v1)
    ctx->pc = 0x26b4f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 139)));
    // 0x26b4f8: 0x31f3c  dsll32      $v1, $v1, 28
    ctx->pc = 0x26b4f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 28));
    // 0x26b4fc: 0x327fe  dsrl32      $a0, $v1, 31
    ctx->pc = 0x26b4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x26b500: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26b500u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x26b504: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26b504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b508: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B508u;
    SET_GPR_U32(ctx, 31, 0x26B510u);
    ctx->pc = 0x26B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B508u;
    // 0x26b50c: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B508u, 0x26B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B510u;
label_26b510:
    // 0x26b510: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B510u;
    {
        const bool branch_taken_0x26b510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b510) {
            ctx->pc = 0x26B51Cu;
            goto label_26b51c;
        }
    }
    ctx->pc = 0x26B518u;
    // 0x26b518: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x26b518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26b51c:
    // 0x26b51c: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x26B51Cu;
    {
        const bool branch_taken_0x26b51c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b51c) {
            ctx->pc = 0x26B554u;
            goto label_26b554;
        }
    }
    ctx->pc = 0x26B524u;
    // 0x26b524: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26b524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b528: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26b528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26b52c: 0xa04321b8  sb          $v1, 0x21B8($v0)
    ctx->pc = 0x26b52cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5721B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B8u, _value); } while (0);
    // 0x26b530: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26b530u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26b534: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x26b534u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x26b538: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26b538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26b53c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26b540: 0xa08521b9  sb          $a1, 0x21B9($a0)
    ctx->pc = 0x26b540u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5721B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B9u, _value); } while (0);
    // 0x26b544: 0x92840012  lbu         $a0, 0x12($s4)
    ctx->pc = 0x26b544u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26b548: 0xa06421ba  sb          $a0, 0x21BA($v1)
    ctx->pc = 0x26b548u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5721BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721BAu, _value); } while (0);
    // 0x26b54c: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x26b54cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26b550: 0xa04321bb  sb          $v1, 0x21BB($v0)
    ctx->pc = 0x26b550u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5721BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721BBu, _value); } while (0);
label_26b554:
    // 0x26b554: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26b554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26b558: 0x904221b8  lbu         $v0, 0x21B8($v0)
    ctx->pc = 0x26b558u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x26b55c: 0x14400256  bnez        $v0, . + 4 + (0x256 << 2)
    ctx->pc = 0x26B55Cu;
    {
        const bool branch_taken_0x26b55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b55c) {
            ctx->pc = 0x26BEB8u;
            goto label_26beb8;
        }
    }
    ctx->pc = 0x26B564u;
label_26b564:
    // 0x26b564: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26b564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26b568: 0x904221b8  lbu         $v0, 0x21B8($v0)
    ctx->pc = 0x26b568u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5721B8u));
    // 0x26b56c: 0x14400269  bnez        $v0, . + 4 + (0x269 << 2)
    ctx->pc = 0x26B56Cu;
    {
        const bool branch_taken_0x26b56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b56c) {
            ctx->pc = 0x26BF14u;
            goto label_26bf14;
        }
    }
    ctx->pc = 0x26B574u;
    // 0x26b574: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x26b574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26b578: 0x14400266  bnez        $v0, . + 4 + (0x266 << 2)
    ctx->pc = 0x26B578u;
    {
        const bool branch_taken_0x26b578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b578) {
            ctx->pc = 0x26BF14u;
            goto label_26bf14;
        }
    }
    ctx->pc = 0x26B580u;
label_26b580:
    // 0x26b580: 0x10000267  b           . + 4 + (0x267 << 2)
    ctx->pc = 0x26B580u;
    {
        const bool branch_taken_0x26b580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B580u;
        // 0x26b584: 0x8fa200d0  lw          $v0, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b580) {
            ctx->pc = 0x26BF20u;
            goto label_26bf20;
        }
    }
    ctx->pc = 0x26B588u;
label_26b588:
    // 0x26b588: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b58c: 0x0  nop
    ctx->pc = 0x26b58cu;
    // NOP
    // 0x26b590: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x26b590u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x26b594: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b594u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b598: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x26b598u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x26b59c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B59Cu;
    SET_GPR_U32(ctx, 31, 0x26B5A4u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B59Cu, 0x26B5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B5A4u;
label_26b5a4:
    // 0x26b5a4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26b5a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26b5a8: 0x0  nop
    ctx->pc = 0x26b5a8u;
    // NOP
    // 0x26b5ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x26b5acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x26b5b0: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x26b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x26b5b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b5b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b5b8: 0x0  nop
    ctx->pc = 0x26b5b8u;
    // NOP
    // 0x26b5bc: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x26b5bcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26b5c0: 0x0  nop
    ctx->pc = 0x26b5c0u;
    // NOP
    // 0x26b5c4: 0x0  nop
    ctx->pc = 0x26b5c4u;
    // NOP
    // 0x26b5c8: 0x1000ff1d  b           . + 4 + (-0xE3 << 2)
    ctx->pc = 0x26B5C8u;
    {
        const bool branch_taken_0x26b5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b5c8) {
            ctx->pc = 0x26B240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b240;
        }
    }
    ctx->pc = 0x26B5D0u;
label_26b5d0:
    // 0x26b5d0: 0x1000ff47  b           . + 4 + (-0xB9 << 2)
    ctx->pc = 0x26B5D0u;
    {
        const bool branch_taken_0x26b5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5D0u;
        // 0x26b5d4: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b5d0) {
            ctx->pc = 0x26B2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b2f0;
        }
    }
    ctx->pc = 0x26B5D8u;
label_26b5d8:
    // 0x26b5d8: 0x2a210002  slti        $at, $s1, 0x2
    ctx->pc = 0x26b5d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x26b5dc: 0x1020ff5c  beqz        $at, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x26B5DCu;
    {
        const bool branch_taken_0x26b5dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b5dc) {
            ctx->pc = 0x26B350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b350;
        }
    }
    ctx->pc = 0x26B5E4u;
    // 0x26b5e4: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26b5e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26b5e8: 0x27a508b0  addiu       $a1, $sp, 0x8B0
    ctx->pc = 0x26b5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2224));
    // 0x26b5ec: 0x24c6df90  addiu       $a2, $a2, -0x2070
    ctx->pc = 0x26b5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958992));
    // 0x26b5f0: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x26b5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26b5f4:
    // 0x26b5f4: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x26b5f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26b5f8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26b5fc: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x26b5fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x26b600: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x26b600u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26b604: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x26b604u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26b608: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26b608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26b60c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26B60Cu;
    {
        const bool branch_taken_0x26b60c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x26B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B60Cu;
        // 0x26b610: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b60c) {
            ctx->pc = 0x26B5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b5f4;
        }
    }
    ctx->pc = 0x26B614u;
    // 0x26b614: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26b614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x26b618: 0x27a40830  addiu       $a0, $sp, 0x830
    ctx->pc = 0x26b618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2096));
    // 0x26b61c: 0x24a5dfe0  addiu       $a1, $a1, -0x2020
    ctx->pc = 0x26b61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959072));
    // 0x26b620: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26b620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26b624:
    // 0x26b624: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x26b624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26b628: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26b628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26b62c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26b62cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26b630: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26b630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b634: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26b634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26b638: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26B638u;
    {
        const bool branch_taken_0x26b638 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26b638) {
            ctx->pc = 0x26B624u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b624;
        }
    }
    ctx->pc = 0x26B640u;
    // 0x26b640: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x26b640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b644: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x26b644u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
    // 0x26b648: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x26b648u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26b64c: 0x4400208  bltz        $v0, . + 4 + (0x208 << 2)
    ctx->pc = 0x26B64Cu;
    {
        const bool branch_taken_0x26b64c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x26B650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B64Cu;
        // 0x26b650: 0x267e0003  addiu       $fp, $s3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b64c) {
            ctx->pc = 0x26BE70u;
            goto label_26be70;
        }
    }
    ctx->pc = 0x26B654u;
label_26b654:
    // 0x26b654: 0x92a40000  lbu         $a0, 0x0($s5)
    ctx->pc = 0x26b654u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26b658: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26b658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26b65c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x26b65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26b660: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26b660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26b664: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26b664u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b668: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26b668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26b66c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26b66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26b670: 0x944208b0  lhu         $v0, 0x8B0($v0)
    ctx->pc = 0x26b670u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2224)));
    // 0x26b674: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26B674u;
    {
        const bool branch_taken_0x26b674 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26b674) {
            ctx->pc = 0x26B678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B674u;
            // 0x26b678: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B688u;
            goto label_26b688;
        }
    }
    ctx->pc = 0x26B67Cu;
    // 0x26b67c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b67cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b680: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B680u;
    {
        const bool branch_taken_0x26b680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B680u;
        // 0x26b684: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b680) {
            ctx->pc = 0x26B6A0u;
            goto label_26b6a0;
        }
    }
    ctx->pc = 0x26B688u;
label_26b688:
    // 0x26b688: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26b688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26b68c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26b68cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26b690: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26b690u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b694: 0x0  nop
    ctx->pc = 0x26b694u;
    // NOP
    // 0x26b698: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26b698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26b69c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26b69cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26b6a0:
    // 0x26b6a0: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x26b6a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26b6a4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26b6a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b6a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b6ac: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26b6acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b6b0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26b6b4: 0xc4410830  lwc1        $f1, 0x830($v0)
    ctx->pc = 0x26b6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2096)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26b6b8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26b6b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26b6bc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26b6bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b6c0: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26B6C0u;
    {
        const bool branch_taken_0x26b6c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b6c0) {
            ctx->pc = 0x26B6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B6C0u;
            // 0x26b6c4: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B6D8u;
            goto label_26b6d8;
        }
    }
    ctx->pc = 0x26B6C8u;
    // 0x26b6c8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b6c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b6cc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26b6ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26b6d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B6D0u;
    {
        const bool branch_taken_0x26b6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B6D0u;
        // 0x26b6d4: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b6d0) {
            ctx->pc = 0x26B6F0u;
            goto label_26b6f0;
        }
    }
    ctx->pc = 0x26B6D8u;
label_26b6d8:
    // 0x26b6d8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26b6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26b6dc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b6dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b6e0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26b6e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26b6e4: 0x0  nop
    ctx->pc = 0x26b6e4u;
    // NOP
    // 0x26b6e8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26b6e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26b6ec: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26b6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26b6f0:
    // 0x26b6f0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26b6f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26b6f4: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26B6F4u;
    {
        const bool branch_taken_0x26b6f4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26b6f4) {
            ctx->pc = 0x26B6F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B6F4u;
            // 0x26b6f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B70Cu;
            goto label_26b70c;
        }
    }
    ctx->pc = 0x26B6FCu;
    // 0x26b6fc: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26b6fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26b700: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B700u;
    {
        const bool branch_taken_0x26b700 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b700) {
            ctx->pc = 0x26B704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B700u;
            // 0x26b704: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B70Cu;
            goto label_26b70c;
        }
    }
    ctx->pc = 0x26B708u;
    // 0x26b708: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26b708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26b70c:
    // 0x26b70c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x26b70cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26b710: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x26b710u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b714: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x26b714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26b718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26b71c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x26b71cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26b720: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x26b720u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x26b724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26b724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26b728: 0xc09a984  jal         func_26A610
    ctx->pc = 0x26B728u;
    SET_GPR_U32(ctx, 31, 0x26B730u);
    ctx->pc = 0x26B72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B728u;
    // 0x26b72c: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A610u, 0x26B728u, 0x26B730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B730u;
label_26b730:
    // 0x26b730: 0x1620014f  bnez        $s1, . + 4 + (0x14F << 2)
    ctx->pc = 0x26B730u;
    {
        const bool branch_taken_0x26b730 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x26B734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B730u;
        // 0x26b734: 0xa2720002  sb          $s2, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b730) {
            ctx->pc = 0x26BC70u;
            goto label_26bc70;
        }
    }
    ctx->pc = 0x26B738u;
    // 0x26b738: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b73c: 0x27a90230  addiu       $t1, $sp, 0x230
    ctx->pc = 0x26b73cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x26b740: 0x7848df90  lq          $t0, -0x2070($v0)
    ctx->pc = 0x26b740u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x38DF90u));
    // 0x26b744: 0x27a507e0  addiu       $a1, $sp, 0x7E0
    ctx->pc = 0x26b744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2016));
    // 0x26b748: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x26b748u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26b74c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b750: 0x7fa80230  sq          $t0, 0x230($sp)
    ctx->pc = 0x26b750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 8));
    // 0x26b754: 0x7847dfa0  lq          $a3, -0x2060($v0)
    ctx->pc = 0x26b754u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x38DFA0u));
    // 0x26b758: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b75c: 0x7fa70240  sq          $a3, 0x240($sp)
    ctx->pc = 0x26b75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 7));
    // 0x26b760: 0x7846dfb0  lq          $a2, -0x2050($v0)
    ctx->pc = 0x26b760u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x38DFB0u));
    // 0x26b764: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b768: 0x7fa60250  sq          $a2, 0x250($sp)
    ctx->pc = 0x26b768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 6));
    // 0x26b76c: 0x7843dfc0  lq          $v1, -0x2040($v0)
    ctx->pc = 0x26b76cu;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x38DFC0u));
    // 0x26b770: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b774: 0x7fa30260  sq          $v1, 0x260($sp)
    ctx->pc = 0x26b774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 3));
    // 0x26b778: 0xdc42dfd0  ld          $v0, -0x2030($v0)
    ctx->pc = 0x26b778u;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x38DFD0u));
    // 0x26b77c: 0xffa20270  sd          $v0, 0x270($sp)
    ctx->pc = 0x26b77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 2));
label_26b780:
    // 0x26b780: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x26b780u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x26b784: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26b784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26b788: 0x85220002  lh          $v0, 0x2($t1)
    ctx->pc = 0x26b788u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x26b78c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x26b78cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26b790: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x26b790u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26b794: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x26b794u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x26b798: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26B798u;
    {
        const bool branch_taken_0x26b798 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x26B79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B798u;
        // 0x26b79c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b798) {
            ctx->pc = 0x26B780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b780;
        }
    }
    ctx->pc = 0x26B7A0u;
    // 0x26b7a0: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26b7a4: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x26b7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26b7a8: 0x2484dfe0  addiu       $a0, $a0, -0x2020
    ctx->pc = 0x26b7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959072));
    // 0x26b7ac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x26b7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_26b7b0:
    // 0x26b7b0: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x26b7b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26b7b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26b7b8: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x26b7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x26b7bc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x26b7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x26b7c0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x26b7c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x26b7c4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26B7C4u;
    {
        const bool branch_taken_0x26b7c4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26b7c4) {
            ctx->pc = 0x26B7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b7b0;
        }
    }
    ctx->pc = 0x26B7CCu;
    // 0x26b7cc: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x26b7ccu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26b7d0: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x26b7d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26b7d4: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x26b7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26b7d8: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26b7dc: 0xfcc20000  sd          $v0, 0x0($a2)
    ctx->pc = 0x26b7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 2));
    // 0x26b7e0: 0x27a40760  addiu       $a0, $sp, 0x760
    ctx->pc = 0x26b7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1888));
    // 0x26b7e4: 0xe4c00008  swc1        $f0, 0x8($a2)
    ctx->pc = 0x26b7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
label_26b7e8:
    // 0x26b7e8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x26b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26b7ec: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26b7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26b7f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26b7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26b7f4: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26b7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26b7f8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26b7f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26b7fc: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26B7FCu;
    {
        const bool branch_taken_0x26b7fc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26b7fc) {
            ctx->pc = 0x26B7E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b7e8;
        }
    }
    ctx->pc = 0x26B804u;
    // 0x26b804: 0x92a60000  lbu         $a2, 0x0($s5)
    ctx->pc = 0x26b804u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26b808: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x26b808u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26b80c: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x26b80cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26b810: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x26b810u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x26b814: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x26b814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26b818: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x26b818u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26b81c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26b81cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26b820: 0x7d3021  addu        $a2, $v1, $sp
    ctx->pc = 0x26b820u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26b824: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x26b824u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x26b828: 0x94a507e0  lhu         $a1, 0x7E0($a1)
    ctx->pc = 0x26b828u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2016)));
    // 0x26b82c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26B82Cu;
    {
        const bool branch_taken_0x26b82c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x26B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B82Cu;
        // 0x26b830: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b82c) {
            ctx->pc = 0x26B840u;
            goto label_26b840;
        }
    }
    ctx->pc = 0x26B834u;
    // 0x26b834: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x26b834u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b838: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26B838u;
    {
        const bool branch_taken_0x26b838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B838u;
        // 0x26b83c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b838) {
            ctx->pc = 0x26B85Cu;
            goto label_26b85c;
        }
    }
    ctx->pc = 0x26B840u;
label_26b840:
    // 0x26b840: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x26b840u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x26b844: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x26b844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x26b848: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x26b848u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x26b84c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x26b84cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b850: 0x0  nop
    ctx->pc = 0x26b850u;
    // NOP
    // 0x26b854: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26b854u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26b858: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26b858u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26b85c:
    // 0x26b85c: 0x5d3021  addu        $a2, $v0, $sp
    ctx->pc = 0x26b85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26b860: 0x3c054f00  lui         $a1, 0x4F00
    ctx->pc = 0x26b860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20224 << 16));
    // 0x26b864: 0xc4c10760  lwc1        $f1, 0x760($a2)
    ctx->pc = 0x26b864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 1888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26b868: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x26b868u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b86c: 0x0  nop
    ctx->pc = 0x26b86cu;
    // NOP
    // 0x26b870: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26b870u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26b874: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26b874u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b878: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26B878u;
    {
        const bool branch_taken_0x26b878 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b878) {
            ctx->pc = 0x26B87Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B878u;
            // 0x26b87c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B890u;
            goto label_26b890;
        }
    }
    ctx->pc = 0x26B880u;
    // 0x26b880: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b880u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b884: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x26b884u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x26b888: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B888u;
    {
        const bool branch_taken_0x26b888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B888u;
        // 0x26b88c: 0x30c6ffff  andi        $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b888) {
            ctx->pc = 0x26B8A8u;
            goto label_26b8a8;
        }
    }
    ctx->pc = 0x26B890u;
label_26b890:
    // 0x26b890: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x26b890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x26b894: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b894u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b898: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x26b898u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x26b89c: 0x0  nop
    ctx->pc = 0x26b89cu;
    // NOP
    // 0x26b8a0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x26b8a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x26b8a4: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x26b8a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_26b8a8:
    // 0x26b8a8: 0x30c5ffff  andi        $a1, $a2, 0xFFFF
    ctx->pc = 0x26b8a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x26b8ac: 0x58a00005  blezl       $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26B8ACu;
    {
        const bool branch_taken_0x26b8ac = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x26b8ac) {
            ctx->pc = 0x26B8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B8ACu;
            // 0x26b8b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B8C4u;
            goto label_26b8c4;
        }
    }
    ctx->pc = 0x26B8B4u;
    // 0x26b8b4: 0x28a10015  slti        $at, $a1, 0x15
    ctx->pc = 0x26b8b4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26b8b8: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26B8B8u;
    {
        const bool branch_taken_0x26b8b8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b8b8) {
            ctx->pc = 0x26B8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B8B8u;
            // 0x26b8bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B8C4u;
            goto label_26b8c4;
        }
    }
    ctx->pc = 0x26B8C0u;
    // 0x26b8c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x26b8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26b8c4:
    // 0x26b8c4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x26b8c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x26b8c8: 0x102000e9  beqz        $at, . + 4 + (0xE9 << 2)
    ctx->pc = 0x26B8C8u;
    {
        const bool branch_taken_0x26b8c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26b8c8) {
            ctx->pc = 0x26BC70u;
            goto label_26bc70;
        }
    }
    ctx->pc = 0x26B8D0u;
    // 0x26b8d0: 0x27a90230  addiu       $t1, $sp, 0x230
    ctx->pc = 0x26b8d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x26b8d4: 0x27a80710  addiu       $t0, $sp, 0x710
    ctx->pc = 0x26b8d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1808));
    // 0x26b8d8: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x26b8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26b8dc:
    // 0x26b8dc: 0x85260000  lh          $a2, 0x0($t1)
    ctx->pc = 0x26b8dcu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x26b8e0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x26b8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x26b8e4: 0x85250002  lh          $a1, 0x2($t1)
    ctx->pc = 0x26b8e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x26b8e8: 0xa5060000  sh          $a2, 0x0($t0)
    ctx->pc = 0x26b8e8u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x26b8ec: 0xa5050002  sh          $a1, 0x2($t0)
    ctx->pc = 0x26b8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x26b8f0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x26b8f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x26b8f4: 0x1ce0fff9  bgtz        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26B8F4u;
    {
        const bool branch_taken_0x26b8f4 = (GPR_S64(ctx, 7) > 0);
        ctx->pc = 0x26B8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B8F4u;
        // 0x26b8f8: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b8f4) {
            ctx->pc = 0x26B8DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b8dc;
        }
    }
    ctx->pc = 0x26B8FCu;
    // 0x26b8fc: 0x27a801b0  addiu       $t0, $sp, 0x1B0
    ctx->pc = 0x26b8fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26b900: 0x27a70690  addiu       $a3, $sp, 0x690
    ctx->pc = 0x26b900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1680));
    // 0x26b904: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x26b904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26b908:
    // 0x26b908: 0x8d050000  lw          $a1, 0x0($t0)
    ctx->pc = 0x26b908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26b90c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x26b90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x26b910: 0xace50000  sw          $a1, 0x0($a3)
    ctx->pc = 0x26b910u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 5));
    // 0x26b914: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x26b914u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x26b918: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x26b918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x26b91c: 0x1cc0fffa  bgtz        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26B91Cu;
    {
        const bool branch_taken_0x26b91c = (GPR_S64(ctx, 6) > 0);
        if (branch_taken_0x26b91c) {
            ctx->pc = 0x26B908u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b908;
        }
    }
    ctx->pc = 0x26B924u;
    // 0x26b924: 0x7d2821  addu        $a1, $v1, $sp
    ctx->pc = 0x26b924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26b928: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x26b928u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26b92c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x26b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x26b930: 0x94630710  lhu         $v1, 0x710($v1)
    ctx->pc = 0x26b930u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1808)));
    // 0x26b934: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26B934u;
    {
        const bool branch_taken_0x26b934 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x26b934) {
            ctx->pc = 0x26B938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B934u;
            // 0x26b938: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B948u;
            goto label_26b948;
        }
    }
    ctx->pc = 0x26B93Cu;
    // 0x26b93c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26b93cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b940: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B940u;
    {
        const bool branch_taken_0x26b940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B940u;
        // 0x26b944: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b940) {
            ctx->pc = 0x26B960u;
            goto label_26b960;
        }
    }
    ctx->pc = 0x26B948u;
label_26b948:
    // 0x26b948: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x26b948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x26b94c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26b94cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26b950: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26b950u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b954: 0x0  nop
    ctx->pc = 0x26b954u;
    // NOP
    // 0x26b958: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26b958u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26b95c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26b95cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26b960:
    // 0x26b960: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x26b960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26b964: 0xc4610690  lwc1        $f1, 0x690($v1)
    ctx->pc = 0x26b964u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26b968: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26b968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26b96c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26b96cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26b970: 0x0  nop
    ctx->pc = 0x26b970u;
    // NOP
    // 0x26b974: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26b974u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26b978: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26b978u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26b97c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26B97Cu;
    {
        const bool branch_taken_0x26b97c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26b97c) {
            ctx->pc = 0x26B980u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B97Cu;
            // 0x26b980: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B994u;
            goto label_26b994;
        }
    }
    ctx->pc = 0x26B984u;
    // 0x26b984: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b988: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26b988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26b98c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26B98Cu;
    {
        const bool branch_taken_0x26b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B98Cu;
        // 0x26b990: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b98c) {
            ctx->pc = 0x26B9ACu;
            goto label_26b9ac;
        }
    }
    ctx->pc = 0x26B994u;
label_26b994:
    // 0x26b994: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26b994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26b998: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26b998u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26b99c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26b99cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26b9a0: 0x0  nop
    ctx->pc = 0x26b9a0u;
    // NOP
    // 0x26b9a4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26b9a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26b9a8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26b9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26b9ac:
    // 0x26b9ac: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B9ACu;
    SET_GPR_U32(ctx, 31, 0x26B9B4u);
    ctx->pc = 0x26B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9ACu;
    // 0x26b9b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B9ACu, 0x26B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9B4u;
label_26b9b4:
    // 0x26b9b4: 0x144000ae  bnez        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x26B9B4u;
    {
        const bool branch_taken_0x26b9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26b9b4) {
            ctx->pc = 0x26BC70u;
            goto label_26bc70;
        }
    }
    ctx->pc = 0x26B9BCu;
    // 0x26b9bc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26B9BCu;
    SET_GPR_U32(ctx, 31, 0x26B9C4u);
    ctx->pc = 0x26B9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B9BCu;
    // 0x26b9c0: 0x92640002  lbu         $a0, 0x2($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26B9BCu, 0x26B9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B9C4u;
label_26b9c4:
    // 0x26b9c4: 0xa2620003  sb          $v0, 0x3($s3)
    ctx->pc = 0x26b9c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x26b9c8: 0x26650003  addiu       $a1, $s3, 0x3
    ctx->pc = 0x26b9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x26b9cc: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b9d0: 0x27aa0160  addiu       $t2, $sp, 0x160
    ctx->pc = 0x26b9d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x26b9d4: 0x7849df90  lq          $t1, -0x2070($v0)
    ctx->pc = 0x26b9d4u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x38DF90u));
    // 0x26b9d8: 0x27a60640  addiu       $a2, $sp, 0x640
    ctx->pc = 0x26b9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
    // 0x26b9dc: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x26b9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26b9e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b9e4: 0x7fa90160  sq          $t1, 0x160($sp)
    ctx->pc = 0x26b9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 9));
    // 0x26b9e8: 0x7848dfa0  lq          $t0, -0x2060($v0)
    ctx->pc = 0x26b9e8u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x38DFA0u));
    // 0x26b9ec: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b9f0: 0x7fa80170  sq          $t0, 0x170($sp)
    ctx->pc = 0x26b9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 8));
    // 0x26b9f4: 0x7847dfb0  lq          $a3, -0x2050($v0)
    ctx->pc = 0x26b9f4u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x38DFB0u));
    // 0x26b9f8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26b9fc: 0x7fa70180  sq          $a3, 0x180($sp)
    ctx->pc = 0x26b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 7));
    // 0x26ba00: 0x7843dfc0  lq          $v1, -0x2040($v0)
    ctx->pc = 0x26ba00u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x38DFC0u));
    // 0x26ba04: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x26ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x26ba08: 0x7fa30190  sq          $v1, 0x190($sp)
    ctx->pc = 0x26ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 3));
    // 0x26ba0c: 0xdc42dfd0  ld          $v0, -0x2030($v0)
    ctx->pc = 0x26ba0cu;
    SET_GPR_U64(ctx, 2, FAST_READ64(0x38DFD0u));
    // 0x26ba10: 0xffa201a0  sd          $v0, 0x1A0($sp)
    ctx->pc = 0x26ba10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 416), GPR_U64(ctx, 2));
label_26ba14:
    // 0x26ba14: 0x85430000  lh          $v1, 0x0($t2)
    ctx->pc = 0x26ba14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x26ba18: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26ba18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26ba1c: 0x85420002  lh          $v0, 0x2($t2)
    ctx->pc = 0x26ba1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x26ba20: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x26ba20u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26ba24: 0xa4c20002  sh          $v0, 0x2($a2)
    ctx->pc = 0x26ba24u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26ba28: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x26ba28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x26ba2c: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26BA2Cu;
    {
        const bool branch_taken_0x26ba2c = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x26BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BA2Cu;
        // 0x26ba30: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ba2c) {
            ctx->pc = 0x26BA14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ba14;
        }
    }
    ctx->pc = 0x26BA34u;
    // 0x26ba34: 0x3c040039  lui         $a0, 0x39
    ctx->pc = 0x26ba34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)57 << 16));
    // 0x26ba38: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x26ba38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26ba3c: 0x2484dfe0  addiu       $a0, $a0, -0x2020
    ctx->pc = 0x26ba3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959072));
    // 0x26ba40: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x26ba40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_26ba44:
    // 0x26ba44: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x26ba44u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26ba48: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26ba48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26ba4c: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x26ba4cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x26ba50: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x26ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x26ba54: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x26ba54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x26ba58: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26BA58u;
    {
        const bool branch_taken_0x26ba58 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26ba58) {
            ctx->pc = 0x26BA44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ba44;
        }
    }
    ctx->pc = 0x26BA60u;
    // 0x26ba60: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x26ba60u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26ba64: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x26ba64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26ba68: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x26ba68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26ba6c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26ba70: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x26ba70u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x26ba74: 0x27a405c0  addiu       $a0, $sp, 0x5C0
    ctx->pc = 0x26ba74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1472));
    // 0x26ba78: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x26ba78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_26ba7c:
    // 0x26ba7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x26ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26ba80: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26ba80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26ba84: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26ba84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26ba88: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26ba88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26ba8c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26ba8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26ba90: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26BA90u;
    {
        const bool branch_taken_0x26ba90 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26ba90) {
            ctx->pc = 0x26BA7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26ba7c;
        }
    }
    ctx->pc = 0x26BA98u;
    // 0x26ba98: 0x92a70000  lbu         $a3, 0x0($s5)
    ctx->pc = 0x26ba98u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26ba9c: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x26ba9cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26baa0: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x26baa0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26baa4: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x26baa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x26baa8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x26baa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x26baac: 0x43040  sll         $a2, $a0, 1
    ctx->pc = 0x26baacu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26bab0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26bab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26bab4: 0x7d3821  addu        $a3, $v1, $sp
    ctx->pc = 0x26bab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26bab8: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x26bab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x26babc: 0x94c60640  lhu         $a2, 0x640($a2)
    ctx->pc = 0x26babcu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 1600)));
    // 0x26bac0: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x26BAC0u;
    {
        const bool branch_taken_0x26bac0 = (GPR_S64(ctx, 6) < 0);
        ctx->pc = 0x26BAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BAC0u;
        // 0x26bac4: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bac0) {
            ctx->pc = 0x26BAD4u;
            goto label_26bad4;
        }
    }
    ctx->pc = 0x26BAC8u;
    // 0x26bac8: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x26bac8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bacc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26BACCu;
    {
        const bool branch_taken_0x26bacc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BACCu;
        // 0x26bad0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bacc) {
            ctx->pc = 0x26BAF0u;
            goto label_26baf0;
        }
    }
    ctx->pc = 0x26BAD4u;
label_26bad4:
    // 0x26bad4: 0x63842  srl         $a3, $a2, 1
    ctx->pc = 0x26bad4u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x26bad8: 0x30c60001  andi        $a2, $a2, 0x1
    ctx->pc = 0x26bad8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x26badc: 0xe63825  or          $a3, $a3, $a2
    ctx->pc = 0x26badcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x26bae0: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x26bae0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bae4: 0x0  nop
    ctx->pc = 0x26bae4u;
    // NOP
    // 0x26bae8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26bae8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26baec: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26baecu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26baf0:
    // 0x26baf0: 0x5d3821  addu        $a3, $v0, $sp
    ctx->pc = 0x26baf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26baf4: 0x3c064f00  lui         $a2, 0x4F00
    ctx->pc = 0x26baf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20224 << 16));
    // 0x26baf8: 0xc4e105c0  lwc1        $f1, 0x5C0($a3)
    ctx->pc = 0x26baf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 1472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26bafc: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x26bafcu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bb00: 0x0  nop
    ctx->pc = 0x26bb00u;
    // NOP
    // 0x26bb04: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26bb04u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26bb08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26bb08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26bb0c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26BB0Cu;
    {
        const bool branch_taken_0x26bb0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26bb0c) {
            ctx->pc = 0x26BB10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BB0Cu;
            // 0x26bb10: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BB24u;
            goto label_26bb24;
        }
    }
    ctx->pc = 0x26BB14u;
    // 0x26bb14: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26bb14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26bb18: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x26bb18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x26bb1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26BB1Cu;
    {
        const bool branch_taken_0x26bb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB1Cu;
        // 0x26bb20: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bb1c) {
            ctx->pc = 0x26BB3Cu;
            goto label_26bb3c;
        }
    }
    ctx->pc = 0x26BB24u;
label_26bb24:
    // 0x26bb24: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x26bb24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x26bb28: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26bb28u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26bb2c: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x26bb2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x26bb30: 0x0  nop
    ctx->pc = 0x26bb30u;
    // NOP
    // 0x26bb34: 0xe63825  or          $a3, $a3, $a2
    ctx->pc = 0x26bb34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 6));
    // 0x26bb38: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x26bb38u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
label_26bb3c:
    // 0x26bb3c: 0x30e6ffff  andi        $a2, $a3, 0xFFFF
    ctx->pc = 0x26bb3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x26bb40: 0x58c00005  blezl       $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x26BB40u;
    {
        const bool branch_taken_0x26bb40 = (GPR_S64(ctx, 6) <= 0);
        if (branch_taken_0x26bb40) {
            ctx->pc = 0x26BB44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BB40u;
            // 0x26bb44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BB58u;
            goto label_26bb58;
        }
    }
    ctx->pc = 0x26BB48u;
    // 0x26bb48: 0x28c10015  slti        $at, $a2, 0x15
    ctx->pc = 0x26bb48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26bb4c: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26BB4Cu;
    {
        const bool branch_taken_0x26bb4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26bb4c) {
            ctx->pc = 0x26BB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BB4Cu;
            // 0x26bb50: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BB58u;
            goto label_26bb58;
        }
    }
    ctx->pc = 0x26BB54u;
    // 0x26bb54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x26bb54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26bb58:
    // 0x26bb58: 0x27ab0160  addiu       $t3, $sp, 0x160
    ctx->pc = 0x26bb58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x26bb5c: 0x27aa0570  addiu       $t2, $sp, 0x570
    ctx->pc = 0x26bb5cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 1392));
    // 0x26bb60: 0x24090012  addiu       $t1, $zero, 0x12
    ctx->pc = 0x26bb60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26bb64:
    // 0x26bb64: 0x85680000  lh          $t0, 0x0($t3)
    ctx->pc = 0x26bb64u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x26bb68: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x26bb68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x26bb6c: 0x85670002  lh          $a3, 0x2($t3)
    ctx->pc = 0x26bb6cu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
    // 0x26bb70: 0xa5480000  sh          $t0, 0x0($t2)
    ctx->pc = 0x26bb70u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x26bb74: 0xa5470002  sh          $a3, 0x2($t2)
    ctx->pc = 0x26bb74u;
    WRITE16(ADD32(GPR_U32(ctx, 10), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x26bb78: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x26bb78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x26bb7c: 0x1d20fff9  bgtz        $t1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26BB7Cu;
    {
        const bool branch_taken_0x26bb7c = (GPR_S64(ctx, 9) > 0);
        ctx->pc = 0x26BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BB7Cu;
        // 0x26bb80: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bb7c) {
            ctx->pc = 0x26BB64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bb64;
        }
    }
    ctx->pc = 0x26BB84u;
    // 0x26bb84: 0x27aa00e0  addiu       $t2, $sp, 0xE0
    ctx->pc = 0x26bb84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26bb88: 0x27a904f0  addiu       $t1, $sp, 0x4F0
    ctx->pc = 0x26bb88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1264));
    // 0x26bb8c: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x26bb8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26bb90:
    // 0x26bb90: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x26bb90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x26bb94: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x26bb94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x26bb98: 0xad270000  sw          $a3, 0x0($t1)
    ctx->pc = 0x26bb98u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 7));
    // 0x26bb9c: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x26bb9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x26bba0: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x26bba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x26bba4: 0x1d00fffa  bgtz        $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26BBA4u;
    {
        const bool branch_taken_0x26bba4 = (GPR_S64(ctx, 8) > 0);
        if (branch_taken_0x26bba4) {
            ctx->pc = 0x26BB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bb90;
        }
    }
    ctx->pc = 0x26BBACu;
    // 0x26bbac: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x26bbacu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x26bbb0: 0x93c40000  lbu         $a0, 0x0($fp)
    ctx->pc = 0x26bbb0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x26bbb4: 0xe43823  subu        $a3, $a3, $a0
    ctx->pc = 0x26bbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x26bbb8: 0x4e20001  bltzl       $a3, . + 4 + (0x1 << 2)
    ctx->pc = 0x26BBB8u;
    {
        const bool branch_taken_0x26bbb8 = (GPR_S64(ctx, 7) < 0);
        if (branch_taken_0x26bbb8) {
            ctx->pc = 0x26BBBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BBB8u;
            // 0x26bbbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BBC0u;
            goto label_26bbc0;
        }
    }
    ctx->pc = 0x26BBC0u;
label_26bbc0:
    // 0x26bbc0: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x26bbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26bbc4: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x26bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x26bbc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26bbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26bbcc: 0x94630570  lhu         $v1, 0x570($v1)
    ctx->pc = 0x26bbccu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 1392)));
    // 0x26bbd0: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26BBD0u;
    {
        const bool branch_taken_0x26bbd0 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x26bbd0) {
            ctx->pc = 0x26BBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BBD0u;
            // 0x26bbd4: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BBE4u;
            goto label_26bbe4;
        }
    }
    ctx->pc = 0x26BBD8u;
    // 0x26bbd8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26bbd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bbdc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26BBDCu;
    {
        const bool branch_taken_0x26bbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BBDCu;
        // 0x26bbe0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bbdc) {
            ctx->pc = 0x26BBFCu;
            goto label_26bbfc;
        }
    }
    ctx->pc = 0x26BBE4u;
label_26bbe4:
    // 0x26bbe4: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x26bbe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x26bbe8: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26bbe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26bbec: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26bbecu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bbf0: 0x0  nop
    ctx->pc = 0x26bbf0u;
    // NOP
    // 0x26bbf4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26bbf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26bbf8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26bbf8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26bbfc:
    // 0x26bbfc: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x26bbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26bc00: 0xc46104f0  lwc1        $f1, 0x4F0($v1)
    ctx->pc = 0x26bc00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 1264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26bc04: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26bc08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26bc08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bc0c: 0x0  nop
    ctx->pc = 0x26bc0cu;
    // NOP
    // 0x26bc10: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26bc10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26bc14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26bc14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26bc18: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26BC18u;
    {
        const bool branch_taken_0x26bc18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26bc18) {
            ctx->pc = 0x26BC1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BC18u;
            // 0x26bc1c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BC30u;
            goto label_26bc30;
        }
    }
    ctx->pc = 0x26BC20u;
    // 0x26bc20: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26bc20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26bc24: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26bc24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26bc28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26BC28u;
    {
        const bool branch_taken_0x26bc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BC28u;
        // 0x26bc2c: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bc28) {
            ctx->pc = 0x26BC48u;
            goto label_26bc48;
        }
    }
    ctx->pc = 0x26BC30u;
label_26bc30:
    // 0x26bc30: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26bc34: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26bc34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26bc38: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26bc38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26bc3c: 0x0  nop
    ctx->pc = 0x26bc3cu;
    // NOP
    // 0x26bc40: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26bc40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26bc44: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26bc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26bc48:
    // 0x26bc48: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26bc48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26bc4c: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26BC4Cu;
    {
        const bool branch_taken_0x26bc4c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26bc4c) {
            ctx->pc = 0x26BC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BC4Cu;
            // 0x26bc50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BC64u;
            goto label_26bc64;
        }
    }
    ctx->pc = 0x26BC54u;
    // 0x26bc54: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26bc54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26bc58: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26BC58u;
    {
        const bool branch_taken_0x26bc58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26bc58) {
            ctx->pc = 0x26BC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BC58u;
            // 0x26bc5c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BC64u;
            goto label_26bc64;
        }
    }
    ctx->pc = 0x26BC60u;
    // 0x26bc60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26bc64:
    // 0x26bc64: 0x14c20002  bne         $a2, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x26BC64u;
    {
        const bool branch_taken_0x26bc64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x26bc64) {
            ctx->pc = 0x26BC70u;
            goto label_26bc70;
        }
    }
    ctx->pc = 0x26BC6Cu;
    // 0x26bc6c: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x26bc6cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_26bc70:
    // 0x26bc70: 0x12200081  beqz        $s1, . + 4 + (0x81 << 2)
    ctx->pc = 0x26BC70u;
    {
        const bool branch_taken_0x26bc70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26bc70) {
            ctx->pc = 0x26BE78u;
            goto label_26be78;
        }
    }
    ctx->pc = 0x26BC78u;
label_26bc78:
    // 0x26bc78: 0xc25d384  jal         func_974E10
    ctx->pc = 0x26BC78u;
    SET_GPR_U32(ctx, 31, 0x26BC80u);
    ctx->pc = 0x974E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974E10u, 0x26BC78u, 0x26BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC80u;
label_26bc80:
    // 0x26bc80: 0xa2c20001  sb          $v0, 0x1($s6)
    ctx->pc = 0x26bc80u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x26bc84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26bc84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26bc88: 0x904417cd  lbu         $a0, 0x17CD($v0)
    ctx->pc = 0x26bc88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x26bc8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26bc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26bc90: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x26BC90u;
    SET_GPR_U32(ctx, 31, 0x26BC98u);
    ctx->pc = 0x26BC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BC90u;
    // 0x26bc94: 0x8c45180c  lw          $a1, 0x180C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x26BC90u, 0x26BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BC98u;
label_26bc98:
    // 0x26bc98: 0xaec20008  sw          $v0, 0x8($s6)
    ctx->pc = 0x26bc98u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 2));
    // 0x26bc9c: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26bc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26bca0: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x26bca0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26bca4: 0x24a52448  addiu       $a1, $a1, 0x2448
    ctx->pc = 0x26bca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9288));
    // 0x26bca8: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x26bca8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26bcac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x26bcacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26bcb0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x26bcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26bcb4: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x26bcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x26bcb8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x26bcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x26bcbc: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x26bcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26bcc0: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x26bcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26bcc4: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x26bcc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x26bcc8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x26bcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26bccc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x26bcccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26bcd0: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x26bcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x26bcd4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x26bcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26bcd8: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x26bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x26bcdc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26bce0: 0xc09a728  jal         func_269CA0
    ctx->pc = 0x26BCE0u;
    SET_GPR_U32(ctx, 31, 0x26BCE8u);
    ctx->pc = 0x26BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BCE0u;
    // 0x26bce4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269CA0u, 0x26BCE0u, 0x26BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BCE8u;
label_26bce8:
    // 0x26bce8: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26bce8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26bcec: 0x27a504a0  addiu       $a1, $sp, 0x4A0
    ctx->pc = 0x26bcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1184));
    // 0x26bcf0: 0x24c6df90  addiu       $a2, $a2, -0x2070
    ctx->pc = 0x26bcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958992));
    // 0x26bcf4: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x26bcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_26bcf8:
    // 0x26bcf8: 0x84c30000  lh          $v1, 0x0($a2)
    ctx->pc = 0x26bcf8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26bcfc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26bcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26bd00: 0x84c20002  lh          $v0, 0x2($a2)
    ctx->pc = 0x26bd00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x26bd04: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x26bd04u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x26bd08: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x26bd08u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x26bd0c: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x26bd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x26bd10: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26BD10u;
    {
        const bool branch_taken_0x26bd10 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x26BD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BD10u;
        // 0x26bd14: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bd10) {
            ctx->pc = 0x26BCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bcf8;
        }
    }
    ctx->pc = 0x26BD18u;
    // 0x26bd18: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26bd18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x26bd1c: 0x27a40420  addiu       $a0, $sp, 0x420
    ctx->pc = 0x26bd1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1056));
    // 0x26bd20: 0x24a5dfe0  addiu       $a1, $a1, -0x2020
    ctx->pc = 0x26bd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959072));
    // 0x26bd24: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26bd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_26bd28:
    // 0x26bd28: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x26bd28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26bd2c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x26bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x26bd30: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x26bd30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x26bd34: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x26bd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x26bd38: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x26bd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x26bd3c: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26BD3Cu;
    {
        const bool branch_taken_0x26bd3c = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x26bd3c) {
            ctx->pc = 0x26BD28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bd28;
        }
    }
    ctx->pc = 0x26BD44u;
    // 0x26bd44: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x26bd44u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26bd48: 0x93c20000  lbu         $v0, 0x0($fp)
    ctx->pc = 0x26bd48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x26bd4c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x26bd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26bd50: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x26BD50u;
    {
        const bool branch_taken_0x26bd50 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26bd50) {
            ctx->pc = 0x26BD54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BD50u;
            // 0x26bd54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BD58u;
            goto label_26bd58;
        }
    }
    ctx->pc = 0x26BD58u;
label_26bd58:
    // 0x26bd58: 0x92a40000  lbu         $a0, 0x0($s5)
    ctx->pc = 0x26bd58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x26bd5c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x26bd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x26bd60: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x26bd60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x26bd64: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26bd68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26bd6c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x26bd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x26bd70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x26bd70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x26bd74: 0x944204a0  lhu         $v0, 0x4A0($v0)
    ctx->pc = 0x26bd74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1184)));
    // 0x26bd78: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26BD78u;
    {
        const bool branch_taken_0x26bd78 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26bd78) {
            ctx->pc = 0x26BD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BD78u;
            // 0x26bd7c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BD8Cu;
            goto label_26bd8c;
        }
    }
    ctx->pc = 0x26BD80u;
    // 0x26bd80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26bd80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bd84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26BD84u;
    {
        const bool branch_taken_0x26bd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BD84u;
        // 0x26bd88: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bd84) {
            ctx->pc = 0x26BDA4u;
            goto label_26bda4;
        }
    }
    ctx->pc = 0x26BD8Cu;
label_26bd8c:
    // 0x26bd8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26bd8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26bd90: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26bd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26bd94: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26bd94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bd98: 0x0  nop
    ctx->pc = 0x26bd98u;
    // NOP
    // 0x26bd9c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26bd9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26bda0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26bda0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26bda4:
    // 0x26bda4: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x26bda4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x26bda8: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26bdac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26bdacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26bdb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x26bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26bdb4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x26bdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x26bdb8: 0xc4410420  lwc1        $f1, 0x420($v0)
    ctx->pc = 0x26bdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1056)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26bdbc: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26bdbcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26bdc0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26bdc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26bdc4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26BDC4u;
    {
        const bool branch_taken_0x26bdc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26bdc4) {
            ctx->pc = 0x26BDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BDC4u;
            // 0x26bdc8: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BDDCu;
            goto label_26bddc;
        }
    }
    ctx->pc = 0x26BDCCu;
    // 0x26bdcc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26bdccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26bdd0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26bdd0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26bdd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26BDD4u;
    {
        const bool branch_taken_0x26bdd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BDD4u;
        // 0x26bdd8: 0x3063ffff  andi        $v1, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bdd4) {
            ctx->pc = 0x26BDF4u;
            goto label_26bdf4;
        }
    }
    ctx->pc = 0x26BDDCu;
label_26bddc:
    // 0x26bddc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26bddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26bde0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26bde0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26bde4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26bde4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26bde8: 0x0  nop
    ctx->pc = 0x26bde8u;
    // NOP
    // 0x26bdec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26bdecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26bdf0: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x26bdf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_26bdf4:
    // 0x26bdf4: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x26bdf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x26bdf8: 0x58400005  blezl       $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26BDF8u;
    {
        const bool branch_taken_0x26bdf8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x26bdf8) {
            ctx->pc = 0x26BDFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BDF8u;
            // 0x26bdfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BE10u;
            goto label_26be10;
        }
    }
    ctx->pc = 0x26BE00u;
    // 0x26be00: 0x28410015  slti        $at, $v0, 0x15
    ctx->pc = 0x26be00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x26be04: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26BE04u;
    {
        const bool branch_taken_0x26be04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26be04) {
            ctx->pc = 0x26BE08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26BE04u;
            // 0x26be08: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26BE10u;
            goto label_26be10;
        }
    }
    ctx->pc = 0x26BE0Cu;
    // 0x26be0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26be0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26be10:
    // 0x26be10: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x26be10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26be14: 0x1020fdcf  beqz        $at, . + 4 + (-0x231 << 2)
    ctx->pc = 0x26BE14u;
    {
        const bool branch_taken_0x26be14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26be14) {
            ctx->pc = 0x26B554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b554;
        }
    }
    ctx->pc = 0x26BE1Cu;
    // 0x26be1c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26be1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26be20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26be20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26be24: 0xa04321b8  sb          $v1, 0x21B8($v0)
    ctx->pc = 0x26be24u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5721B8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B8u, _value); } while (0);
    // 0x26be28: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x26be28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x26be2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26be30: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x26be30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x26be34: 0xa04321c8  sb          $v1, 0x21C8($v0)
    ctx->pc = 0x26be34u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5721C8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721C8u, _value); } while (0);
    // 0x26be38: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26be38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26be3c: 0x92880000  lbu         $t0, 0x0($s4)
    ctx->pc = 0x26be3cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x26be40: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26be40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26be44: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26be44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26be48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26be48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26be4c: 0xa0e821b9  sb          $t0, 0x21B9($a3)
    ctx->pc = 0x26be4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5721B9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721B9u, _value); } while (0);
    // 0x26be50: 0xa0c821c9  sb          $t0, 0x21C9($a2)
    ctx->pc = 0x26be50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x5721C9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721C9u, _value); } while (0);
    // 0x26be54: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x26be54u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26be58: 0xa0a621ba  sb          $a2, 0x21BA($a1)
    ctx->pc = 0x26be58u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5721BAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721BAu, _value); } while (0);
    // 0x26be5c: 0xa08621ca  sb          $a2, 0x21CA($a0)
    ctx->pc = 0x26be5cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5721CAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721CAu, _value); } while (0);
    // 0x26be60: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x26be60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26be64: 0xa06421bb  sb          $a0, 0x21BB($v1)
    ctx->pc = 0x26be64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5721BBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5721BBu, _value); } while (0);
    // 0x26be68: 0x1000fdba  b           . + 4 + (-0x246 << 2)
    ctx->pc = 0x26BE68u;
    {
        const bool branch_taken_0x26be68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BE68u;
        // 0x26be6c: 0xa04421cb  sb          $a0, 0x21CB($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8651), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26be68) {
            ctx->pc = 0x26B554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b554;
        }
    }
    ctx->pc = 0x26BE70u;
label_26be70:
    // 0x26be70: 0x1000fdf8  b           . + 4 + (-0x208 << 2)
    ctx->pc = 0x26BE70u;
    {
        const bool branch_taken_0x26be70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BE70u;
        // 0x26be74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26be70) {
            ctx->pc = 0x26B654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b654;
        }
    }
    ctx->pc = 0x26BE78u;
label_26be78:
    // 0x26be78: 0xc25d384  jal         func_974E10
    ctx->pc = 0x26BE78u;
    SET_GPR_U32(ctx, 31, 0x26BE80u);
    ctx->pc = 0x974E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974E10u, 0x26BE78u, 0x26BE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE80u;
label_26be80:
    // 0x26be80: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x26be80u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x26be84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26be84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26be88: 0x904417cd  lbu         $a0, 0x17CD($v0)
    ctx->pc = 0x26be88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717CDu));
    // 0x26be8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26be8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26be90: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x26BE90u;
    SET_GPR_U32(ctx, 31, 0x26BE98u);
    ctx->pc = 0x26BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BE90u;
    // 0x26be94: 0x8c45180c  lw          $a1, 0x180C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 6156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x26BE90u, 0x26BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BE98u;
label_26be98:
    // 0x26be98: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x26BE98u;
    {
        const bool branch_taken_0x26be98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BE98u;
        // 0x26be9c: 0xaec20004  sw          $v0, 0x4($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26be98) {
            ctx->pc = 0x26BC78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bc78;
        }
    }
    ctx->pc = 0x26BEA0u;
label_26bea0:
    // 0x26bea0: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x26BEA0u;
    SET_GPR_U32(ctx, 31, 0x26BEA8u);
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x26BEA0u, 0x26BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BEA8u;
label_26bea8:
    // 0x26bea8: 0x1440fd9c  bnez        $v0, . + 4 + (-0x264 << 2)
    ctx->pc = 0x26BEA8u;
    {
        const bool branch_taken_0x26bea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26bea8) {
            ctx->pc = 0x26B51Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b51c;
        }
    }
    ctx->pc = 0x26BEB0u;
    // 0x26beb0: 0x1000fd9a  b           . + 4 + (-0x266 << 2)
    ctx->pc = 0x26BEB0u;
    {
        const bool branch_taken_0x26beb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BEB0u;
        // 0x26beb4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26beb0) {
            ctx->pc = 0x26B51Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b51c;
        }
    }
    ctx->pc = 0x26BEB8u;
label_26beb8:
    // 0x26beb8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26beb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26bebc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26bebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26bec0: 0x8c45180c  lw          $a1, 0x180C($v0)
    ctx->pc = 0x26bec0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x57180Cu));
    // 0x26bec4: 0xc25d31c  jal         func_974C70
    ctx->pc = 0x26BEC4u;
    SET_GPR_U32(ctx, 31, 0x26BECCu);
    ctx->pc = 0x26BEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26BEC4u;
    // 0x26bec8: 0x906417cd  lbu         $a0, 0x17CD($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6093)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x974C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x974C70u, 0x26BEC4u, 0x26BECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26BECCu;
label_26becc:
    // 0x26becc: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x26beccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x26bed0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x26bed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x26bed4: 0x92840011  lbu         $a0, 0x11($s4)
    ctx->pc = 0x26bed4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x26bed8: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x26bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x26bedc: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x26bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x26bee0: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26bee0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26bee4: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x26bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x26bee8: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x26bee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26beec: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x26beecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x26bef0: 0x663023  subu        $a2, $v1, $a2
    ctx->pc = 0x26bef0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x26bef4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x26bef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x26bef8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x26bef8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26befc: 0x62200  sll         $a0, $a2, 8
    ctx->pc = 0x26befcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x26bf00: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x26bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x26bf04: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x26bf04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x26bf08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x26bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x26bf0c: 0x1000fd95  b           . + 4 + (-0x26B << 2)
    ctx->pc = 0x26BF0Cu;
    {
        const bool branch_taken_0x26bf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF0Cu;
        // 0x26bf10: 0xac62010c  sw          $v0, 0x10C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bf0c) {
            ctx->pc = 0x26B564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b564;
        }
    }
    ctx->pc = 0x26BF14u;
label_26bf14:
    // 0x26bf14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26bf14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26bf18: 0x1000fd99  b           . + 4 + (-0x267 << 2)
    ctx->pc = 0x26BF18u;
    {
        const bool branch_taken_0x26bf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF18u;
        // 0x26bf1c: 0xafa200d0  sw          $v0, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bf18) {
            ctx->pc = 0x26B580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26b580;
        }
    }
    ctx->pc = 0x26BF20u;
label_26bf20:
    // 0x26bf20: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x26bf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26bf24: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x26bf24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26bf28: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x26bf28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26bf2c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x26bf2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26bf30: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x26bf30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26bf34: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x26bf34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26bf38: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x26bf38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26bf3c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26bf3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26bf40: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26bf40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26bf44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26bf44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26bf48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26bf48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26bf4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26bf4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26bf50: 0x3e00008  jr          $ra
    ctx->pc = 0x26BF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF50u;
        // 0x26bf54: 0x27bd0900  addiu       $sp, $sp, 0x900 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26BF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26BF58u;
    // 0x26bf58: 0x0  nop
    ctx->pc = 0x26bf58u;
    // NOP
    // 0x26bf5c: 0x0  nop
    ctx->pc = 0x26bf5cu;
    // NOP
    // 0x26bf60: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x26bf60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x26bf64: 0x30abffff  andi        $t3, $a1, 0xFFFF
    ctx->pc = 0x26bf64u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x26bf68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26bf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x26bf6c: 0xb082a  slt         $at, $zero, $t3
    ctx->pc = 0x26bf6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x26bf70: 0x1020007f  beqz        $at, . + 4 + (0x7F << 2)
    ctx->pc = 0x26BF70u;
    {
        const bool branch_taken_0x26bf70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF70u;
        // 0x26bf74: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bf70) {
            ctx->pc = 0x26C170u;
            goto label_26c170;
        }
    }
    ctx->pc = 0x26BF78u;
    // 0x26bf78: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x26bf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26bf7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x26bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26bf80: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x26bf80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26bf84: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x26bf84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x26bf88: 0xe7a101b8  swc1        $f1, 0x1B8($sp)
    ctx->pc = 0x26bf88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 440), bits); }
    // 0x26bf8c: 0x10200072  beqz        $at, . + 4 + (0x72 << 2)
    ctx->pc = 0x26BF8Cu;
    {
        const bool branch_taken_0x26bf8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26BF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26BF8Cu;
        // 0x26bf90: 0xe7a001bc  swc1        $f0, 0x1BC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 444), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26bf8c) {
            ctx->pc = 0x26C158u;
            goto label_26c158;
        }
    }
    ctx->pc = 0x26BF94u;
    // 0x26bf94: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26bf94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26bf98: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26bf98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26bf9c: 0x786cdf90  lq          $t4, -0x2070($v1)
    ctx->pc = 0x26bf9cu;
    SET_GPR_VEC(ctx, 12, FAST_READ128(0x38DF90u));
    // 0x26bfa0: 0x27aa01ba  addiu       $t2, $sp, 0x1BA
    ctx->pc = 0x26bfa0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 442));
    // 0x26bfa4: 0x24c6dfe0  addiu       $a2, $a2, -0x2020
    ctx->pc = 0x26bfa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959072));
    // 0x26bfa8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x26bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26bfac: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x26bfacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26bfb0: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26bfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26bfb4: 0x7fac00a0  sq          $t4, 0xA0($sp)
    ctx->pc = 0x26bfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 12));
    // 0x26bfb8: 0x7869dfa0  lq          $t1, -0x2060($v1)
    ctx->pc = 0x26bfb8u;
    SET_GPR_VEC(ctx, 9, FAST_READ128(0x38DFA0u));
    // 0x26bfbc: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26bfbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26bfc0: 0x7fa900b0  sq          $t1, 0xB0($sp)
    ctx->pc = 0x26bfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 9));
    // 0x26bfc4: 0x7868dfb0  lq          $t0, -0x2050($v1)
    ctx->pc = 0x26bfc4u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x38DFB0u));
    // 0x26bfc8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26bfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26bfcc: 0x7fa800c0  sq          $t0, 0xC0($sp)
    ctx->pc = 0x26bfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 8));
    // 0x26bfd0: 0x7867dfc0  lq          $a3, -0x2040($v1)
    ctx->pc = 0x26bfd0u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x38DFC0u));
    // 0x26bfd4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x26bfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x26bfd8: 0x7fa700d0  sq          $a3, 0xD0($sp)
    ctx->pc = 0x26bfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 7));
    // 0x26bfdc: 0xdc63dfd0  ld          $v1, -0x2030($v1)
    ctx->pc = 0x26bfdcu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x38DFD0u));
    // 0x26bfe0: 0xffa300e0  sd          $v1, 0xE0($sp)
    ctx->pc = 0x26bfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 3));
label_26bfe4:
    // 0x26bfe4: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x26bfe4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26bfe8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x26bfe8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x26bfec: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x26bfecu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x26bff0: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x26bff0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x26bff4: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x26bff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x26bff8: 0x1c80fffa  bgtz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26BFF8u;
    {
        const bool branch_taken_0x26bff8 = (GPR_S64(ctx, 4) > 0);
        if (branch_taken_0x26bff8) {
            ctx->pc = 0x26BFE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26bfe4;
        }
    }
    ctx->pc = 0x26C000u;
    // 0x26c000: 0x27a301b9  addiu       $v1, $sp, 0x1B9
    ctx->pc = 0x26c000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 441));
    // 0x26c004: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x26c004u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x26c008: 0x906f0000  lbu         $t7, 0x0($v1)
    ctx->pc = 0x26c008u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26c00c: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x26c00cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26c010: 0x93ac01b8  lbu         $t4, 0x1B8($sp)
    ctx->pc = 0x26c010u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x26c014: 0x27a901ba  addiu       $t1, $sp, 0x1BA
    ctx->pc = 0x26c014u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 442));
    // 0x26c018: 0x3c0d8000  lui         $t5, 0x8000
    ctx->pc = 0x26c018u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)32768 << 16));
    // 0x26c01c: 0x27a800a0  addiu       $t0, $sp, 0xA0
    ctx->pc = 0x26c01cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x26c020: 0x27a70170  addiu       $a3, $sp, 0x170
    ctx->pc = 0x26c020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26c024: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x26c024u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
    // 0x26c028: 0xf7040  sll         $t6, $t7, 1
    ctx->pc = 0x26c028u;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 15), 1));
    // 0x26c02c: 0x3c064f00  lui         $a2, 0x4F00
    ctx->pc = 0x26c02cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20224 << 16));
    // 0x26c030: 0x1cf7021  addu        $t6, $t6, $t7
    ctx->pc = 0x26c030u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 15)));
    // 0x26c034: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x26c034u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x26c038: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x26c038u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26c03c: 0xe7080  sll         $t6, $t6, 2
    ctx->pc = 0x26c03cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 14), 2));
    // 0x26c040: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x26c040u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x26c044: 0x1ddc021  addu        $t8, $t6, $sp
    ctx->pc = 0x26c044u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 29)));
    // 0x26c048: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x26c048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x26c04c: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x26c04cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26c050: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x26c050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x26c054: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x26c054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x26c058: 0x19d7021  addu        $t6, $t4, $sp
    ctx->pc = 0x26c058u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 29)));
label_26c05c:
    // 0x26c05c: 0xa1420000  sb          $v0, 0x0($t2)
    ctx->pc = 0x26c05cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x26c060: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26c060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c064: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x26c064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c068: 0xe0c82d  daddu       $t9, $a3, $zero
    ctx->pc = 0x26c068u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c06c: 0x0  nop
    ctx->pc = 0x26c06cu;
    // NOP
label_26c070:
    // 0x26c070: 0x862f0000  lh          $t7, 0x0($s1)
    ctx->pc = 0x26c070u;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26c074: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x26c074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x26c078: 0x862c0002  lh          $t4, 0x2($s1)
    ctx->pc = 0x26c078u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x26c07c: 0xa72f0000  sh          $t7, 0x0($t9)
    ctx->pc = 0x26c07cu;
    WRITE16(ADD32(GPR_U32(ctx, 25), 0), (uint16_t)GPR_U32(ctx, 15));
    // 0x26c080: 0xa72c0002  sh          $t4, 0x2($t9)
    ctx->pc = 0x26c080u;
    WRITE16(ADD32(GPR_U32(ctx, 25), 2), (uint16_t)GPR_U32(ctx, 12));
    // 0x26c084: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x26c084u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x26c088: 0x1e00fff9  bgtz        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C088u;
    {
        const bool branch_taken_0x26c088 = (GPR_S64(ctx, 16) > 0);
        ctx->pc = 0x26C08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C088u;
        // 0x26c08c: 0x27390004  addiu       $t9, $t9, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c088) {
            ctx->pc = 0x26C070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c070;
        }
    }
    ctx->pc = 0x26C090u;
    // 0x26c090: 0x60782d  daddu       $t7, $v1, $zero
    ctx->pc = 0x26c090u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c094: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26c094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c098: 0x80c82d  daddu       $t9, $a0, $zero
    ctx->pc = 0x26c098u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26c09c: 0x0  nop
    ctx->pc = 0x26c09cu;
    // NOP
label_26c0a0:
    // 0x26c0a0: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x26c0a0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26c0a4: 0x25efffff  addiu       $t7, $t7, -0x1
    ctx->pc = 0x26c0a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294967295));
    // 0x26c0a8: 0xaf2c0000  sw          $t4, 0x0($t9)
    ctx->pc = 0x26c0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 25), 0), GPR_U32(ctx, 12));
    // 0x26c0ac: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x26c0acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x26c0b0: 0x27390004  addiu       $t9, $t9, 0x4
    ctx->pc = 0x26c0b0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x26c0b4: 0x1de0fffa  bgtz        $t7, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26C0B4u;
    {
        const bool branch_taken_0x26c0b4 = (GPR_S64(ctx, 15) > 0);
        if (branch_taken_0x26c0b4) {
            ctx->pc = 0x26C0A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c0a0;
        }
    }
    ctx->pc = 0x26C0BCu;
    // 0x26c0bc: 0x912c0000  lbu         $t4, 0x0($t1)
    ctx->pc = 0x26c0bcu;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x26c0c0: 0xc6040  sll         $t4, $t4, 1
    ctx->pc = 0x26c0c0u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x26c0c4: 0x1986021  addu        $t4, $t4, $t8
    ctx->pc = 0x26c0c4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 24)));
    // 0x26c0c8: 0x958c0170  lhu         $t4, 0x170($t4)
    ctx->pc = 0x26c0c8u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 12), 368)));
    // 0x26c0cc: 0x5800004  bltz        $t4, . + 4 + (0x4 << 2)
    ctx->pc = 0x26C0CCu;
    {
        const bool branch_taken_0x26c0cc = (GPR_S64(ctx, 12) < 0);
        if (branch_taken_0x26c0cc) {
            ctx->pc = 0x26C0E0u;
            goto label_26c0e0;
        }
    }
    ctx->pc = 0x26C0D4u;
    // 0x26c0d4: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x26c0d4u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c0d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26C0D8u;
    {
        const bool branch_taken_0x26c0d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C0D8u;
        // 0x26c0dc: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c0d8) {
            ctx->pc = 0x26C0FCu;
            goto label_26c0fc;
        }
    }
    ctx->pc = 0x26C0E0u;
label_26c0e0:
    // 0x26c0e0: 0xc7842  srl         $t7, $t4, 1
    ctx->pc = 0x26c0e0u;
    SET_GPR_S32(ctx, 15, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
    // 0x26c0e4: 0x318c0001  andi        $t4, $t4, 0x1
    ctx->pc = 0x26c0e4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)1);
    // 0x26c0e8: 0x1ec7825  or          $t7, $t7, $t4
    ctx->pc = 0x26c0e8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | GPR_U64(ctx, 12));
    // 0x26c0ec: 0x448f0000  mtc1        $t7, $f0
    ctx->pc = 0x26c0ecu;
    { uint32_t bits = GPR_U32(ctx, 15); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26c0f0: 0x0  nop
    ctx->pc = 0x26c0f0u;
    // NOP
    // 0x26c0f4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26c0f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26c0f8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26c0f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26c0fc:
    // 0x26c0fc: 0xc5c000f0  lwc1        $f0, 0xF0($t6)
    ctx->pc = 0x26c0fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 14), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26c100: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x26c100u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x26c104: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26c104u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26c108: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x26C108u;
    {
        const bool branch_taken_0x26c108 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26c108) {
            ctx->pc = 0x26C120u;
            goto label_26c120;
        }
    }
    ctx->pc = 0x26C110u;
    // 0x26c110: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c110u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c114: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x26c114u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x26c118: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26C118u;
    {
        const bool branch_taken_0x26c118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C118u;
        // 0x26c11c: 0x318cffff  andi        $t4, $t4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c118) {
            ctx->pc = 0x26C138u;
            goto label_26c138;
        }
    }
    ctx->pc = 0x26C120u;
label_26c120:
    // 0x26c120: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x26c120u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x26c124: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26c124u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26c128: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x26c128u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x26c12c: 0x0  nop
    ctx->pc = 0x26c12cu;
    // NOP
    // 0x26c130: 0x18d6025  or          $t4, $t4, $t5
    ctx->pc = 0x26c130u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 13));
    // 0x26c134: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x26c134u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
label_26c138:
    // 0x26c138: 0x318cffff  andi        $t4, $t4, 0xFFFF
    ctx->pc = 0x26c138u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x26c13c: 0x18b082a  slt         $at, $t4, $t3
    ctx->pc = 0x26c13cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x26c140: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x26C140u;
    {
        const bool branch_taken_0x26c140 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c140) {
            ctx->pc = 0x26C158u;
            goto label_26c158;
        }
    }
    ctx->pc = 0x26C148u;
    // 0x26c148: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x26c148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26c14c: 0x284c0006  slti        $t4, $v0, 0x6
    ctx->pc = 0x26c14cu;
    SET_GPR_U64(ctx, 12, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x26c150: 0x1580ffc2  bnez        $t4, . + 4 + (-0x3E << 2)
    ctx->pc = 0x26C150u;
    {
        const bool branch_taken_0x26c150 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c150) {
            ctx->pc = 0x26C05Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c05c;
        }
    }
    ctx->pc = 0x26C158u;
label_26c158:
    // 0x26c158: 0x28410006  slti        $at, $v0, 0x6
    ctx->pc = 0x26c158u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x26c15c: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x26C15Cu;
    {
        const bool branch_taken_0x26c15c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x26c15c) {
            ctx->pc = 0x26C190u;
            goto label_26c190;
        }
    }
    ctx->pc = 0x26C164u;
    // 0x26c164: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26c164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_26c168:
    // 0x26c168: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26C168u;
    {
        const bool branch_taken_0x26c168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C168u;
        // 0x26c16c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c168) {
            ctx->pc = 0x26C194u;
            goto label_26c194;
        }
    }
    ctx->pc = 0x26C170u;
label_26c170:
    // 0x26c170: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x26c170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x26c174: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x26c174u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26c178: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x26C178u;
    {
        const bool branch_taken_0x26c178 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26c178) {
            ctx->pc = 0x26C188u;
            goto label_26c188;
        }
    }
    ctx->pc = 0x26C180u;
    // 0x26c180: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x26C180u;
    {
        const bool branch_taken_0x26c180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C180u;
        // 0x26c184: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c180) {
            ctx->pc = 0x26C168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c168;
        }
    }
    ctx->pc = 0x26C188u;
label_26c188:
    // 0x26c188: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x26C188u;
    {
        const bool branch_taken_0x26c188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26C18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C188u;
        // 0x26c18c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26c188) {
            ctx->pc = 0x26C168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26c168;
        }
    }
    ctx->pc = 0x26C190u;
label_26c190:
    // 0x26c190: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26c190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26c194:
    // 0x26c194: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26c194u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26c198: 0x3e00008  jr          $ra
    ctx->pc = 0x26C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26C19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26C198u;
        // 0x26c19c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26C198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26C1A0u;
}
