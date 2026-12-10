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

// Function: sub_00252960
// Address: 0x252960 - 0x252af0
void sub_00252960_0x252960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252960_0x252960");
#endif

    switch (ctx->pc) {
        case 0x2529b4u: goto label_2529b4;
        case 0x252a24u: goto label_252a24;
        case 0x252a50u: goto label_252a50;
        case 0x252a68u: goto label_252a68;
        case 0x252a80u: goto label_252a80;
        case 0x252aa0u: goto label_252aa0;
        case 0x252aa4u: goto label_252aa4;
        case 0x252abcu: goto label_252abc;
        case 0x252adcu: goto label_252adc;
        default: break;
    }

    ctx->pc = 0x252960u;

    // 0x252960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x252960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x252964: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252964u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252968: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x252968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25296c: 0x2484c9e0  addiu       $a0, $a0, -0x3620
    ctx->pc = 0x25296cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953440));
    // 0x252970: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x252970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x252974: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252974u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x252978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25297c: 0x27b2004d  addiu       $s2, $sp, 0x4D
    ctx->pc = 0x25297cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
    // 0x252980: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x252980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x252984: 0x27b1004e  addiu       $s1, $sp, 0x4E
    ctx->pc = 0x252984u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 78));
    // 0x252988: 0x93888124  lbu         $t0, -0x7EDC($gp)
    ctx->pc = 0x252988u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934820)));
    // 0x25298c: 0x27b0004f  addiu       $s0, $sp, 0x4F
    ctx->pc = 0x25298cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    // 0x252990: 0x93878125  lbu         $a3, -0x7EDB($gp)
    ctx->pc = 0x252990u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934821)));
    // 0x252994: 0x2406016c  addiu       $a2, $zero, 0x16C
    ctx->pc = 0x252994u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 364));
    // 0x252998: 0x93838126  lbu         $v1, -0x7EDA($gp)
    ctx->pc = 0x252998u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934822)));
    // 0x25299c: 0x93828127  lbu         $v0, -0x7ED9($gp)
    ctx->pc = 0x25299cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934823)));
    // 0x2529a0: 0xa3a8004c  sb          $t0, 0x4C($sp)
    ctx->pc = 0x2529a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 8));
    // 0x2529a4: 0xa2470000  sb          $a3, 0x0($s2)
    ctx->pc = 0x2529a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2529a8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x2529a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2529ac: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2529ACu;
    SET_GPR_U32(ctx, 31, 0x2529B4u);
    ctx->pc = 0x2529B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2529ACu;
    // 0x2529b0: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2529ACu, 0x2529B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2529B4u;
label_2529b4:
    // 0x2529b4: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x2529b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x2529b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2529b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2529bc: 0xac64ca24  sw          $a0, -0x35DC($v1)
    ctx->pc = 0x2529bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CA24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CA24u, _value); } while (0);
    // 0x2529c0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2529c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2529c4: 0xac64ca60  sw          $a0, -0x35A0($v1)
    ctx->pc = 0x2529c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CA60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CA60u, _value); } while (0);
    // 0x2529c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2529c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2529cc: 0xac64ca9c  sw          $a0, -0x3564($v1)
    ctx->pc = 0x2529ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CA9Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CA9Cu, _value); } while (0);
    // 0x2529d0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2529d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2529d4: 0xac64cad8  sw          $a0, -0x3528($v1)
    ctx->pc = 0x2529d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CAD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CAD8u, _value); } while (0);
    // 0x2529d8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2529d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2529dc: 0xac64cb14  sw          $a0, -0x34EC($v1)
    ctx->pc = 0x2529dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CB14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CB14u, _value); } while (0);
    // 0x2529e0: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x2529e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2529e4: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x2529E4u;
    {
        const bool branch_taken_0x2529e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2529e4) {
            ctx->pc = 0x252A98u;
            goto label_252a98;
        }
    }
    ctx->pc = 0x2529ECu;
    // 0x2529ec: 0x92490000  lbu         $t1, 0x0($s2)
    ctx->pc = 0x2529ecu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2529f0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x2529f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x2529f4: 0x92280000  lbu         $t0, 0x0($s1)
    ctx->pc = 0x2529f4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2529f8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2529f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2529fc: 0x92070000  lbu         $a3, 0x0($s0)
    ctx->pc = 0x2529fcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x252a00: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x252a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x252a04: 0x93aa004c  lbu         $t2, 0x4C($sp)
    ctx->pc = 0x252a04u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x252a08: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x252a08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x252a0c: 0xa089cb35  sb          $t1, -0x34CB($a0)
    ctx->pc = 0x252a0cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x56CB35u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CB35u, _value); } while (0);
    // 0x252a10: 0xa068cb36  sb          $t0, -0x34CA($v1)
    ctx->pc = 0x252a10u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x56CB36u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CB36u, _value); } while (0);
    // 0x252a14: 0x14e60003  bne         $a3, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x252A14u;
    {
        const bool branch_taken_0x252a14 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x252A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A14u;
        // 0x252a18: 0xa0aacb34  sb          $t2, -0x34CC($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 4294953780), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a14) {
            ctx->pc = 0x252A24u;
            goto label_252a24;
        }
    }
    ctx->pc = 0x252A1Cu;
    // 0x252a1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x252A1Cu;
    {
        const bool branch_taken_0x252a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A1Cu;
        // 0x252a20: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a1c) {
            ctx->pc = 0x252A28u;
            goto label_252a28;
        }
    }
    ctx->pc = 0x252A24u;
label_252a24:
    // 0x252a24: 0x72843  sra         $a1, $a3, 1
    ctx->pc = 0x252a24u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 7), 1));
label_252a28:
    // 0x252a28: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252a2c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x252a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x252a30: 0x9063cb48  lbu         $v1, -0x34B8($v1)
    ctx->pc = 0x252a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CB48u));
    // 0x252a34: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x252A34u;
    {
        const bool branch_taken_0x252a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A34u;
        // 0x252a38: 0xa085cb37  sb          $a1, -0x34C9($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953783), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a34) {
            ctx->pc = 0x252A98u;
            goto label_252a98;
        }
    }
    ctx->pc = 0x252A3Cu;
    // 0x252a3c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252a40: 0x8463cb28  lh          $v1, -0x34D8($v1)
    ctx->pc = 0x252a40u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB28u));
    // 0x252a44: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x252a44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x252a48: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x252A48u;
    {
        const bool branch_taken_0x252a48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x252A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A48u;
        // 0x252a4c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a48) {
            ctx->pc = 0x252AA0u;
            goto label_252aa0;
        }
    }
    ctx->pc = 0x252A50u;
label_252a50:
    // 0x252a50: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252a54: 0x8463cb2a  lh          $v1, -0x34D6($v1)
    ctx->pc = 0x252a54u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x252a58: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x252a58u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x252a5c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x252A5Cu;
    {
        const bool branch_taken_0x252a5c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x252A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A5Cu;
        // 0x252a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a5c) {
            ctx->pc = 0x252A98u;
            goto label_252a98;
        }
    }
    ctx->pc = 0x252A64u;
    // 0x252a64: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x252a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252a68:
    // 0x252a68: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252a68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252a6c: 0x8c42cb30  lw          $v0, -0x34D0($v0)
    ctx->pc = 0x252a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x252a70: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x252a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x252a74: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x252a74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x252a78: 0xc078e2c  jal         func_1E38B0
    ctx->pc = 0x252A78u;
    SET_GPR_U32(ctx, 31, 0x252A80u);
    ctx->pc = 0x252A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A78u;
    // 0x252a7c: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38B0u, 0x252A78u, 0x252A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A80u;
label_252a80:
    // 0x252a80: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252a80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252a84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x252a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x252a88: 0x8463cb2a  lh          $v1, -0x34D6($v1)
    ctx->pc = 0x252a88u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x252a8c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x252a8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x252a90: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x252A90u;
    {
        const bool branch_taken_0x252a90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x252A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A90u;
        // 0x252a94: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a90) {
            ctx->pc = 0x252A68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252a68;
        }
    }
    ctx->pc = 0x252A98u;
label_252a98:
    // 0x252a98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x252A98u;
    {
        const bool branch_taken_0x252a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A98u;
        // 0x252a9c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a98) {
            ctx->pc = 0x252ADCu;
            goto label_252adc;
        }
    }
    ctx->pc = 0x252AA0u;
label_252aa0:
    // 0x252aa0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x252aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252aa4:
    // 0x252aa4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x252aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x252aa8: 0x8c42cb2c  lw          $v0, -0x34D4($v0)
    ctx->pc = 0x252aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x252aac: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x252aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x252ab0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x252ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x252ab4: 0xc078e2c  jal         func_1E38B0
    ctx->pc = 0x252AB4u;
    SET_GPR_U32(ctx, 31, 0x252ABCu);
    ctx->pc = 0x252AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AB4u;
    // 0x252ab8: 0x27a5004c  addiu       $a1, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E38B0u, 0x252AB4u, 0x252ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252ABCu;
label_252abc:
    // 0x252abc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x252abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x252ac0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x252ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x252ac4: 0x8463cb28  lh          $v1, -0x34D8($v1)
    ctx->pc = 0x252ac4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB28u));
    // 0x252ac8: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x252ac8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x252acc: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x252ACCu;
    {
        const bool branch_taken_0x252acc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x252AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252ACCu;
        // 0x252ad0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252acc) {
            ctx->pc = 0x252AA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252aa4;
        }
    }
    ctx->pc = 0x252AD4u;
    // 0x252ad4: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x252AD4u;
    {
        const bool branch_taken_0x252ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x252ad4) {
            ctx->pc = 0x252A50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_252a50;
        }
    }
    ctx->pc = 0x252ADCu;
label_252adc:
    // 0x252adc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x252adcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252ae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x252ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x252ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x252AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252AE8u;
        // 0x252aec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252AF0u;
}
