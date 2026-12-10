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

// Function: sub_002B6AC0
// Address: 0x2b6ac0 - 0x2b6bf0
void sub_002B6AC0_0x2b6ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6AC0_0x2b6ac0");
#endif

    switch (ctx->pc) {
        case 0x2b6b44u: goto label_2b6b44;
        case 0x2b6b5cu: goto label_2b6b5c;
        case 0x2b6b78u: goto label_2b6b78;
        case 0x2b6b80u: goto label_2b6b80;
        case 0x2b6b88u: goto label_2b6b88;
        case 0x2b6ba4u: goto label_2b6ba4;
        case 0x2b6bc0u: goto label_2b6bc0;
        default: break;
    }

    ctx->pc = 0x2b6ac0u;

    // 0x2b6ac0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b6ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b6ac4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b6ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2b6ac8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b6ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b6acc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b6accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b6ad0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x2b6ad0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6ad4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b6ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b6ad8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b6ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b6adc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b6adcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6ae0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b6ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b6ae4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b6ae4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6ae8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b6ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b6aec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b6aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6af0: 0x12e00033  beqz        $s7, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B6AF0u;
    {
        const bool branch_taken_0x2b6af0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6AF0u;
        // 0x2b6af4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6af0) {
            ctx->pc = 0x2B6BC0u;
            goto label_2b6bc0;
        }
    }
    ctx->pc = 0x2B6AF8u;
    // 0x2b6af8: 0x12a00031  beqz        $s5, . + 4 + (0x31 << 2)
    ctx->pc = 0x2B6AF8u;
    {
        const bool branch_taken_0x2b6af8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6af8) {
            ctx->pc = 0x2B6BC0u;
            goto label_2b6bc0;
        }
    }
    ctx->pc = 0x2B6B00u;
    // 0x2b6b00: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
    ctx->pc = 0x2B6B00u;
    {
        const bool branch_taken_0x2b6b00 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6b00) {
            ctx->pc = 0x2B6BC0u;
            goto label_2b6bc0;
        }
    }
    ctx->pc = 0x2B6B08u;
    // 0x2b6b08: 0x92f60000  lbu         $s6, 0x0($s7)
    ctx->pc = 0x2b6b08u;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2b6b0c: 0x2ac1000b  slti        $at, $s6, 0xB
    ctx->pc = 0x2b6b0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b6b10: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2B6B10u;
    {
        const bool branch_taken_0x2b6b10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B10u;
        // 0x2b6b14: 0x26a40014  addiu       $a0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b10) {
            ctx->pc = 0x2B6BC0u;
            goto label_2b6bc0;
        }
    }
    ctx->pc = 0x2B6B18u;
    // 0x2b6b18: 0x92900010  lbu         $s0, 0x10($s4)
    ctx->pc = 0x2b6b18u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x2b6b1c: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2B6B1Cu;
    {
        const bool branch_taken_0x2b6b1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6b1c) {
            ctx->pc = 0x2B6BC0u;
            goto label_2b6bc0;
        }
    }
    ctx->pc = 0x2B6B24u;
    // 0x2b6b24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6b28: 0x1203000c  beq         $s0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B6B28u;
    {
        const bool branch_taken_0x2b6b28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6b28) {
            ctx->pc = 0x2B6B5Cu;
            goto label_2b6b5c;
        }
    }
    ctx->pc = 0x2B6B30u;
    // 0x2b6b30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b6b30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6b34: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6B34u;
    {
        const bool branch_taken_0x2b6b34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6b34) {
            ctx->pc = 0x2B6B44u;
            goto label_2b6b44;
        }
    }
    ctx->pc = 0x2B6B3Cu;
    // 0x2b6b3c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B6B3Cu;
    {
        const bool branch_taken_0x2b6b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B3Cu;
        // 0x2b6b40: 0x10182a  slt         $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b3c) {
            ctx->pc = 0x2B6B6Cu;
            goto label_2b6b6c;
        }
    }
    ctx->pc = 0x2B6B44u;
label_2b6b44:
    // 0x2b6b44: 0x962021  addu        $a0, $a0, $s6
    ctx->pc = 0x2b6b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b6b48: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x2b6b48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2b6b4c: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6b4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6b50: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2b6b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2b6b54: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6B54u;
    {
        const bool branch_taken_0x2b6b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B54u;
        // 0x2b6b58: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b54) {
            ctx->pc = 0x2B6B68u;
            goto label_2b6b68;
        }
    }
    ctx->pc = 0x2B6B5Cu;
label_2b6b5c:
    // 0x2b6b5c: 0x961821  addu        $v1, $a0, $s6
    ctx->pc = 0x2b6b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x2b6b60: 0x92840004  lbu         $a0, 0x4($s4)
    ctx->pc = 0x2b6b60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x2b6b64: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b6b64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b6b68:
    // 0x2b6b68: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2b6b68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2b6b6c:
    // 0x2b6b6c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6B6Cu;
    {
        const bool branch_taken_0x2b6b6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B6Cu;
        // 0x2b6b70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b6c) {
            ctx->pc = 0x2B6B80u;
            goto label_2b6b80;
        }
    }
    ctx->pc = 0x2B6B74u;
    // 0x2b6b74: 0x2d01821  addu        $v1, $s6, $s0
    ctx->pc = 0x2b6b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_2b6b78:
    // 0x2b6b78: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2B6B78u;
    {
        const bool branch_taken_0x2b6b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6B78u;
        // 0x2b6b7c: 0xa2e30000  sb          $v1, 0x0($s7) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 23), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6b78) {
            ctx->pc = 0x2B6BC0u;
            goto label_2b6bc0;
        }
    }
    ctx->pc = 0x2B6B80u;
label_2b6b80:
    // 0x2b6b80: 0x2b69021  addu        $s2, $s5, $s6
    ctx->pc = 0x2b6b80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x2b6b84: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x2b6b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2b6b88:
    // 0x2b6b88: 0xa240001f  sb          $zero, 0x1F($s2)
    ctx->pc = 0x2b6b88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6b8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b6b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6b90: 0xa242002a  sb          $v0, 0x2A($s2)
    ctx->pc = 0x2b6b90u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6b94: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x2b6b94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2b6b98: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b6b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6b9c: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B6B9Cu;
    SET_GPR_U32(ctx, 31, 0x2B6BA4u);
    ctx->pc = 0x2B6BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6B9Cu;
    // 0x2b6ba0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B6B9Cu, 0x2B6BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6BA4u;
label_2b6ba4:
    // 0x2b6ba4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2b6ba4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2b6ba8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b6ba8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b6bac: 0x270182a  slt         $v1, $s3, $s0
    ctx->pc = 0x2b6bacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b6bb0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B6BB0u;
    {
        const bool branch_taken_0x2b6bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6BB0u;
        // 0x2b6bb4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6bb0) {
            ctx->pc = 0x2B6B88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6b88;
        }
    }
    ctx->pc = 0x2B6BB8u;
    // 0x2b6bb8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x2B6BB8u;
    {
        const bool branch_taken_0x2b6bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6BB8u;
        // 0x2b6bbc: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6bb8) {
            ctx->pc = 0x2B6B78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6b78;
        }
    }
    ctx->pc = 0x2B6BC0u;
label_2b6bc0:
    // 0x2b6bc0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b6bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b6bc4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b6bc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b6bc8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b6bc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b6bcc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b6bccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b6bd0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b6bd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b6bd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b6bd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b6bd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b6bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b6bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6be0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b6be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6be4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6BE4u;
        // 0x2b6be8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6BECu;
    // 0x2b6bec: 0x0  nop
    ctx->pc = 0x2b6becu;
    // NOP
    ctx->pc = 0x2b6bf0u;
}
