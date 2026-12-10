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

// Function: sub_0016AB98
// Address: 0x16ab98 - 0x16ad30
void sub_0016AB98_0x16ab98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016AB98_0x16ab98");
#endif

    switch (ctx->pc) {
        case 0x16ac08u: goto label_16ac08;
        case 0x16ac7cu: goto label_16ac7c;
        case 0x16ac84u: goto label_16ac84;
        default: break;
    }

    ctx->pc = 0x16ab98u;

    // 0x16ab98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x16ab98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x16ab9c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16ab9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16aba0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x16aba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aba4: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x16aba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x16aba8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x16aba8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abac: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x16abacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x16abb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x16abb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abb4: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x16abb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x16abb8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x16abb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abbc: 0xffb70048  sd          $s7, 0x48($sp)
    ctx->pc = 0x16abbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 23));
    // 0x16abc0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x16abc0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abc4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x16abc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x16abc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16abc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16abcc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16abccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16abd0: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16abd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16abd4: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x16abd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x16abd8: 0xffbe0050  sd          $fp, 0x50($sp)
    ctx->pc = 0x16abd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 30));
    // 0x16abdc: 0xffbf0058  sd          $ra, 0x58($sp)
    ctx->pc = 0x16abdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 31));
    // 0x16abe0: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x16abe0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x16abe4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x16ABE4u;
    {
        const bool branch_taken_0x16abe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16ABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ABE4u;
        // 0x16abe8: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16abe4) {
            ctx->pc = 0x16ACD0u;
            goto label_16acd0;
        }
    }
    ctx->pc = 0x16ABECu;
    // 0x16abec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x16abecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16abf0: 0x1610c0  sll         $v0, $s6, 3
    ctx->pc = 0x16abf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 3));
    // 0x16abf4: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x16abf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x16abf8: 0x241e000d  addiu       $fp, $zero, 0xD
    ctx->pc = 0x16abf8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x16abfc: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x16abfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x16ac00: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x16ac00u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16ac04: 0x0  nop
    ctx->pc = 0x16ac04u;
    // NOP
label_16ac08:
    // 0x16ac08: 0x50540004  beql        $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AC08u;
    {
        const bool branch_taken_0x16ac08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x16ac08) {
            ctx->pc = 0x16AC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AC08u;
            // 0x16ac0c: 0x80a20001  lb          $v0, 0x1($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AC1Cu;
            goto label_16ac1c;
        }
    }
    ctx->pc = 0x16AC10u;
    // 0x16ac10: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x16AC10u;
    {
        const bool branch_taken_0x16ac10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC10u;
        // 0x16ac14: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac10) {
            ctx->pc = 0x16ACACu;
            goto label_16acac;
        }
    }
    ctx->pc = 0x16AC18u;
    // 0x16ac18: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x16ac18u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
label_16ac1c:
    // 0x16ac1c: 0x50540004  beql        $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AC1Cu;
    {
        const bool branch_taken_0x16ac1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x16ac1c) {
            ctx->pc = 0x16AC20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AC1Cu;
            // 0x16ac20: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AC30u;
            goto label_16ac30;
        }
    }
    ctx->pc = 0x16AC24u;
    // 0x16ac24: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AC24u;
    {
        const bool branch_taken_0x16ac24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC24u;
        // 0x16ac28: 0x24a3ffff  addiu       $v1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac24) {
            ctx->pc = 0x16AC38u;
            goto label_16ac38;
        }
    }
    ctx->pc = 0x16AC2Cu;
    // 0x16ac2c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16ac2cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_16ac30:
    // 0x16ac30: 0x2722821  addu        $a1, $s3, $s2
    ctx->pc = 0x16ac30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x16ac34: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x16ac34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_16ac38:
    // 0x16ac38: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x16ac38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16ac3c: 0x10540003  beq         $v0, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x16AC3Cu;
    {
        const bool branch_taken_0x16ac3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x16AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC3Cu;
        // 0x16ac40: 0x2448823  subu        $s1, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac3c) {
            ctx->pc = 0x16AC4Cu;
            goto label_16ac4c;
        }
    }
    ctx->pc = 0x16AC44u;
    // 0x16ac44: 0x145e0003  bne         $v0, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x16AC44u;
    {
        const bool branch_taken_0x16ac44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x16AC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC44u;
        // 0x16ac48: 0x24a2fffe  addiu       $v0, $a1, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac44) {
            ctx->pc = 0x16AC54u;
            goto label_16ac54;
        }
    }
    ctx->pc = 0x16AC4Cu;
label_16ac4c:
    // 0x16ac4c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x16ac4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x16ac50: 0x24a2fffe  addiu       $v0, $a1, -0x2
    ctx->pc = 0x16ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
label_16ac54:
    // 0x16ac54: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x16ac54u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16ac58: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AC58u;
    {
        const bool branch_taken_0x16ac58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x16ac58) {
            ctx->pc = 0x16AC5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AC58u;
            // 0x16ac5c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AC6Cu;
            goto label_16ac6c;
        }
    }
    ctx->pc = 0x16AC60u;
    // 0x16ac60: 0x147e0003  bne         $v1, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x16AC60u;
    {
        const bool branch_taken_0x16ac60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 30));
        ctx->pc = 0x16AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AC60u;
        // 0x16ac64: 0x2642821  addu        $a1, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16ac60) {
            ctx->pc = 0x16AC70u;
            goto label_16ac70;
        }
    }
    ctx->pc = 0x16AC68u;
    // 0x16ac68: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x16ac68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_16ac6c:
    // 0x16ac6c: 0x2642821  addu        $a1, $s3, $a0
    ctx->pc = 0x16ac6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_16ac70:
    // 0x16ac70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16ac70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16ac74: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x16AC74u;
    SET_GPR_U32(ctx, 31, 0x16AC7Cu);
    ctx->pc = 0x16AC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AC74u;
    // 0x16ac78: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x16AC74u, 0x16AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC7Cu;
label_16ac7c:
    // 0x16ac7c: 0xc05a7fc  jal         func_169FF0
    ctx->pc = 0x16AC7Cu;
    SET_GPR_U32(ctx, 31, 0x16AC84u);
    ctx->pc = 0x16AC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AC7Cu;
    // 0x16ac80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x169FF0u, 0x16AC7Cu, 0x16AC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AC84u;
label_16ac84:
    // 0x16ac84: 0x2113021  addu        $a2, $s0, $s1
    ctx->pc = 0x16ac84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x16ac88: 0x80c2ffff  lb          $v0, -0x1($a2)
    ctx->pc = 0x16ac88u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 4294967295)));
    // 0x16ac8c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x16AC8Cu;
    {
        const bool branch_taken_0x16ac8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16ac8c) {
            ctx->pc = 0x16AC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16AC8Cu;
            // 0x16ac90: 0xa0c00000  sb          $zero, 0x0($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AC94u;
            goto label_16ac94;
        }
    }
    ctx->pc = 0x16AC94u;
label_16ac94:
    // 0x16ac94: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x16ac94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x16ac98: 0x2f01021  addu        $v0, $s7, $s0
    ctx->pc = 0x16ac98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x16ac9c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x16ac9cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x16aca0: 0x24500001  addiu       $s0, $v0, 0x1
    ctx->pc = 0x16aca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x16aca4: 0x12b6000a  beq         $s5, $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x16ACA4u;
    {
        const bool branch_taken_0x16aca4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 22));
        ctx->pc = 0x16ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ACA4u;
        // 0x16aca8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aca4) {
            ctx->pc = 0x16ACD0u;
            goto label_16acd0;
        }
    }
    ctx->pc = 0x16ACACu;
label_16acac:
    // 0x16acac: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x16acacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x16acb0: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x16acb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16acb4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16ACB4u;
    {
        const bool branch_taken_0x16acb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16ACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16ACB4u;
        // 0x16acb8: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16acb4) {
            ctx->pc = 0x16ACD0u;
            goto label_16acd0;
        }
    }
    ctx->pc = 0x16ACBCu;
    // 0x16acbc: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x16acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x16acc0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x16acc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16acc4: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x16acc4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16acc8: 0x5460ffcf  bnel        $v1, $zero, . + 4 + (-0x31 << 2)
    ctx->pc = 0x16ACC8u;
    {
        const bool branch_taken_0x16acc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16acc8) {
            ctx->pc = 0x16ACCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16ACC8u;
            // 0x16accc: 0x80a20000  lb          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16AC08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16ac08;
        }
    }
    ctx->pc = 0x16ACD0u;
label_16acd0:
    // 0x16acd0: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16acd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
    // 0x16acd4: 0x24429980  addiu       $v0, $v0, -0x6680
    ctx->pc = 0x16acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941056));
    // 0x16acd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x16acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x369980u));
    // 0x16acdc: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x16ACDCu;
    {
        const bool branch_taken_0x16acdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x16acdc) {
            ctx->pc = 0x16ACE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16ACDCu;
            // 0x16ace0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16ACFCu;
            goto label_16acfc;
        }
    }
    ctx->pc = 0x16ACE4u;
    // 0x16ace4: 0xac57000c  sw          $s7, 0xC($v0)
    ctx->pc = 0x16ace4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 23));
    // 0x16ace8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x16ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16acec: 0xac560008  sw          $s6, 0x8($v0)
    ctx->pc = 0x16acecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 22));
    // 0x16acf0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x16acf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x16acf4: 0xac550004  sw          $s5, 0x4($v0)
    ctx->pc = 0x16acf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 21));
    // 0x16acf8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x16acf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_16acfc:
    // 0x16acfc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16acfcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16ad00: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16ad00u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16ad04: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16ad04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16ad08: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x16ad08u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16ad0c: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x16ad0cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x16ad10: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x16ad10u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x16ad14: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x16ad14u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16ad18: 0xdfb70048  ld          $s7, 0x48($sp)
    ctx->pc = 0x16ad18u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x16ad1c: 0xdfbe0050  ld          $fp, 0x50($sp)
    ctx->pc = 0x16ad1cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x16ad20: 0xdfbf0058  ld          $ra, 0x58($sp)
    ctx->pc = 0x16ad20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x16ad24: 0x3e00008  jr          $ra
    ctx->pc = 0x16AD24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16AD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AD24u;
        // 0x16ad28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16AD24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16AD2Cu;
    // 0x16ad2c: 0x0  nop
    ctx->pc = 0x16ad2cu;
    // NOP
    ctx->pc = 0x16ad30u;
}
