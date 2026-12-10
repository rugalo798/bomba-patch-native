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

// Function: sub_001C8F80
// Address: 0x1c8f80 - 0x1c9210
void sub_001C8F80_0x1c8f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8F80_0x1c8f80");
#endif

    switch (ctx->pc) {
        case 0x1c8fe0u: goto label_1c8fe0;
        case 0x1c8ffcu: goto label_1c8ffc;
        case 0x1c901cu: goto label_1c901c;
        case 0x1c90a0u: goto label_1c90a0;
        case 0x1c90b4u: goto label_1c90b4;
        case 0x1c90e0u: goto label_1c90e0;
        case 0x1c90e8u: goto label_1c90e8;
        case 0x1c9108u: goto label_1c9108;
        case 0x1c9160u: goto label_1c9160;
        case 0x1c9170u: goto label_1c9170;
        case 0x1c9188u: goto label_1c9188;
        case 0x1c9190u: goto label_1c9190;
        case 0x1c91c4u: goto label_1c91c4;
        default: break;
    }

    ctx->pc = 0x1c8f80u;

    // 0x1c8f80: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x1c8f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x1c8f84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8f88: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1c8f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1c8f8c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c8f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c8f90: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c8f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c8f94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c8f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c8f98: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c8f98u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8f9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c8f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c8fa0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c8fa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8fa4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c8fa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c8fa8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c8fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c8fac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c8fb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8fb4: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x1c8fb4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c8fb8: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x1c8fb8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1c8fbc: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x1c8fbcu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c8fc0: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x1c8fc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1c8fc4: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c8fc4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c8fc8: 0xa3a700c8  sb          $a3, 0xC8($sp)
    ctx->pc = 0x1c8fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 200), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c8fcc: 0xa3a600c9  sb          $a2, 0xC9($sp)
    ctx->pc = 0x1c8fccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 201), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c8fd0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8FD0u;
    {
        const bool branch_taken_0x1c8fd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FD0u;
        // 0x1c8fd4: 0xa3a500ca  sb          $a1, 0xCA($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 202), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fd0) {
            ctx->pc = 0x1C8FE0u;
            goto label_1c8fe0;
        }
    }
    ctx->pc = 0x1C8FD8u;
    // 0x1c8fd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8FD8u;
    {
        const bool branch_taken_0x1c8fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FD8u;
        // 0x1c8fdc: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fd8) {
            ctx->pc = 0x1C8FE4u;
            goto label_1c8fe4;
        }
    }
    ctx->pc = 0x1C8FE0u;
label_1c8fe0:
    // 0x1c8fe0: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c8fe0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c8fe4:
    // 0x1c8fe4: 0xa3a200cb  sb          $v0, 0xCB($sp)
    ctx->pc = 0x1c8fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 203), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c8fe8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c8fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8fec: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x1c8fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x1c8ff0: 0xdfa600c8  ld          $a2, 0xC8($sp)
    ctx->pc = 0x1c8ff0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1c8ff4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8FF4u;
    SET_GPR_U32(ctx, 31, 0x1C8FFCu);
    ctx->pc = 0x1C8FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8FF4u;
    // 0x1c8ff8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8FF4u, 0x1C8FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FFCu;
label_1c8ffc:
    // 0x1c8ffc: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8ffcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c9000: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c9000u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c9004: 0x1020003e  beqz        $at, . + 4 + (0x3E << 2)
    ctx->pc = 0x1C9004u;
    {
        const bool branch_taken_0x1c9004 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9004u;
        // 0x1c9008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9004) {
            ctx->pc = 0x1C9100u;
            goto label_1c9100;
        }
    }
    ctx->pc = 0x1C900Cu;
    // 0x1c900c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c900cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c9010: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x1C9010u;
    {
        const bool branch_taken_0x1c9010 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9010u;
        // 0x1c9014: 0x27b70090  addiu       $s7, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9010) {
            ctx->pc = 0x1C9100u;
            goto label_1c9100;
        }
    }
    ctx->pc = 0x1C9018u;
    // 0x1c9018: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c9018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c901c:
    // 0x1c901c: 0x5280003a  beql        $s4, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x1C901Cu;
    {
        const bool branch_taken_0x1c901c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c901c) {
            ctx->pc = 0x1C9020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C901Cu;
            // 0x1c9020: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9108u;
            goto label_1c9108;
        }
    }
    ctx->pc = 0x1C9024u;
    // 0x1c9024: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c9024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c9028: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x1c9028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c902c: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x1c902cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c9030: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1c9030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1c9034: 0x96840000  lhu         $a0, 0x0($s4)
    ctx->pc = 0x1c9034u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c9038: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x1c9038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1c903c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c903cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c9040: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9044: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c9044u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c9048: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c904c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1c904cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1c9050: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c9050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c9054: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c9054u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c9058: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x1c9058u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x1c905c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c905cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c9060: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c9060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c9064: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c9064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9068: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c9068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c906c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9070: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c9070u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c9074: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c9074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c9078: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c9078u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c907c: 0x96840004  lhu         $a0, 0x4($s4)
    ctx->pc = 0x1c907cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1c9080: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c9080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c9084: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c9084u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c9088: 0x26940006  addiu       $s4, $s4, 0x6
    ctx->pc = 0x1c9088u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 6));
    // 0x1c908c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c908cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c9090: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c9090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c9094: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9098: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c9098u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c909c: 0x0  nop
    ctx->pc = 0x1c909cu;
    // NOP
label_1c90a0:
    // 0x1c90a0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c90a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c90a4: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1c90a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c90a8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1c90a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c90ac: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C90ACu;
    SET_GPR_U32(ctx, 31, 0x1C90B4u);
    ctx->pc = 0x1C90B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C90ACu;
    // 0x1c90b0: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C90ACu, 0x1C90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C90B4u;
label_1c90b4:
    // 0x1c90b4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C90B4u;
    {
        const bool branch_taken_0x1c90b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c90b4) {
            ctx->pc = 0x1C90C8u;
            goto label_1c90c8;
        }
    }
    ctx->pc = 0x1C90BCu;
    // 0x1c90bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C90BCu;
    {
        const bool branch_taken_0x1c90bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C90C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90BCu;
        // 0x1c90c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90bc) {
            ctx->pc = 0x1C90E0u;
            goto label_1c90e0;
        }
    }
    ctx->pc = 0x1C90C4u;
    // 0x1c90c4: 0x0  nop
    ctx->pc = 0x1c90c4u;
    // NOP
label_1c90c8:
    // 0x1c90c8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c90c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c90cc: 0x9064a581  lbu         $a0, -0x5A7F($v1)
    ctx->pc = 0x1c90ccu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c90d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c90d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c90d4: 0x10830022  beq         $a0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C90D4u;
    {
        const bool branch_taken_0x1c90d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c90d4) {
            ctx->pc = 0x1C9160u;
            goto label_1c9160;
        }
    }
    ctx->pc = 0x1C90DCu;
    // 0x1c90dc: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x1c90dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c90e0:
    // 0x1c90e0: 0x16400029  bnez        $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x1C90E0u;
    {
        const bool branch_taken_0x1c90e0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c90e0) {
            ctx->pc = 0x1C9188u;
            goto label_1c9188;
        }
    }
    ctx->pc = 0x1C90E8u;
label_1c90e8:
    // 0x1c90e8: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c90e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c90ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c90ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c90f0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1c90f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c90f4: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x1C90F4u;
    {
        const bool branch_taken_0x1c90f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C90F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90F4u;
        // 0x1c90f8: 0x26100003  addiu       $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90f4) {
            ctx->pc = 0x1C901Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c901c;
        }
    }
    ctx->pc = 0x1C90FCu;
    // 0x1c90fc: 0x0  nop
    ctx->pc = 0x1c90fcu;
    // NOP
label_1c9100:
    // 0x1c9100: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1C9100u;
    {
        const bool branch_taken_0x1c9100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9100) {
            ctx->pc = 0x1C91E0u;
            goto label_1c91e0;
        }
    }
    ctx->pc = 0x1C9108u;
label_1c9108:
    // 0x1c9108: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c9108u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c910c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c910cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c9110: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1c9110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1c9114: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c9114u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c9118: 0x27a600e4  addiu       $a2, $sp, 0xE4
    ctx->pc = 0x1c9118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1c911c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c911cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c9120: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x1c9120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1c9124: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c9128: 0x26030002  addiu       $v1, $s0, 0x2
    ctx->pc = 0x1c9128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1c912c: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c912cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c9130: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c9130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c9134: 0x1073821  addu        $a3, $t0, $a3
    ctx->pc = 0x1c9134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c9138: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c9138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c913c: 0xafa700e0  sw          $a3, 0xE0($sp)
    ctx->pc = 0x1c913cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 7));
    // 0x1c9140: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c9140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c9144: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c9144u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c9148: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c9148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c914c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c914cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c9150: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c9150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c9154: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c9154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c9158: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1C9158u;
    {
        const bool branch_taken_0x1c9158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9158u;
        // 0x1c915c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9158) {
            ctx->pc = 0x1C90A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c90a0;
        }
    }
    ctx->pc = 0x1C9160u;
label_1c9160:
    // 0x1c9160: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x1c9160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9164: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c9164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9168: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C9168u;
    SET_GPR_U32(ctx, 31, 0x1C9170u);
    ctx->pc = 0x1C916Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9168u;
    // 0x1c916c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C9168u, 0x1C9170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9170u;
label_1c9170:
    // 0x1c9170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c9170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9174: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C9174u;
    {
        const bool branch_taken_0x1c9174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c9174) {
            ctx->pc = 0x1C9180u;
            goto label_1c9180;
        }
    }
    ctx->pc = 0x1C917Cu;
    // 0x1c917c: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x1c917cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_1c9180:
    // 0x1c9180: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x1C9180u;
    {
        const bool branch_taken_0x1c9180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9180) {
            ctx->pc = 0x1C90E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c90e0;
        }
    }
    ctx->pc = 0x1C9188u;
label_1c9188:
    // 0x1c9188: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x1c9188u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c918c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c918cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9190:
    // 0x1c9190: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x1c9190u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1c9194: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1c9194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1c9198: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c9198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c919c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x1c919cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x1c91a0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1c91a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c91a4: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1c91a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c91a8: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c91a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c91ac: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c91acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c91b0: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c91b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c91b4: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c91b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c91b8: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c91b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c91bc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C91BCu;
    SET_GPR_U32(ctx, 31, 0x1C91C4u);
    ctx->pc = 0x1C91C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C91BCu;
    // 0x1c91c0: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C91BCu, 0x1C91C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C91C4u;
label_1c91c4:
    // 0x1c91c4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c91c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c91c8: 0x2a430003  slti        $v1, $s2, 0x3
    ctx->pc = 0x1c91c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1c91cc: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1C91CCu;
    {
        const bool branch_taken_0x1c91cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C91D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C91CCu;
        // 0x1c91d0: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c91cc) {
            ctx->pc = 0x1C9190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9190;
        }
    }
    ctx->pc = 0x1C91D4u;
    // 0x1c91d4: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
    ctx->pc = 0x1C91D4u;
    {
        const bool branch_taken_0x1c91d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c91d4) {
            ctx->pc = 0x1C90E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c90e8;
        }
    }
    ctx->pc = 0x1C91DCu;
    // 0x1c91dc: 0x0  nop
    ctx->pc = 0x1c91dcu;
    // NOP
label_1c91e0:
    // 0x1c91e0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1c91e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c91e4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c91e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c91e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c91e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c91ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c91ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c91f0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c91f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c91f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c91f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c91f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c91f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c91fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c91fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c9200: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c9200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9204: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9204u;
        // 0x1c9208: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C920Cu;
    // 0x1c920c: 0x0  nop
    ctx->pc = 0x1c920cu;
    // NOP
    ctx->pc = 0x1c9210u;
}
