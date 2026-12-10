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

// Function: sub_001CAC40
// Address: 0x1cac40 - 0x1cad90
void sub_001CAC40_0x1cac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAC40_0x1cac40");
#endif

    switch (ctx->pc) {
        case 0x1cac60u: goto label_1cac60;
        case 0x1cacc8u: goto label_1cacc8;
        case 0x1cacf4u: goto label_1cacf4;
        case 0x1cacfcu: goto label_1cacfc;
        case 0x1cad0cu: goto label_1cad0c;
        case 0x1cad40u: goto label_1cad40;
        case 0x1cad48u: goto label_1cad48;
        default: break;
    }

    ctx->pc = 0x1cac40u;

    // 0x1cac40: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1cac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1cac44: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1cac44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1cac48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cac48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cac4c: 0x9042a582  lbu         $v0, -0x5A7E($v0)
    ctx->pc = 0x1cac4cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A582u));
    // 0x1cac50: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1CAC50u;
    {
        const bool branch_taken_0x1cac50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cac50) {
            ctx->pc = 0x1CAD40u;
            goto label_1cad40;
        }
    }
    ctx->pc = 0x1CAC58u;
    // 0x1cac58: 0xc049448  jal         func_125120
    ctx->pc = 0x1CAC58u;
    SET_GPR_U32(ctx, 31, 0x1CAC60u);
    ctx->pc = 0x125120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125120u, 0x1CAC58u, 0x1CAC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAC60u;
label_1cac60:
    // 0x1cac60: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1cac60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1cac64: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1cac64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1cac68: 0x78688250  lq          $t0, -0x7DB0($v1)
    ctx->pc = 0x1cac68u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x358250u));
    // 0x1cac6c: 0x78878260  lq          $a3, -0x7DA0($a0)
    ctx->pc = 0x1cac6cu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x358260u));
    // 0x1cac70: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1cac70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1cac74: 0x7fa80010  sq          $t0, 0x10($sp)
    ctx->pc = 0x1cac74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
    // 0x1cac78: 0x78668270  lq          $a2, -0x7D90($v1)
    ctx->pc = 0x1cac78u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x358270u));
    // 0x1cac7c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1cac7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1cac80: 0x78858280  lq          $a1, -0x7D80($a0)
    ctx->pc = 0x1cac80u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358280u));
    // 0x1cac84: 0x7fa80050  sq          $t0, 0x50($sp)
    ctx->pc = 0x1cac84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 8));
    // 0x1cac88: 0x7fa70020  sq          $a3, 0x20($sp)
    ctx->pc = 0x1cac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
    // 0x1cac8c: 0x7fa70060  sq          $a3, 0x60($sp)
    ctx->pc = 0x1cac8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 7));
    // 0x1cac90: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1cac90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1cac94: 0x7fa60030  sq          $a2, 0x30($sp)
    ctx->pc = 0x1cac94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 6));
    // 0x1cac98: 0x9063a582  lbu         $v1, -0x5A7E($v1)
    ctx->pc = 0x1cac98u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x50A582u));
    // 0x1cac9c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caca0: 0x7fa60070  sq          $a2, 0x70($sp)
    ctx->pc = 0x1caca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 6));
    // 0x1caca4: 0x7fa50040  sq          $a1, 0x40($sp)
    ctx->pc = 0x1caca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 5));
    // 0x1caca8: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CACA8u;
    {
        const bool branch_taken_0x1caca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1CACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACA8u;
        // 0x1cacac: 0x7fa50080  sq          $a1, 0x80($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caca8) {
            ctx->pc = 0x1CACC8u;
            goto label_1cacc8;
        }
    }
    ctx->pc = 0x1CACB0u;
    // 0x1cacb0: 0x3c04c1a0  lui         $a0, 0xC1A0
    ctx->pc = 0x1cacb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49568 << 16));
    // 0x1cacb4: 0x3c0341a0  lui         $v1, 0x41A0
    ctx->pc = 0x1cacb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16800 << 16));
    // 0x1cacb8: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x1cacb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x1cacbc: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1cacbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1cacc0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CACC0u;
    {
        const bool branch_taken_0x1cacc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CACC0u;
        // 0x1cacc4: 0xafa40064  sw          $a0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cacc0) {
            ctx->pc = 0x1CACE4u;
            goto label_1cace4;
        }
    }
    ctx->pc = 0x1CACC8u;
label_1cacc8:
    // 0x1cacc8: 0x3c04be4c  lui         $a0, 0xBE4C
    ctx->pc = 0x1cacc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48716 << 16));
    // 0x1caccc: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x1cacccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x1cacd0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x1cacd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x1cacd4: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x1cacd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x1cacd8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x1cacd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x1cacdc: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x1cacdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x1cace0: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x1cace0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
label_1cace4:
    // 0x1cace4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cace4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cace8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1cace8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1cacec: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1CACECu;
    SET_GPR_U32(ctx, 31, 0x1CACF4u);
    ctx->pc = 0x1CACF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CACECu;
    // 0x1cacf0: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1CACECu, 0x1CACF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CACF4u;
label_1cacf4:
    // 0x1cacf4: 0xc049418  jal         func_125060
    ctx->pc = 0x1CACF4u;
    SET_GPR_U32(ctx, 31, 0x1CACFCu);
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x1CACF4u, 0x1CACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CACFCu;
label_1cacfc:
    // 0x1cacfc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1cacfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1cad00: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cad00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cad04: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x1CAD04u;
    SET_GPR_U32(ctx, 31, 0x1CAD0Cu);
    ctx->pc = 0x1CAD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAD04u;
    // 0x1cad08: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x1CAD04u, 0x1CAD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD0Cu;
label_1cad0c:
    // 0x1cad0c: 0x7baa0050  lq          $t2, 0x50($sp)
    ctx->pc = 0x1cad0cu;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1cad10: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1cad10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1cad14: 0x7ba90060  lq          $t1, 0x60($sp)
    ctx->pc = 0x1cad14u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1cad18: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1cad18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1cad1c: 0x7ba80070  lq          $t0, 0x70($sp)
    ctx->pc = 0x1cad1cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1cad20: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1cad20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1cad24: 0x7ba70080  lq          $a3, 0x80($sp)
    ctx->pc = 0x1cad24u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1cad28: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1cad28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1cad2c: 0x7ccaaaa0  sq          $t2, -0x5560($a2)
    ctx->pc = 0x1cad2cu;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1cad30: 0x7ca9aab0  sq          $t1, -0x5550($a1)
    ctx->pc = 0x1cad30u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1cad34: 0x7c88aac0  sq          $t0, -0x5540($a0)
    ctx->pc = 0x1cad34u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1cad38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1CAD38u;
    {
        const bool branch_taken_0x1cad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD38u;
        // 0x1cad3c: 0x7c67aad0  sq          $a3, -0x5530($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 4294945488), GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad38) {
            ctx->pc = 0x1CAD78u;
            goto label_1cad78;
        }
    }
    ctx->pc = 0x1CAD40u;
label_1cad40:
    // 0x1cad40: 0xc049438  jal         func_1250E0
    ctx->pc = 0x1CAD40u;
    SET_GPR_U32(ctx, 31, 0x1CAD48u);
    ctx->pc = 0x1250E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1250E0u, 0x1CAD40u, 0x1CAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD48u;
label_1cad48:
    // 0x1cad48: 0x784a0010  lq          $t2, 0x10($v0)
    ctx->pc = 0x1cad48u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1cad4c: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x1cad4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x1cad50: 0x78490020  lq          $t1, 0x20($v0)
    ctx->pc = 0x1cad50u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1cad54: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x1cad54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
    // 0x1cad58: 0x78480030  lq          $t0, 0x30($v0)
    ctx->pc = 0x1cad58u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1cad5c: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1cad5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1cad60: 0x78470000  lq          $a3, 0x0($v0)
    ctx->pc = 0x1cad60u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cad64: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1cad64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1cad68: 0x7cc7aaa0  sq          $a3, -0x5560($a2)
    ctx->pc = 0x1cad68u;
    do { __m128i _value = (GPR_VEC(ctx, 7)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAA0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAA0u, _value); } while (0);
    // 0x1cad6c: 0x7caaaab0  sq          $t2, -0x5550($a1)
    ctx->pc = 0x1cad6cu;
    do { __m128i _value = (GPR_VEC(ctx, 10)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAB0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAB0u, _value); } while (0);
    // 0x1cad70: 0x7c89aac0  sq          $t1, -0x5540($a0)
    ctx->pc = 0x1cad70u;
    do { __m128i _value = (GPR_VEC(ctx, 9)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAC0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAC0u, _value); } while (0);
    // 0x1cad74: 0x7c68aad0  sq          $t0, -0x5530($v1)
    ctx->pc = 0x1cad74u;
    do { __m128i _value = (GPR_VEC(ctx, 8)); const uint64_t _lo = static_cast<uint64_t>(PS2_EXTRACT_EPI64_0(_value)); const uint64_t _hi = static_cast<uint64_t>(PS2_EXTRACT_EPI64_1(_value)); ps2TraceGuestWrite(rdram, 0x3DAAD0u, 16u, _lo, _hi, "WRITE128", ctx); FAST_WRITE128(0x3DAAD0u, _value); } while (0);
label_1cad78:
    // 0x1cad78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cad78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cad7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD7Cu;
        // 0x1cad80: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAD84u;
    // 0x1cad84: 0x0  nop
    ctx->pc = 0x1cad84u;
    // NOP
    // 0x1cad88: 0x0  nop
    ctx->pc = 0x1cad88u;
    // NOP
    // 0x1cad8c: 0x0  nop
    ctx->pc = 0x1cad8cu;
    // NOP
    ctx->pc = 0x1cad90u;
}
