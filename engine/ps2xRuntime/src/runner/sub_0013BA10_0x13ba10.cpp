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

// Function: sub_0013BA10
// Address: 0x13ba10 - 0x13be90
void sub_0013BA10_0x13ba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013BA10_0x13ba10");
#endif

    switch (ctx->pc) {
        case 0x13ba50u: goto label_13ba50;
        case 0x13ba64u: goto label_13ba64;
        case 0x13ba6cu: goto label_13ba6c;
        case 0x13bb0cu: goto label_13bb0c;
        case 0x13bb1cu: goto label_13bb1c;
        case 0x13bb2cu: goto label_13bb2c;
        case 0x13bb3cu: goto label_13bb3c;
        case 0x13bb6cu: goto label_13bb6c;
        case 0x13bba8u: goto label_13bba8;
        case 0x13bbe8u: goto label_13bbe8;
        case 0x13bc30u: goto label_13bc30;
        case 0x13bc54u: goto label_13bc54;
        case 0x13bcbcu: goto label_13bcbc;
        case 0x13bcf0u: goto label_13bcf0;
        case 0x13bcfcu: goto label_13bcfc;
        case 0x13bd04u: goto label_13bd04;
        case 0x13bd0cu: goto label_13bd0c;
        case 0x13bd2cu: goto label_13bd2c;
        case 0x13bd74u: goto label_13bd74;
        case 0x13be5cu: goto label_13be5c;
        case 0x13be78u: goto label_13be78;
        default: break;
    }

    ctx->pc = 0x13ba10u;

    // 0x13ba10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x13ba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x13ba14: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ba14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ba18: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13ba18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x13ba1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13ba1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13ba20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x13ba20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x13ba24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x13ba24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x13ba28: 0x8c45d680  lw          $a1, -0x2980($v0)
    ctx->pc = 0x13ba28u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD680u));
    // 0x13ba2c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x13ba2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x13ba30: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x13ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13ba34: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13ba34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13ba38: 0x24428a90  addiu       $v0, $v0, -0x7570
    ctx->pc = 0x13ba38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937232));
    // 0x13ba3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x13ba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x13ba40: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x13ba40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x13ba44: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13ba44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x13ba48: 0xc04043e  jal         func_1010F8
    ctx->pc = 0x13BA48u;
    SET_GPR_U32(ctx, 31, 0x13BA50u);
    ctx->pc = 0x13BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA48u;
    // 0x13ba4c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1010F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1010F8u, 0x13BA48u, 0x13BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA50u;
label_13ba50:
    // 0x13ba50: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x13ba50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x13ba54: 0x92060003  lbu         $a2, 0x3($s0)
    ctx->pc = 0x13ba54u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x13ba58: 0x92070002  lbu         $a3, 0x2($s0)
    ctx->pc = 0x13ba58u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x13ba5c: 0xc04009c  jal         func_100270
    ctx->pc = 0x13BA5Cu;
    SET_GPR_U32(ctx, 31, 0x13BA64u);
    ctx->pc = 0x13BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BA5Cu;
    // 0x13ba60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100270u, 0x13BA5Cu, 0x13BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA64u;
label_13ba64:
    // 0x13ba64: 0xc05179c  jal         func_145E70
    ctx->pc = 0x13BA64u;
    SET_GPR_U32(ctx, 31, 0x13BA6Cu);
    ctx->pc = 0x145E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E70u, 0x13BA64u, 0x13BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BA6Cu;
label_13ba6c:
    // 0x13ba6c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13ba70: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x13ba70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x13ba74: 0x8c45d680  lw          $a1, -0x2980($v0)
    ctx->pc = 0x13ba74u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DD680u));
    // 0x13ba78: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13ba78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13ba7c: 0x960e0008  lhu         $t6, 0x8($s0)
    ctx->pc = 0x13ba7cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13ba80: 0x3c0b004e  lui         $t3, 0x4E
    ctx->pc = 0x13ba80u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)78 << 16));
    // 0x13ba84: 0x960d000c  lhu         $t5, 0xC($s0)
    ctx->pc = 0x13ba84u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13ba88: 0x3c0a004e  lui         $t2, 0x4E
    ctx->pc = 0x13ba88u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)78 << 16));
    // 0x13ba8c: 0x960c000e  lhu         $t4, 0xE($s0)
    ctx->pc = 0x13ba8cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13ba90: 0x3c09004e  lui         $t1, 0x4E
    ctx->pc = 0x13ba90u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)78 << 16));
    // 0x13ba94: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x13ba94u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x13ba98: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13ba98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13ba9c: 0x48842  srl         $s1, $a0, 1
    ctx->pc = 0x13ba9cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x13baa0: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13baa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13baa4: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13baa8: 0xac65d67c  sw          $a1, -0x2984($v1)
    ctx->pc = 0x13baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294956668), GPR_U32(ctx, 5));
    // 0x13baac: 0xac50d684  sw          $s0, -0x297C($v0)
    ctx->pc = 0x13baacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x4DD684u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD684u, _value); } while (0);
    // 0x13bab0: 0xe7042  srl         $t6, $t6, 1
    ctx->pc = 0x13bab0u;
    SET_GPR_S32(ctx, 14, (int32_t)SRL32(GPR_U32(ctx, 14), 1));
    // 0x13bab4: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x13bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x13bab8: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13bab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13babc: 0x517823  subu        $t7, $v0, $s1
    ctx->pc = 0x13babcu;
    SET_GPR_S32(ctx, 15, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x13bac0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bac4: 0xa56fd698  sh          $t7, -0x2968($t3)
    ctx->pc = 0x13bac4u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4294956696), (uint16_t)GPR_U32(ctx, 15));
    // 0x13bac8: 0x262b0800  addiu       $t3, $s1, 0x800
    ctx->pc = 0x13bac8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 17), 2048));
    // 0x13bacc: 0xa54bd69c  sh          $t3, -0x2964($t2)
    ctx->pc = 0x13baccu;
    WRITE16(ADD32(GPR_U32(ctx, 10), 4294956700), (uint16_t)GPR_U32(ctx, 11));
    // 0x13bad0: 0xd5042  srl         $t2, $t5, 1
    ctx->pc = 0x13bad0u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 13), 1));
    // 0x13bad4: 0x25cb0800  addiu       $t3, $t6, 0x800
    ctx->pc = 0x13bad4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 14), 2048));
    // 0x13bad8: 0x4e6823  subu        $t5, $v0, $t6
    ctx->pc = 0x13bad8u;
    SET_GPR_S32(ctx, 13, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x13badc: 0xa50bd69e  sh          $t3, -0x2962($t0)
    ctx->pc = 0x13badcu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 4294956702), (uint16_t)GPR_U32(ctx, 11));
    // 0x13bae0: 0xa52dd69a  sh          $t5, -0x2966($t1)
    ctx->pc = 0x13bae0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4294956698), (uint16_t)GPR_U32(ctx, 13));
    // 0x13bae4: 0x4a4023  subu        $t0, $v0, $t2
    ctx->pc = 0x13bae4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x13bae8: 0xc4842  srl         $t1, $t4, 1
    ctx->pc = 0x13bae8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
    // 0x13baec: 0xa4e8d6a0  sh          $t0, -0x2960($a3)
    ctx->pc = 0x13baecu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4294956704), (uint16_t)GPR_U32(ctx, 8));
    // 0x13baf0: 0x491023  subu        $v0, $v0, $t1
    ctx->pc = 0x13baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x13baf4: 0x25470800  addiu       $a3, $t2, 0x800
    ctx->pc = 0x13baf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 2048));
    // 0x13baf8: 0xa4a2d6a2  sh          $v0, -0x295E($a1)
    ctx->pc = 0x13baf8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4294956706), (uint16_t)GPR_U32(ctx, 2));
    // 0x13bafc: 0x25220800  addiu       $v0, $t1, 0x800
    ctx->pc = 0x13bafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 2048));
    // 0x13bb00: 0xa4c7d6a4  sh          $a3, -0x295C($a2)
    ctx->pc = 0x13bb00u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4294956708), (uint16_t)GPR_U32(ctx, 7));
    // 0x13bb04: 0xc050848  jal         func_142120
    ctx->pc = 0x13BB04u;
    SET_GPR_U32(ctx, 31, 0x13BB0Cu);
    ctx->pc = 0x13BB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB04u;
    // 0x13bb08: 0xa462d6a6  sh          $v0, -0x295A($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 4294956710), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13BB04u, 0x13BB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB0Cu;
label_13bb0c:
    // 0x13bb0c: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x13bb0cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13bb10: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bb10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bb14: 0xc050848  jal         func_142120
    ctx->pc = 0x13BB14u;
    SET_GPR_U32(ctx, 31, 0x13BB1Cu);
    ctx->pc = 0x13BB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB14u;
    // 0x13bb18: 0xa062d6a8  sb          $v0, -0x2958($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294956712), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13BB14u, 0x13BB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB1Cu;
label_13bb1c:
    // 0x13bb1c: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x13bb1cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13bb20: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bb24: 0xc050848  jal         func_142120
    ctx->pc = 0x13BB24u;
    SET_GPR_U32(ctx, 31, 0x13BB2Cu);
    ctx->pc = 0x13BB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB24u;
    // 0x13bb28: 0xa062d6a9  sb          $v0, -0x2957($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294956713), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13BB24u, 0x13BB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB2Cu;
label_13bb2c:
    // 0x13bb2c: 0x9604000e  lhu         $a0, 0xE($s0)
    ctx->pc = 0x13bb2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13bb30: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bb34: 0xc050848  jal         func_142120
    ctx->pc = 0x13BB34u;
    SET_GPR_U32(ctx, 31, 0x13BB3Cu);
    ctx->pc = 0x13BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB34u;
    // 0x13bb38: 0xa062d6aa  sb          $v0, -0x2956($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294956714), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x13BB34u, 0x13BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB3Cu;
label_13bb3c:
    // 0x13bb3c: 0x8606000a  lh          $a2, 0xA($s0)
    ctx->pc = 0x13bb3cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x13bb40: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bb40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bb44: 0x86070006  lh          $a3, 0x6($s0)
    ctx->pc = 0x13bb44u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x13bb48: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bb48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bb4c: 0x86080008  lh          $t0, 0x8($s0)
    ctx->pc = 0x13bb4cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13bb50: 0x2484d160  addiu       $a0, $a0, -0x2EA0
    ctx->pc = 0x13bb50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955360));
    // 0x13bb54: 0x860a0016  lh          $t2, 0x16($s0)
    ctx->pc = 0x13bb54u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x13bb58: 0x860b0012  lh          $t3, 0x12($s0)
    ctx->pc = 0x13bb58u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x13bb5c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x13bb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x13bb60: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x13bb60u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13bb64: 0xc04f044  jal         func_13C110
    ctx->pc = 0x13BB64u;
    SET_GPR_U32(ctx, 31, 0x13BB6Cu);
    ctx->pc = 0x13BB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BB64u;
    // 0x13bb68: 0xa062d6ab  sb          $v0, -0x2955($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294956715), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C110u, 0x13BB64u, 0x13BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BB6Cu;
label_13bb6c:
    // 0x13bb6c: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x13bb6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13bb70: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bb70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bb74: 0x8606000a  lh          $a2, 0xA($s0)
    ctx->pc = 0x13bb74u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x13bb78: 0x86070006  lh          $a3, 0x6($s0)
    ctx->pc = 0x13bb78u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x13bb7c: 0x86080008  lh          $t0, 0x8($s0)
    ctx->pc = 0x13bb7cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13bb80: 0x860a0016  lh          $t2, 0x16($s0)
    ctx->pc = 0x13bb80u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x13bb84: 0x860b0012  lh          $t3, 0x12($s0)
    ctx->pc = 0x13bb84u;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x13bb88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13bb88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13bb8c: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x13bb8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13bb90: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x13bb90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x13bb94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13bb94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13bb98: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13bb9c: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x13bb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13bba0: 0xc04f044  jal         func_13C110
    ctx->pc = 0x13BBA0u;
    SET_GPR_U32(ctx, 31, 0x13BBA8u);
    ctx->pc = 0x13BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BBA0u;
    // 0x13bba4: 0x2484d240  addiu       $a0, $a0, -0x2DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C110u, 0x13BBA0u, 0x13BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBA8u;
label_13bba8:
    // 0x13bba8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x13bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x13bbac: 0x54400057  bnel        $v0, $zero, . + 4 + (0x57 << 2)
    ctx->pc = 0x13BBACu;
    {
        const bool branch_taken_0x13bbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bbac) {
            ctx->pc = 0x13BBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13BBACu;
            // 0x13bbb0: 0x86050010  lh          $a1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13BD0Cu;
            goto label_13bd0c;
        }
    }
    ctx->pc = 0x13BBB4u;
    // 0x13bbb4: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x13bbb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13bbb8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bbbc: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x13bbbcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13bbc0: 0x2484d110  addiu       $a0, $a0, -0x2EF0
    ctx->pc = 0x13bbc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955280));
    // 0x13bbc4: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x13bbc4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13bbc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13bbc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bbcc: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x13bbccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13bbd0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x13bbd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x13bbd4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x13bbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13bbd8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13bbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x13bbdc: 0x8c510018  lw          $s1, 0x18($v0)
    ctx->pc = 0x13bbdcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x13bbe0: 0xc04014a  jal         func_100528
    ctx->pc = 0x13BBE0u;
    SET_GPR_U32(ctx, 31, 0x13BBE8u);
    ctx->pc = 0x13BBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BBE0u;
    // 0x13bbe4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x13BBE0u, 0x13BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BBE8u;
label_13bbe8:
    // 0x13bbe8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bbec: 0x111ac2  srl         $v1, $s1, 11
    ctx->pc = 0x13bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 11));
    // 0x13bbf0: 0x944bd120  lhu         $t3, -0x2EE0($v0)
    ctx->pc = 0x13bbf0u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955296)));
    // 0x13bbf4: 0x306a01ff  andi        $t2, $v1, 0x1FF
    ctx->pc = 0x13bbf4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x13bbf8: 0x2403fe00  addiu       $v1, $zero, -0x200
    ctx->pc = 0x13bbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x13bbfc: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bc00: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x13bc00u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13bc04: 0x2484d138  addiu       $a0, $a0, -0x2EC8
    ctx->pc = 0x13bc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955320));
    // 0x13bc08: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x13bc08u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13bc0c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13bc0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bc10: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x13bc10u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13bc14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13bc14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bc18: 0x8e11001c  lw          $s1, 0x1C($s0)
    ctx->pc = 0x13bc18u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13bc1c: 0x1631824  and         $v1, $t3, $v1
    ctx->pc = 0x13bc1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x13bc20: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bc24: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x13bc24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x13bc28: 0xc04014a  jal         func_100528
    ctx->pc = 0x13BC28u;
    SET_GPR_U32(ctx, 31, 0x13BC30u);
    ctx->pc = 0x13BC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BC28u;
    // 0x13bc2c: 0xa443d120  sh          $v1, -0x2EE0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294955296), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x13BC28u, 0x13BC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BC30u;
label_13bc30:
    // 0x13bc30: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bc34: 0x111ac2  srl         $v1, $s1, 11
    ctx->pc = 0x13bc34u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 11));
    // 0x13bc38: 0x9445d148  lhu         $a1, -0x2EB8($v0)
    ctx->pc = 0x13bc38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955336)));
    // 0x13bc3c: 0x306401ff  andi        $a0, $v1, 0x1FF
    ctx->pc = 0x13bc3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x13bc40: 0x2403fe00  addiu       $v1, $zero, -0x200
    ctx->pc = 0x13bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x13bc44: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x13bc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x13bc48: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bc48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bc4c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13bc4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13bc50: 0xa443d148  sh          $v1, -0x2EB8($v0)
    ctx->pc = 0x13bc50u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DD148u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4DD148u, _value); } while (0);
label_13bc54:
    // 0x13bc54: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bc54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bc58: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bc58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bc5c: 0x9448d128  lhu         $t0, -0x2ED8($v0)
    ctx->pc = 0x13bc5cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)FAST_READ16(0x4DD128u));
    // 0x13bc60: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13bc60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13bc64: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13bc64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13bc68: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bc68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bc6c: 0x2484d320  addiu       $a0, $a0, -0x2CE0
    ctx->pc = 0x13bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955808));
    // 0x13bc70: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x13bc70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bc74: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bc74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bc78: 0x31080fff  andi        $t0, $t0, 0xFFF
    ctx->pc = 0x13bc78u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)4095);
    // 0x13bc7c: 0x8c47d128  lw          $a3, -0x2ED8($v0)
    ctx->pc = 0x13bc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4DD128u));
    // 0x13bc80: 0xa4c8d6ac  sh          $t0, -0x2954($a2)
    ctx->pc = 0x13bc80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4DD6ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x4DD6ACu, _value); } while (0);
    // 0x13bc84: 0x7327c  dsll32      $a2, $a3, 9
    ctx->pc = 0x13bc84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 7) << (32 + 9));
    // 0x13bc88: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bc88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bc8c: 0x6357e  dsrl32      $a2, $a2, 21
    ctx->pc = 0x13bc8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 21));
    // 0x13bc90: 0xa4a6d6ae  sh          $a2, -0x2952($a1)
    ctx->pc = 0x13bc90u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4294956718), (uint16_t)GPR_U32(ctx, 6));
    // 0x13bc94: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x13bc94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x13bc98: 0xffa00008  sd          $zero, 0x8($sp)
    ctx->pc = 0x13bc98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 0));
    // 0x13bc9c: 0xffa00010  sd          $zero, 0x10($sp)
    ctx->pc = 0x13bc9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 0));
    // 0x13bca0: 0x8466d698  lh          $a2, -0x2968($v1)
    ctx->pc = 0x13bca0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294956696)));
    // 0x13bca4: 0x8447d69a  lh          $a3, -0x2966($v0)
    ctx->pc = 0x13bca4u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294956698)));
    // 0x13bca8: 0x86050016  lh          $a1, 0x16($s0)
    ctx->pc = 0x13bca8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x13bcac: 0x86080006  lh          $t0, 0x6($s0)
    ctx->pc = 0x13bcacu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x13bcb0: 0x86090008  lh          $t1, 0x8($s0)
    ctx->pc = 0x13bcb0u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13bcb4: 0xc04efa4  jal         func_13BE90
    ctx->pc = 0x13BCB4u;
    SET_GPR_U32(ctx, 31, 0x13BCBCu);
    ctx->pc = 0x13BCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCB4u;
    // 0x13bcb8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13BE90u, 0x13BCB4u, 0x13BCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCBCu;
label_13bcbc:
    // 0x13bcbc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bcc0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bcc4: 0xdc48d1c0  ld          $t0, -0x2E40($v0)
    ctx->pc = 0x13bcc4u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x4DD1C0u));
    // 0x13bcc8: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13bcc8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13bccc: 0xdc63d1d0  ld          $v1, -0x2E30($v1)
    ctx->pc = 0x13bcccu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x4DD1D0u));
    // 0x13bcd0: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13bcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13bcd4: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x13bcd4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x13bcd8: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x13bcd8u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x13bcdc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bce0: 0xfce8d6c0  sd          $t0, -0x2940($a3)
    ctx->pc = 0x13bce0u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4DD6C0u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD6C0u, _value); } while (0);
    // 0x13bce4: 0xfcc8d6b8  sd          $t0, -0x2948($a2)
    ctx->pc = 0x13bce4u;
    do { uint64_t _value = static_cast<uint64_t>(GPR_U64(ctx, 8)); ps2TraceGuestWrite(rdram, 0x4DD6B8u, 8u, _value, 0u, "WRITE64", ctx); FAST_WRITE64(0x4DD6B8u, _value); } while (0);
    // 0x13bce8: 0xc0494d4  jal         func_125350
    ctx->pc = 0x13BCE8u;
    SET_GPR_U32(ctx, 31, 0x13BCF0u);
    ctx->pc = 0x13BCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCE8u;
    // 0x13bcec: 0xfc43d6c8  sd          $v1, -0x2938($v0) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 2), 4294956744), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125350u, 0x13BCE8u, 0x13BCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BCF0u;
label_13bcf0:
    // 0x13bcf0: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x13bcf0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13bcf4: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x13BCF4u;
    {
        const bool branch_taken_0x13bcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13bcf4) {
            ctx->pc = 0x13BE5Cu;
            goto label_13be5c;
        }
    }
    ctx->pc = 0x13BCFCu;
label_13bcfc:
    // 0x13bcfc: 0xc041578  jal         func_1055E0
    ctx->pc = 0x13BCFCu;
    SET_GPR_U32(ctx, 31, 0x13BD04u);
    ctx->pc = 0x13BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BCFCu;
    // 0x13bd00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1055E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1055E0u, 0x13BCFCu, 0x13BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD04u;
label_13bd04:
    // 0x13bd04: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x13BD04u;
    {
        const bool branch_taken_0x13bd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BD04u;
        // 0x13bd08: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13bd04) {
            ctx->pc = 0x13BE78u;
            goto label_13be78;
        }
    }
    ctx->pc = 0x13BD0Cu;
label_13bd0c:
    // 0x13bd0c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bd10: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x13bd10u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13bd14: 0x2484d110  addiu       $a0, $a0, -0x2EF0
    ctx->pc = 0x13bd14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955280));
    // 0x13bd18: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x13bd18u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13bd1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13bd1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd20: 0x8e11001c  lw          $s1, 0x1C($s0)
    ctx->pc = 0x13bd20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13bd24: 0xc04014a  jal         func_100528
    ctx->pc = 0x13BD24u;
    SET_GPR_U32(ctx, 31, 0x13BD2Cu);
    ctx->pc = 0x13BD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD24u;
    // 0x13bd28: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x13BD24u, 0x13BD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD2Cu;
label_13bd2c:
    // 0x13bd2c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bd30: 0x111ac2  srl         $v1, $s1, 11
    ctx->pc = 0x13bd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 11));
    // 0x13bd34: 0x944bd120  lhu         $t3, -0x2EE0($v0)
    ctx->pc = 0x13bd34u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955296)));
    // 0x13bd38: 0x306a01ff  andi        $t2, $v1, 0x1FF
    ctx->pc = 0x13bd38u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x13bd3c: 0x2403fe00  addiu       $v1, $zero, -0x200
    ctx->pc = 0x13bd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x13bd40: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bd40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bd44: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x13bd44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x13bd48: 0x2484d138  addiu       $a0, $a0, -0x2EC8
    ctx->pc = 0x13bd48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955320));
    // 0x13bd4c: 0x8606000c  lh          $a2, 0xC($s0)
    ctx->pc = 0x13bd4cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x13bd50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x13bd50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd54: 0x8607000e  lh          $a3, 0xE($s0)
    ctx->pc = 0x13bd54u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x13bd58: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x13bd58u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13bd5c: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x13bd5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x13bd60: 0x1631824  and         $v1, $t3, $v1
    ctx->pc = 0x13bd60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & GPR_U64(ctx, 3));
    // 0x13bd64: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bd68: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x13bd68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x13bd6c: 0xc04014a  jal         func_100528
    ctx->pc = 0x13BD6Cu;
    SET_GPR_U32(ctx, 31, 0x13BD74u);
    ctx->pc = 0x13BD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13BD6Cu;
    // 0x13bd70: 0xa443d120  sh          $v1, -0x2EE0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4294955296), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100528u, 0x13BD6Cu, 0x13BD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13BD74u;
label_13bd74:
    // 0x13bd74: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bd74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bd78: 0x111ac2  srl         $v1, $s1, 11
    ctx->pc = 0x13bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 11));
    // 0x13bd7c: 0x944ad148  lhu         $t2, -0x2EB8($v0)
    ctx->pc = 0x13bd7cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955336)));
    // 0x13bd80: 0x306901ff  andi        $t1, $v1, 0x1FF
    ctx->pc = 0x13bd80u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)511);
    // 0x13bd84: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bd88: 0x2408fe00  addiu       $t0, $zero, -0x200
    ctx->pc = 0x13bd88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x13bd8c: 0xc461d128  lwc1        $f1, -0x2ED8($v1)
    ctx->pc = 0x13bd8cu;
    { uint32_t bits = FAST_READ32(0x4DD128u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13bd90: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13bd90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13bd94: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13bd94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13bd98: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13bd98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13bd9c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bda0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bda4: 0x1484024  and         $t0, $t2, $t0
    ctx->pc = 0x13bda4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 10) & GPR_U64(ctx, 8));
    // 0x13bda8: 0xc440d12c  lwc1        $f0, -0x2ED4($v0)
    ctx->pc = 0x13bda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294955308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13bdac: 0x1094825  or          $t1, $t0, $t1
    ctx->pc = 0x13bdacu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
    // 0x13bdb0: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bdb4: 0xa4e9d148  sh          $t1, -0x2EB8($a3)
    ctx->pc = 0x13bdb4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4294955336), (uint16_t)GPR_U32(ctx, 9));
    // 0x13bdb8: 0xe461d6d8  swc1        $f1, -0x2928($v1)
    ctx->pc = 0x13bdb8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DD6D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6D8u, _value); } while (0); }
    // 0x13bdbc: 0x3c08ff80  lui         $t0, 0xFF80
    ctx->pc = 0x13bdbcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65408 << 16));
    // 0x13bdc0: 0xe4c1d6e8  swc1        $f1, -0x2918($a2)
    ctx->pc = 0x13bdc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4294956776), bits); }
    // 0x13bdc4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bdc8: 0xc461d150  lwc1        $f1, -0x2EB0($v1)
    ctx->pc = 0x13bdc8u;
    { uint32_t bits = FAST_READ32(0x4DD150u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x13bdcc: 0x3c07004e  lui         $a3, 0x4E
    ctx->pc = 0x13bdccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)78 << 16));
    // 0x13bdd0: 0x350a0fff  ori         $t2, $t0, 0xFFF
    ctx->pc = 0x13bdd0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)4095);
    // 0x13bdd4: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x13bdd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x13bdd8: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13bdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13bddc: 0x3c08004e  lui         $t0, 0x4E
    ctx->pc = 0x13bddcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)78 << 16));
    // 0x13bde0: 0x8c49d6d8  lw          $t1, -0x2928($v0)
    ctx->pc = 0x13bde0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4DD6D8u));
    // 0x13bde4: 0xe4a0d6ec  swc1        $f0, -0x2914($a1)
    ctx->pc = 0x13bde4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294956780), bits); }
    // 0x13bde8: 0xe480d6dc  swc1        $f0, -0x2924($a0)
    ctx->pc = 0x13bde8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294956764), bits); }
    // 0x13bdec: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x13bdecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x13bdf0: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13bdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13bdf4: 0xe4e1d6f0  swc1        $f1, -0x2910($a3)
    ctx->pc = 0x13bdf4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DD6F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6F0u, _value); } while (0); }
    // 0x13bdf8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13bdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13bdfc: 0xe4a1d6e0  swc1        $f1, -0x2920($a1)
    ctx->pc = 0x13bdfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x4DD6E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6E0u, _value); } while (0); }
    // 0x13be00: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13be00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13be04: 0x95a7c  dsll32      $t3, $t1, 9
    ctx->pc = 0x13be04u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 9) << (32 + 9));
    // 0x13be08: 0xc440d154  lwc1        $f0, -0x2EAC($v0)
    ctx->pc = 0x13be08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294955348)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13be0c: 0xb5d7e  dsrl32      $t3, $t3, 21
    ctx->pc = 0x13be0cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) >> (32 + 21));
    // 0x13be10: 0x25670001  addiu       $a3, $t3, 0x1
    ctx->pc = 0x13be10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x13be14: 0x12a4824  and         $t1, $t1, $t2
    ctx->pc = 0x13be14u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & GPR_U64(ctx, 10));
    // 0x13be18: 0x30e507ff  andi        $a1, $a3, 0x7FF
    ctx->pc = 0x13be18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x13be1c: 0x52b00  sll         $a1, $a1, 12
    ctx->pc = 0x13be1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 12));
    // 0x13be20: 0xe480d6e4  swc1        $f0, -0x291C($a0)
    ctx->pc = 0x13be20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4294956772), bits); }
    // 0x13be24: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13be24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13be28: 0x1252025  or          $a0, $t1, $a1
    ctx->pc = 0x13be28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | GPR_U64(ctx, 5));
    // 0x13be2c: 0xad04d6d8  sw          $a0, -0x2928($t0)
    ctx->pc = 0x13be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4294956760), GPR_U32(ctx, 4));
    // 0x13be30: 0xe4c0d6f4  swc1        $f0, -0x290C($a2)
    ctx->pc = 0x13be30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4294956788), bits); }
    // 0x13be34: 0x8c64d6e0  lw          $a0, -0x2920($v1)
    ctx->pc = 0x13be34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294956768)));
    // 0x13be38: 0x8a1824  and         $v1, $a0, $t2
    ctx->pc = 0x13be38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 10));
    // 0x13be3c: 0x4227c  dsll32      $a0, $a0, 9
    ctx->pc = 0x13be3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 9));
    // 0x13be40: 0x4257e  dsrl32      $a0, $a0, 21
    ctx->pc = 0x13be40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 21));
    // 0x13be44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13be44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13be48: 0x308407ff  andi        $a0, $a0, 0x7FF
    ctx->pc = 0x13be48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2047);
    // 0x13be4c: 0x42300  sll         $a0, $a0, 12
    ctx->pc = 0x13be4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 12));
    // 0x13be50: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x13be50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x13be54: 0x1000ff7f  b           . + 4 + (-0x81 << 2)
    ctx->pc = 0x13BE54u;
    {
        const bool branch_taken_0x13be54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BE54u;
        // 0x13be58: 0xac43d6e0  sw          $v1, -0x2920($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294956768), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13be54) {
            ctx->pc = 0x13BC54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bc54;
        }
    }
    ctx->pc = 0x13BE5Cu;
label_13be5c:
    // 0x13be5c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13be5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13be60: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13be60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13be64: 0xa040d690  sb          $zero, -0x2970($v0)
    ctx->pc = 0x13be64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD690u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4DD690u, _value); } while (0);
    // 0x13be68: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x13be68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x13be6c: 0xac60d6d0  sw          $zero, -0x2930($v1)
    ctx->pc = 0x13be6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DD6D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DD6D0u, _value); } while (0);
    // 0x13be70: 0x1000ffa2  b           . + 4 + (-0x5E << 2)
    ctx->pc = 0x13BE70u;
    {
        const bool branch_taken_0x13be70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BE70u;
        // 0x13be74: 0xac40d6d4  sw          $zero, -0x292C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4294956756), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13be70) {
            ctx->pc = 0x13BCFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13bcfc;
        }
    }
    ctx->pc = 0x13BE78u;
label_13be78:
    // 0x13be78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x13be78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13be7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13be7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13be80: 0x3e00008  jr          $ra
    ctx->pc = 0x13BE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13BE80u;
        // 0x13be84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13BE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13BE88u;
    // 0x13be88: 0x0  nop
    ctx->pc = 0x13be88u;
    // NOP
    // 0x13be8c: 0x0  nop
    ctx->pc = 0x13be8cu;
    // NOP
    ctx->pc = 0x13be90u;
}
