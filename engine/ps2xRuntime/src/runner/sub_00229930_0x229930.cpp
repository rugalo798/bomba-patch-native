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

// Function: sub_00229930
// Address: 0x229930 - 0x229a50
void sub_00229930_0x229930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00229930_0x229930");
#endif

    switch (ctx->pc) {
        case 0x229954u: goto label_229954;
        case 0x229a18u: goto label_229a18;
        case 0x229a20u: goto label_229a20;
        case 0x229a30u: goto label_229a30;
        case 0x229a38u: goto label_229a38;
        default: break;
    }

    ctx->pc = 0x229930u;

    // 0x229930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x229930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x229934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x229934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x229938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x229938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22993c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x229940: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x229940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229944: 0x27b0003d  addiu       $s0, $sp, 0x3D
    ctx->pc = 0x229944u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 61));
    // 0x229948: 0xa3a4003c  sb          $a0, 0x3C($sp)
    ctx->pc = 0x229948u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x22994c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22994Cu;
    SET_GPR_U32(ctx, 31, 0x229954u);
    ctx->pc = 0x229950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22994Cu;
    // 0x229950: 0xa2050000  sb          $a1, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22994Cu, 0x229954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229954u;
label_229954:
    // 0x229954: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x229954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229958: 0x50430037  beql        $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x229958u;
    {
        const bool branch_taken_0x229958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x229958) {
            ctx->pc = 0x22995Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229958u;
            // 0x22995c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x229960u;
    // 0x229960: 0x93a4003c  lbu         $a0, 0x3C($sp)
    ctx->pc = 0x229960u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x229964: 0x93a5003d  lbu         $a1, 0x3D($sp)
    ctx->pc = 0x229964u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 61)));
    // 0x229968: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x229968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x22996c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x22996cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x229970: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x229970u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x229974: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x229974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x229978: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x229978u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x22997c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22997cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x229980: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x229980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x229984: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x229984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x229988: 0x90aa0007  lbu         $t2, 0x7($a1)
    ctx->pc = 0x229988u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7)));
    // 0x22998c: 0x94a90000  lhu         $t1, 0x0($a1)
    ctx->pc = 0x22998cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x229990: 0x94a80002  lhu         $t0, 0x2($a1)
    ctx->pc = 0x229990u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x229994: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x229994u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x229998: 0x90470007  lbu         $a3, 0x7($v0)
    ctx->pc = 0x229998u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x22999c: 0xa3aa0038  sb          $t2, 0x38($sp)
    ctx->pc = 0x22999cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 10));
    // 0x2299a0: 0xa7a90030  sh          $t1, 0x30($sp)
    ctx->pc = 0x2299a0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 9));
    // 0x2299a4: 0x94450002  lhu         $a1, 0x2($v0)
    ctx->pc = 0x2299a4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x2299a8: 0x1284023  subu        $t0, $t1, $t0
    ctx->pc = 0x2299a8u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x2299ac: 0xa7a80034  sh          $t0, 0x34($sp)
    ctx->pc = 0x2299acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 8));
    // 0x2299b0: 0xa3a70039  sb          $a3, 0x39($sp)
    ctx->pc = 0x2299b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 57), (uint8_t)GPR_U32(ctx, 7));
    // 0x2299b4: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x2299b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x2299b8: 0x93a20038  lbu         $v0, 0x38($sp)
    ctx->pc = 0x2299b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2299bc: 0xa7a50036  sh          $a1, 0x36($sp)
    ctx->pc = 0x2299bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 54), (uint16_t)GPR_U32(ctx, 5));
    // 0x2299c0: 0x93a50039  lbu         $a1, 0x39($sp)
    ctx->pc = 0x2299c0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 57)));
    // 0x2299c4: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x2299c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2299c8: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2299C8u;
    {
        const bool branch_taken_0x2299c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2299CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2299C8u;
        // 0x2299cc: 0xa7a60032  sh          $a2, 0x32($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 50), (uint16_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2299c8) {
            ctx->pc = 0x229A18u;
            goto label_229a18;
        }
    }
    ctx->pc = 0x2299D0u;
    // 0x2299d0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x2299d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2299d4: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2299D4u;
    {
        const bool branch_taken_0x2299d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2299d4) {
            ctx->pc = 0x2299D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2299D4u;
            // 0x2299d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x2299DCu;
    // 0x2299dc: 0x87a50036  lh          $a1, 0x36($sp)
    ctx->pc = 0x2299dcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x2299e0: 0x87a20034  lh          $v0, 0x34($sp)
    ctx->pc = 0x2299e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2299e4: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x2299e4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2299e8: 0x54200013  bnel        $at, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x2299E8u;
    {
        const bool branch_taken_0x2299e8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2299e8) {
            ctx->pc = 0x2299ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2299E8u;
            // 0x2299ec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x2299F0u;
    // 0x2299f0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x2299f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2299f4: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x2299F4u;
    {
        const bool branch_taken_0x2299f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2299f4) {
            ctx->pc = 0x2299F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2299F4u;
            // 0x2299f8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x2299FCu;
    // 0x2299fc: 0x87a50032  lh          $a1, 0x32($sp)
    ctx->pc = 0x2299fcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x229a00: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x229a00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x229a04: 0xa2082a  slt         $at, $a1, $v0
    ctx->pc = 0x229a04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x229a08: 0x50200005  beql        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x229A08u;
    {
        const bool branch_taken_0x229a08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229a08) {
            ctx->pc = 0x229A0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229A08u;
            // 0x229a0c: 0x45082a  slt         $at, $v0, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x229A20u;
            goto label_229a20;
        }
    }
    ctx->pc = 0x229A10u;
    // 0x229a10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x229A10u;
    {
        const bool branch_taken_0x229a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A10u;
        // 0x229a14: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a10) {
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x229A18u;
label_229a18:
    // 0x229a18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x229A18u;
    {
        const bool branch_taken_0x229a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A18u;
        // 0x229a1c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a18) {
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x229A20u;
label_229a20:
    // 0x229a20: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x229A20u;
    {
        const bool branch_taken_0x229a20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x229a20) {
            ctx->pc = 0x229A24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x229A20u;
            // 0x229a24: 0x92050000  lbu         $a1, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x229A30u;
            goto label_229a30;
        }
    }
    ctx->pc = 0x229A28u;
    // 0x229a28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x229A28u;
    {
        const bool branch_taken_0x229a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x229A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A28u;
        // 0x229a2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229a28) {
            ctx->pc = 0x229A38u;
            goto label_229a38;
        }
    }
    ctx->pc = 0x229A30u;
label_229a30:
    // 0x229a30: 0xc08b5b4  jal         func_22D6D0
    ctx->pc = 0x229A30u;
    SET_GPR_U32(ctx, 31, 0x229A38u);
    ctx->pc = 0x22D6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D6D0u, 0x229A30u, 0x229A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229A38u;
label_229a38:
    // 0x229a38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x229a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229a3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229a40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229a44: 0x3e00008  jr          $ra
    ctx->pc = 0x229A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x229A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229A44u;
        // 0x229a48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x229A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229A4Cu;
    // 0x229a4c: 0x0  nop
    ctx->pc = 0x229a4cu;
    // NOP
    ctx->pc = 0x229a50u;
}
