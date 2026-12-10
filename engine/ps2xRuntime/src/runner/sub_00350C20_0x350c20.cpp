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

// Function: sub_00350C20
// Address: 0x350c20 - 0x351040
void sub_00350C20_0x350c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00350C20_0x350c20");
#endif

    switch (ctx->pc) {
        case 0x350c80u: goto label_350c80;
        case 0x350c8cu: goto label_350c8c;
        case 0x350cd8u: goto label_350cd8;
        case 0x350d00u: goto label_350d00;
        case 0x350d48u: goto label_350d48;
        case 0x350d78u: goto label_350d78;
        case 0x350d80u: goto label_350d80;
        case 0x350d88u: goto label_350d88;
        case 0x350d98u: goto label_350d98;
        case 0x350dd8u: goto label_350dd8;
        case 0x350decu: goto label_350dec;
        case 0x350e00u: goto label_350e00;
        case 0x350e1cu: goto label_350e1c;
        case 0x350e28u: goto label_350e28;
        case 0x350e8cu: goto label_350e8c;
        case 0x350f08u: goto label_350f08;
        case 0x350f28u: goto label_350f28;
        case 0x350f68u: goto label_350f68;
        case 0x350fa0u: goto label_350fa0;
        case 0x350fa8u: goto label_350fa8;
        case 0x350fe0u: goto label_350fe0;
        case 0x350fe8u: goto label_350fe8;
        case 0x350ff0u: goto label_350ff0;
        case 0x350ff8u: goto label_350ff8;
        case 0x35100cu: goto label_35100c;
        default: break;
    }

    ctx->pc = 0x350c20u;

    // 0x350c20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x350c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x350c24: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x350c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x350c28: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x350c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x350c2c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x350c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x350c30: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x350c30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350c34: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x350c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x350c38: 0x64160020  daddiu      $s6, $zero, 0x20
    ctx->pc = 0x350c38u;
    SET_GPR_S64(ctx, 22, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)32);
    // 0x350c3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x350c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x350c40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x350c40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350c44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x350c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x350c48: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x350c48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350c4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x350c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x350c50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x350c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x350c54: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x350c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x350c58: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x350c58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350c5c: 0x9083073e  lbu         $v1, 0x73E($a0)
    ctx->pc = 0x350c5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1854)));
    // 0x350c60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x350c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350c64: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x350c64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x350c68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350c6c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x350c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x350c70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x350c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x350c74: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x350c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x350c78: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x350c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x350c7c: 0x245307d6  addiu       $s3, $v0, 0x7D6
    ctx->pc = 0x350c7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2006));
label_350c80:
    // 0x350c80: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x350c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x350c84: 0xc0a208c  jal         func_288230
    ctx->pc = 0x350C84u;
    SET_GPR_U32(ctx, 31, 0x350C8Cu);
    ctx->pc = 0x350C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350C84u;
    // 0x350c88: 0x90440014  lbu         $a0, 0x14($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x350C84u, 0x350C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350C8Cu;
label_350c8c:
    // 0x350c8c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x350c8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350c90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x350c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x350c94: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x350C94u;
    {
        const bool branch_taken_0x350c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x350c94) {
            ctx->pc = 0x350CA8u;
            goto label_350ca8;
        }
    }
    ctx->pc = 0x350C9Cu;
    // 0x350c9c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x350c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x350ca0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x350ca0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350ca4: 0x0  nop
    ctx->pc = 0x350ca4u;
    // NOP
label_350ca8:
    // 0x350ca8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x350ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x350cac: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x350cacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350cb0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x350CB0u;
    {
        const bool branch_taken_0x350cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350cb0) {
            ctx->pc = 0x350C80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350c80;
        }
    }
    ctx->pc = 0x350CB8u;
    // 0x350cb8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x350cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x350cbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x350cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x350cc0: 0x50620031  beql        $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x350CC0u;
    {
        const bool branch_taken_0x350cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x350cc0) {
            ctx->pc = 0x350CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350CC0u;
            // 0x350cc4: 0x92a20004  lbu         $v0, 0x4($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350D88u;
            goto label_350d88;
        }
    }
    ctx->pc = 0x350CC8u;
    // 0x350cc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x350cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350ccc: 0x146200ca  bne         $v1, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x350CCCu;
    {
        const bool branch_taken_0x350ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x350ccc) {
            ctx->pc = 0x350FF8u;
            goto label_350ff8;
        }
    }
    ctx->pc = 0x350CD4u;
    // 0x350cd4: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x350cd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_350cd8:
    // 0x350cd8: 0x266e0002  addiu       $t6, $s3, 0x2
    ctx->pc = 0x350cd8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x350cdc: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x350cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x350ce0: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x350ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x350ce4: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x350ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x350ce8: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x350ce8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x350cec: 0x24090027  addiu       $t1, $zero, 0x27
    ctx->pc = 0x350cecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x350cf0: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x350cf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x350cf4: 0x1a0202d  daddu       $a0, $t5, $zero
    ctx->pc = 0x350cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350cf8: 0x2403002f  addiu       $v1, $zero, 0x2F
    ctx->pc = 0x350cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x350cfc: 0x240b001d  addiu       $t3, $zero, 0x1D
    ctx->pc = 0x350cfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_350d00:
    // 0x350d00: 0x26d6021  addu        $t4, $s3, $t5
    ctx->pc = 0x350d00u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 13)));
    // 0x350d04: 0x91820014  lbu         $v0, 0x14($t4)
    ctx->pc = 0x350d04u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x350d08: 0x104b0013  beq         $v0, $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x350D08u;
    {
        const bool branch_taken_0x350d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 11));
        if (branch_taken_0x350d08) {
            ctx->pc = 0x350D58u;
            goto label_350d58;
        }
    }
    ctx->pc = 0x350D10u;
    // 0x350d10: 0x104a0011  beq         $v0, $t2, . + 4 + (0x11 << 2)
    ctx->pc = 0x350D10u;
    {
        const bool branch_taken_0x350d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x350d10) {
            ctx->pc = 0x350D58u;
            goto label_350d58;
        }
    }
    ctx->pc = 0x350D18u;
    // 0x350d18: 0x1049000f  beq         $v0, $t1, . + 4 + (0xF << 2)
    ctx->pc = 0x350D18u;
    {
        const bool branch_taken_0x350d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        if (branch_taken_0x350d18) {
            ctx->pc = 0x350D58u;
            goto label_350d58;
        }
    }
    ctx->pc = 0x350D20u;
    // 0x350d20: 0x1048000d  beq         $v0, $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x350D20u;
    {
        const bool branch_taken_0x350d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x350d20) {
            ctx->pc = 0x350D58u;
            goto label_350d58;
        }
    }
    ctx->pc = 0x350D28u;
    // 0x350d28: 0x1047000b  beq         $v0, $a3, . + 4 + (0xB << 2)
    ctx->pc = 0x350D28u;
    {
        const bool branch_taken_0x350d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x350d28) {
            ctx->pc = 0x350D58u;
            goto label_350d58;
        }
    }
    ctx->pc = 0x350D30u;
    // 0x350d30: 0x10460009  beq         $v0, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x350D30u;
    {
        const bool branch_taken_0x350d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x350d30) {
            ctx->pc = 0x350D58u;
            goto label_350d58;
        }
    }
    ctx->pc = 0x350D38u;
    // 0x350d38: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x350D38u;
    {
        const bool branch_taken_0x350d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x350d38) {
            ctx->pc = 0x350D48u;
            goto label_350d48;
        }
    }
    ctx->pc = 0x350D40u;
    // 0x350d40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x350D40u;
    {
        const bool branch_taken_0x350d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350d40) {
            ctx->pc = 0x350D68u;
            goto label_350d68;
        }
    }
    ctx->pc = 0x350D48u;
label_350d48:
    // 0x350d48: 0xa184001f  sb          $a0, 0x1F($t4)
    ctx->pc = 0x350d48u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 31), (uint8_t)GPR_U32(ctx, 4));
    // 0x350d4c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x350D4Cu;
    {
        const bool branch_taken_0x350d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D4Cu;
        // 0x350d50: 0xa1c3fffe  sb          $v1, -0x2($t6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 14), 4294967294), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350d4c) {
            ctx->pc = 0x350D68u;
            goto label_350d68;
        }
    }
    ctx->pc = 0x350D54u;
    // 0x350d54: 0x0  nop
    ctx->pc = 0x350d54u;
    // NOP
label_350d58:
    // 0x350d58: 0x91c2fffe  lbu         $v0, -0x2($t6)
    ctx->pc = 0x350d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 14), 4294967294)));
    // 0x350d5c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x350d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x350d60: 0xa1c2fffe  sb          $v0, -0x2($t6)
    ctx->pc = 0x350d60u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 4294967294), (uint8_t)GPR_U32(ctx, 2));
    // 0x350d64: 0x0  nop
    ctx->pc = 0x350d64u;
    // NOP
label_350d68:
    // 0x350d68: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x350d68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x350d6c: 0x29a2000b  slti        $v0, $t5, 0xB
    ctx->pc = 0x350d6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350d70: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x350D70u;
    {
        const bool branch_taken_0x350d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x350D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D70u;
        // 0x350d74: 0x25ce0002  addiu       $t6, $t6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350d70) {
            ctx->pc = 0x350D00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350d00;
        }
    }
    ctx->pc = 0x350D78u;
label_350d78:
    // 0x350d78: 0xc0d4460  jal         func_351180
    ctx->pc = 0x350D78u;
    SET_GPR_U32(ctx, 31, 0x350D80u);
    ctx->pc = 0x350D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350D78u;
    // 0x350d7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351180u, 0x350D78u, 0x350D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350D80u;
label_350d80:
    // 0x350d80: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x350D80u;
    {
        const bool branch_taken_0x350d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D80u;
        // 0x350d84: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350d80) {
            ctx->pc = 0x35100Cu;
            goto label_35100c;
        }
    }
    ctx->pc = 0x350D88u;
label_350d88:
    // 0x350d88: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x350d88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350d8c: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x350d8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x350d90: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x350D90u;
    {
        const bool branch_taken_0x350d90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x350D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350D90u;
        // 0x350d94: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350d90) {
            ctx->pc = 0x350E48u;
            goto label_350e48;
        }
    }
    ctx->pc = 0x350D98u;
label_350d98:
    // 0x350d98: 0x2b11021  addu        $v0, $s5, $s1
    ctx->pc = 0x350d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x350d9c: 0x90450766  lbu         $a1, 0x766($v0)
    ctx->pc = 0x350d9cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1894)));
    // 0x350da0: 0x2a58021  addu        $s0, $s5, $a1
    ctx->pc = 0x350da0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x350da4: 0x92020193  lbu         $v0, 0x193($s0)
    ctx->pc = 0x350da4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 403)));
    // 0x350da8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x350DA8u;
    {
        const bool branch_taken_0x350da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350da8) {
            ctx->pc = 0x350E30u;
            goto label_350e30;
        }
    }
    ctx->pc = 0x350DB0u;
    // 0x350db0: 0x92020033  lbu         $v0, 0x33($s0)
    ctx->pc = 0x350db0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 51)));
    // 0x350db4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x350DB4u;
    {
        const bool branch_taken_0x350db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350db4) {
            ctx->pc = 0x350E30u;
            goto label_350e30;
        }
    }
    ctx->pc = 0x350DBCu;
    // 0x350dbc: 0x92020053  lbu         $v0, 0x53($s0)
    ctx->pc = 0x350dbcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 83)));
    // 0x350dc0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x350DC0u;
    {
        const bool branch_taken_0x350dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350dc0) {
            ctx->pc = 0x350E30u;
            goto label_350e30;
        }
    }
    ctx->pc = 0x350DC8u;
    // 0x350dc8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x350dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350dcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x350dccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350dd0: 0xc224b0c  jal         func_892C30
    ctx->pc = 0x350DD0u;
    SET_GPR_U32(ctx, 31, 0x350DD8u);
    ctx->pc = 0x350DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350DD0u;
    // 0x350dd4: 0x27a70090  addiu       $a3, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x892C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x892C30u, 0x350DD0u, 0x350DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350DD8u;
label_350dd8:
    // 0x350dd8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x350DD8u;
    {
        const bool branch_taken_0x350dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350dd8) {
            ctx->pc = 0x350E30u;
            goto label_350e30;
        }
    }
    ctx->pc = 0x350DE0u;
    // 0x350de0: 0x920500b3  lbu         $a1, 0xB3($s0)
    ctx->pc = 0x350de0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 179)));
    // 0x350de4: 0xc0a0f0c  jal         func_283C30
    ctx->pc = 0x350DE4u;
    SET_GPR_U32(ctx, 31, 0x350DECu);
    ctx->pc = 0x350DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350DE4u;
    // 0x350de8: 0x92040093  lbu         $a0, 0x93($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 147)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283C30u, 0x350DE4u, 0x350DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350DECu;
label_350dec:
    // 0x350dec: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x350decu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x350df0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x350df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350df4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x350df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x350df8: 0xc0a10c0  jal         func_284300
    ctx->pc = 0x350DF8u;
    SET_GPR_U32(ctx, 31, 0x350E00u);
    ctx->pc = 0x350DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350DF8u;
    // 0x350dfc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284300u, 0x350DF8u, 0x350E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E00u;
label_350e00:
    // 0x350e00: 0x282082a  slt         $at, $s4, $v0
    ctx->pc = 0x350e00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x350e04: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x350E04u;
    {
        const bool branch_taken_0x350e04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x350e04) {
            ctx->pc = 0x350E30u;
            goto label_350e30;
        }
    }
    ctx->pc = 0x350E0Cu;
    // 0x350e0c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x350e0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350e10: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x350e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x350e14: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x350E14u;
    SET_GPR_U32(ctx, 31, 0x350E1Cu);
    ctx->pc = 0x350E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350E14u;
    // 0x350e18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x350E14u, 0x350E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350E1Cu;
label_350e1c:
    // 0x350e1c: 0x54400060  bnel        $v0, $zero, . + 4 + (0x60 << 2)
    ctx->pc = 0x350E1Cu;
    {
        const bool branch_taken_0x350e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350e1c) {
            ctx->pc = 0x350E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350E1Cu;
            // 0x350e20: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350FA0u;
            goto label_350fa0;
        }
    }
    ctx->pc = 0x350E24u;
    // 0x350e24: 0x64120001  daddiu      $s2, $zero, 0x1
    ctx->pc = 0x350e24u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
label_350e28:
    // 0x350e28: 0x323600ff  andi        $s6, $s1, 0xFF
    ctx->pc = 0x350e28u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x350e2c: 0x0  nop
    ctx->pc = 0x350e2cu;
    // NOP
label_350e30:
    // 0x350e30: 0x92a20004  lbu         $v0, 0x4($s5)
    ctx->pc = 0x350e30u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x350e34: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x350e34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x350e38: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x350e38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x350e3c: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x350E3Cu;
    {
        const bool branch_taken_0x350e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350e3c) {
            ctx->pc = 0x350D98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350d98;
        }
    }
    ctx->pc = 0x350E44u;
    // 0x350e44: 0x0  nop
    ctx->pc = 0x350e44u;
    // NOP
label_350e48:
    // 0x350e48: 0x32c300ff  andi        $v1, $s6, 0xFF
    ctx->pc = 0x350e48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x350e4c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x350e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x350e50: 0x1062ffc9  beq         $v1, $v0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x350E50u;
    {
        const bool branch_taken_0x350e50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x350e50) {
            ctx->pc = 0x350D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350d78;
        }
    }
    ctx->pc = 0x350E58u;
    // 0x350e58: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x350e58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x350e5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x350e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350e60: 0x54620029  bnel        $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x350E60u;
    {
        const bool branch_taken_0x350e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x350e60) {
            ctx->pc = 0x350E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x350E60u;
            // 0x350e64: 0x266d0002  addiu       $t5, $s3, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x350F08u;
            goto label_350f08;
        }
    }
    ctx->pc = 0x350E68u;
    // 0x350e68: 0x266d0002  addiu       $t5, $s3, 0x2
    ctx->pc = 0x350e68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x350e6c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x350e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x350e70: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x350e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x350e74: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x350e74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x350e78: 0x24090027  addiu       $t1, $zero, 0x27
    ctx->pc = 0x350e78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x350e7c: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x350e7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x350e80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x350e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350e84: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x350e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x350e88: 0x240b001d  addiu       $t3, $zero, 0x1D
    ctx->pc = 0x350e88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_350e8c:
    // 0x350e8c: 0x2626021  addu        $t4, $s3, $v0
    ctx->pc = 0x350e8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x350e90: 0x91830014  lbu         $v1, 0x14($t4)
    ctx->pc = 0x350e90u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x350e94: 0x106b0012  beq         $v1, $t3, . + 4 + (0x12 << 2)
    ctx->pc = 0x350E94u;
    {
        const bool branch_taken_0x350e94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x350e94) {
            ctx->pc = 0x350EE0u;
            goto label_350ee0;
        }
    }
    ctx->pc = 0x350E9Cu;
    // 0x350e9c: 0x106a0010  beq         $v1, $t2, . + 4 + (0x10 << 2)
    ctx->pc = 0x350E9Cu;
    {
        const bool branch_taken_0x350e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x350e9c) {
            ctx->pc = 0x350EE0u;
            goto label_350ee0;
        }
    }
    ctx->pc = 0x350EA4u;
    // 0x350ea4: 0x1069000e  beq         $v1, $t1, . + 4 + (0xE << 2)
    ctx->pc = 0x350EA4u;
    {
        const bool branch_taken_0x350ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x350ea4) {
            ctx->pc = 0x350EE0u;
            goto label_350ee0;
        }
    }
    ctx->pc = 0x350EACu;
    // 0x350eac: 0x1068000c  beq         $v1, $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x350EACu;
    {
        const bool branch_taken_0x350eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x350eac) {
            ctx->pc = 0x350EE0u;
            goto label_350ee0;
        }
    }
    ctx->pc = 0x350EB4u;
    // 0x350eb4: 0x1067000a  beq         $v1, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x350EB4u;
    {
        const bool branch_taken_0x350eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x350eb4) {
            ctx->pc = 0x350EE0u;
            goto label_350ee0;
        }
    }
    ctx->pc = 0x350EBCu;
    // 0x350ebc: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x350EBCu;
    {
        const bool branch_taken_0x350ebc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x350ebc) {
            ctx->pc = 0x350ED0u;
            goto label_350ed0;
        }
    }
    ctx->pc = 0x350EC4u;
    // 0x350ec4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x350EC4u;
    {
        const bool branch_taken_0x350ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350ec4) {
            ctx->pc = 0x350EF0u;
            goto label_350ef0;
        }
    }
    ctx->pc = 0x350ECCu;
    // 0x350ecc: 0x0  nop
    ctx->pc = 0x350eccu;
    // NOP
label_350ed0:
    // 0x350ed0: 0xa185001f  sb          $a1, 0x1F($t4)
    ctx->pc = 0x350ed0u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 31), (uint8_t)GPR_U32(ctx, 5));
    // 0x350ed4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x350ED4u;
    {
        const bool branch_taken_0x350ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350ED4u;
        // 0x350ed8: 0xa1a4fffe  sb          $a0, -0x2($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 4294967294), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350ed4) {
            ctx->pc = 0x350EF0u;
            goto label_350ef0;
        }
    }
    ctx->pc = 0x350EDCu;
    // 0x350edc: 0x0  nop
    ctx->pc = 0x350edcu;
    // NOP
label_350ee0:
    // 0x350ee0: 0x91a3fffe  lbu         $v1, -0x2($t5)
    ctx->pc = 0x350ee0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 4294967294)));
    // 0x350ee4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x350ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x350ee8: 0xa1a3fffe  sb          $v1, -0x2($t5)
    ctx->pc = 0x350ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294967294), (uint8_t)GPR_U32(ctx, 3));
    // 0x350eec: 0x0  nop
    ctx->pc = 0x350eecu;
    // NOP
label_350ef0:
    // 0x350ef0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x350ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x350ef4: 0x2843000b  slti        $v1, $v0, 0xB
    ctx->pc = 0x350ef4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350ef8: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x350EF8u;
    {
        const bool branch_taken_0x350ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x350EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350EF8u;
        // 0x350efc: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350ef8) {
            ctx->pc = 0x350E8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350e8c;
        }
    }
    ctx->pc = 0x350F00u;
    // 0x350f00: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x350F00u;
    {
        const bool branch_taken_0x350f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350f00) {
            ctx->pc = 0x350D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350d78;
        }
    }
    ctx->pc = 0x350F08u;
label_350f08:
    // 0x350f08: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x350f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x350f0c: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x350f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x350f10: 0x24080025  addiu       $t0, $zero, 0x25
    ctx->pc = 0x350f10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x350f14: 0x24090027  addiu       $t1, $zero, 0x27
    ctx->pc = 0x350f14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x350f18: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x350f18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x350f1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x350f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x350f20: 0x2404002f  addiu       $a0, $zero, 0x2F
    ctx->pc = 0x350f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x350f24: 0x240b001d  addiu       $t3, $zero, 0x1D
    ctx->pc = 0x350f24u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_350f28:
    // 0x350f28: 0x2626021  addu        $t4, $s3, $v0
    ctx->pc = 0x350f28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x350f2c: 0x91830014  lbu         $v1, 0x14($t4)
    ctx->pc = 0x350f2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 20)));
    // 0x350f30: 0x106b0011  beq         $v1, $t3, . + 4 + (0x11 << 2)
    ctx->pc = 0x350F30u;
    {
        const bool branch_taken_0x350f30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        if (branch_taken_0x350f30) {
            ctx->pc = 0x350F78u;
            goto label_350f78;
        }
    }
    ctx->pc = 0x350F38u;
    // 0x350f38: 0x106a000f  beq         $v1, $t2, . + 4 + (0xF << 2)
    ctx->pc = 0x350F38u;
    {
        const bool branch_taken_0x350f38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x350f38) {
            ctx->pc = 0x350F78u;
            goto label_350f78;
        }
    }
    ctx->pc = 0x350F40u;
    // 0x350f40: 0x1069000d  beq         $v1, $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x350F40u;
    {
        const bool branch_taken_0x350f40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x350f40) {
            ctx->pc = 0x350F78u;
            goto label_350f78;
        }
    }
    ctx->pc = 0x350F48u;
    // 0x350f48: 0x1068000b  beq         $v1, $t0, . + 4 + (0xB << 2)
    ctx->pc = 0x350F48u;
    {
        const bool branch_taken_0x350f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x350f48) {
            ctx->pc = 0x350F78u;
            goto label_350f78;
        }
    }
    ctx->pc = 0x350F50u;
    // 0x350f50: 0x10670009  beq         $v1, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x350F50u;
    {
        const bool branch_taken_0x350f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        if (branch_taken_0x350f50) {
            ctx->pc = 0x350F78u;
            goto label_350f78;
        }
    }
    ctx->pc = 0x350F58u;
    // 0x350f58: 0x10660003  beq         $v1, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x350F58u;
    {
        const bool branch_taken_0x350f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x350f58) {
            ctx->pc = 0x350F68u;
            goto label_350f68;
        }
    }
    ctx->pc = 0x350F60u;
    // 0x350f60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x350F60u;
    {
        const bool branch_taken_0x350f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350f60) {
            ctx->pc = 0x350F88u;
            goto label_350f88;
        }
    }
    ctx->pc = 0x350F68u;
label_350f68:
    // 0x350f68: 0xa185001f  sb          $a1, 0x1F($t4)
    ctx->pc = 0x350f68u;
    WRITE8(ADD32(GPR_U32(ctx, 12), 31), (uint8_t)GPR_U32(ctx, 5));
    // 0x350f6c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x350F6Cu;
    {
        const bool branch_taken_0x350f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F6Cu;
        // 0x350f70: 0xa1a4fffe  sb          $a0, -0x2($t5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 13), 4294967294), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350f6c) {
            ctx->pc = 0x350F88u;
            goto label_350f88;
        }
    }
    ctx->pc = 0x350F74u;
    // 0x350f74: 0x0  nop
    ctx->pc = 0x350f74u;
    // NOP
label_350f78:
    // 0x350f78: 0x91a3fffe  lbu         $v1, -0x2($t5)
    ctx->pc = 0x350f78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 4294967294)));
    // 0x350f7c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x350f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x350f80: 0xa1a3fffe  sb          $v1, -0x2($t5)
    ctx->pc = 0x350f80u;
    WRITE8(ADD32(GPR_U32(ctx, 13), 4294967294), (uint8_t)GPR_U32(ctx, 3));
    // 0x350f84: 0x0  nop
    ctx->pc = 0x350f84u;
    // NOP
label_350f88:
    // 0x350f88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x350f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x350f8c: 0x2843000b  slti        $v1, $v0, 0xB
    ctx->pc = 0x350f8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x350f90: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x350F90u;
    {
        const bool branch_taken_0x350f90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x350F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350F90u;
        // 0x350f94: 0x25ad0002  addiu       $t5, $t5, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350f90) {
            ctx->pc = 0x350F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350f28;
        }
    }
    ctx->pc = 0x350F98u;
    // 0x350f98: 0x1000ff77  b           . + 4 + (-0x89 << 2)
    ctx->pc = 0x350F98u;
    {
        const bool branch_taken_0x350f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350f98) {
            ctx->pc = 0x350D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350d78;
        }
    }
    ctx->pc = 0x350FA0u;
label_350fa0:
    // 0x350fa0: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x350FA0u;
    SET_GPR_U32(ctx, 31, 0x350FA8u);
    ctx->pc = 0x350FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x350FA0u;
    // 0x350fa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x350FA0u, 0x350FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x350FA8u;
label_350fa8:
    // 0x350fa8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x350FA8u;
    {
        const bool branch_taken_0x350fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x350fa8) {
            ctx->pc = 0x350FF0u;
            goto label_350ff0;
        }
    }
    ctx->pc = 0x350FB0u;
    // 0x350fb0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x350fb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x350fb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x350fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x350fb8: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x350FB8u;
    {
        const bool branch_taken_0x350fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x350fb8) {
            ctx->pc = 0x350FE0u;
            goto label_350fe0;
        }
    }
    ctx->pc = 0x350FC0u;
    // 0x350fc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x350fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x350fc4: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x350FC4u;
    {
        const bool branch_taken_0x350fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x350fc4) {
            ctx->pc = 0x350FD8u;
            goto label_350fd8;
        }
    }
    ctx->pc = 0x350FCCu;
    // 0x350fcc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x350FCCu;
    {
        const bool branch_taken_0x350fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x350fcc) {
            ctx->pc = 0x350FE8u;
            goto label_350fe8;
        }
    }
    ctx->pc = 0x350FD4u;
    // 0x350fd4: 0x0  nop
    ctx->pc = 0x350fd4u;
    // NOP
label_350fd8:
    // 0x350fd8: 0x1000ff93  b           . + 4 + (-0x6D << 2)
    ctx->pc = 0x350FD8u;
    {
        const bool branch_taken_0x350fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FD8u;
        // 0x350fdc: 0x307200ff  andi        $s2, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x350fd8) {
            ctx->pc = 0x350E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350e28;
        }
    }
    ctx->pc = 0x350FE0u;
label_350fe0:
    // 0x350fe0: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x350FE0u;
    {
        const bool branch_taken_0x350fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FE0u;
        // 0x350fe4: 0x64120002  daddiu      $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x350fe0) {
            ctx->pc = 0x350E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350e28;
        }
    }
    ctx->pc = 0x350FE8u;
label_350fe8:
    // 0x350fe8: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x350FE8u;
    {
        const bool branch_taken_0x350fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FE8u;
        // 0x350fec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x350fe8) {
            ctx->pc = 0x350E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350e28;
        }
    }
    ctx->pc = 0x350FF0u;
label_350ff0:
    // 0x350ff0: 0x1000ff8d  b           . + 4 + (-0x73 << 2)
    ctx->pc = 0x350FF0u;
    {
        const bool branch_taken_0x350ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x350FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350FF0u;
        // 0x350ff4: 0x64120002  daddiu      $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x350ff0) {
            ctx->pc = 0x350E28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350e28;
        }
    }
    ctx->pc = 0x350FF8u;
label_350ff8:
    // 0x350ff8: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x350ff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x350ffc: 0x1440ff5e  bnez        $v0, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x350FFCu;
    {
        const bool branch_taken_0x350ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x350ffc) {
            ctx->pc = 0x350D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350d78;
        }
    }
    ctx->pc = 0x351004u;
    // 0x351004: 0x1000ff34  b           . + 4 + (-0xCC << 2)
    ctx->pc = 0x351004u;
    {
        const bool branch_taken_0x351004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x351008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x351004u;
        // 0x351008: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x351004) {
            ctx->pc = 0x350CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_350cd8;
        }
    }
    ctx->pc = 0x35100Cu;
label_35100c:
    // 0x35100c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x35100cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x351010: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x351010u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x351014: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x351014u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x351018: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x351018u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35101c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35101cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x351020: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x351020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x351024: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x351024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x351028: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x351028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35102c: 0x3e00008  jr          $ra
    ctx->pc = 0x35102Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x351030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35102Cu;
        // 0x351030: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35102Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x351034u;
    // 0x351034: 0x0  nop
    ctx->pc = 0x351034u;
    // NOP
    // 0x351038: 0x0  nop
    ctx->pc = 0x351038u;
    // NOP
    // 0x35103c: 0x0  nop
    ctx->pc = 0x35103cu;
    // NOP
    ctx->pc = 0x351040u;
}
