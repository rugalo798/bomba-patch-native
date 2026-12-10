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

// Function: sub_001C8C40
// Address: 0x1c8c40 - 0x1c8f80
void sub_001C8C40_0x1c8c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8C40_0x1c8c40");
#endif

    switch (ctx->pc) {
        case 0x1c8ca4u: goto label_1c8ca4;
        case 0x1c8cc0u: goto label_1c8cc0;
        case 0x1c8ce0u: goto label_1c8ce0;
        case 0x1c8d88u: goto label_1c8d88;
        case 0x1c8d9cu: goto label_1c8d9c;
        case 0x1c8dc8u: goto label_1c8dc8;
        case 0x1c8de0u: goto label_1c8de0;
        case 0x1c8df0u: goto label_1c8df0;
        case 0x1c8e08u: goto label_1c8e08;
        case 0x1c8e10u: goto label_1c8e10;
        case 0x1c8e48u: goto label_1c8e48;
        case 0x1c8e78u: goto label_1c8e78;
        case 0x1c8ef0u: goto label_1c8ef0;
        case 0x1c8f00u: goto label_1c8f00;
        case 0x1c8f20u: goto label_1c8f20;
        case 0x1c8f38u: goto label_1c8f38;
        case 0x1c8f48u: goto label_1c8f48;
        default: break;
    }

    ctx->pc = 0x1c8c40u;

    // 0x1c8c40: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1c8c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x1c8c44: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1c8c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c8c48: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c8c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c8c4c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c8c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c8c50: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c8c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c8c54: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c8c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c8c58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c8c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c8c5c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c8c5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c60: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c8c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c8c64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1c8c64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8c68: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c8c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c8c6c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c8c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c8c70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c8c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c8c74: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8c78: 0x90870004  lbu         $a3, 0x4($a0)
    ctx->pc = 0x1c8c78u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1c8c7c: 0x90860005  lbu         $a2, 0x5($a0)
    ctx->pc = 0x1c8c7cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x1c8c80: 0x90850006  lbu         $a1, 0x6($a0)
    ctx->pc = 0x1c8c80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1c8c84: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x1c8c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x1c8c88: 0x8c97000c  lw          $s7, 0xC($a0)
    ctx->pc = 0x1c8c88u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c8c8c: 0xa3a70108  sb          $a3, 0x108($sp)
    ctx->pc = 0x1c8c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 264), (uint8_t)GPR_U32(ctx, 7));
    // 0x1c8c90: 0xa3a60109  sb          $a2, 0x109($sp)
    ctx->pc = 0x1c8c90u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 265), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c8c94: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8C94u;
    {
        const bool branch_taken_0x1c8c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C94u;
        // 0x1c8c98: 0xa3a5010a  sb          $a1, 0x10A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 266), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c94) {
            ctx->pc = 0x1C8CA4u;
            goto label_1c8ca4;
        }
    }
    ctx->pc = 0x1C8C9Cu;
    // 0x1c8c9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8C9Cu;
    {
        const bool branch_taken_0x1c8c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8C9Cu;
        // 0x1c8ca0: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8c9c) {
            ctx->pc = 0x1C8CA8u;
            goto label_1c8ca8;
        }
    }
    ctx->pc = 0x1C8CA4u;
label_1c8ca4:
    // 0x1c8ca4: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x1c8ca4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
label_1c8ca8:
    // 0x1c8ca8: 0xa3a2010b  sb          $v0, 0x10B($sp)
    ctx->pc = 0x1c8ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 267), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c8cac: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c8cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8cb0: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x1c8cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
    // 0x1c8cb4: 0xdfa60108  ld          $a2, 0x108($sp)
    ctx->pc = 0x1c8cb4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c8cb8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8CB8u;
    SET_GPR_U32(ctx, 31, 0x1C8CC0u);
    ctx->pc = 0x1C8CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8CB8u;
    // 0x1c8cbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8CB8u, 0x1C8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8CC0u;
label_1c8cc0:
    // 0x1c8cc0: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8cc0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c8cc4: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8cc4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8cc8: 0x10200069  beqz        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x1C8CC8u;
    {
        const bool branch_taken_0x1c8cc8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CC8u;
        // 0x1c8ccc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cc8) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8CD0u;
    // 0x1c8cd0: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1c8cd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8cd4: 0x10200066  beqz        $at, . + 4 + (0x66 << 2)
    ctx->pc = 0x1C8CD4u;
    {
        const bool branch_taken_0x1c8cd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8cd4) {
            ctx->pc = 0x1C8E70u;
            goto label_1c8e70;
        }
    }
    ctx->pc = 0x1C8CDCu;
    // 0x1c8cdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c8cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8ce0:
    // 0x1c8ce0: 0x52e00065  beql        $s7, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x1C8CE0u;
    {
        const bool branch_taken_0x1c8ce0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8ce0) {
            ctx->pc = 0x1C8CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C8CE0u;
            // 0x1c8ce4: 0x8ea50008  lw          $a1, 0x8($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C8E78u;
            goto label_1c8e78;
        }
    }
    ctx->pc = 0x1C8CE8u;
    // 0x1c8ce8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8cec: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x1c8cecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c8cf0: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x1c8cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c8cf4: 0x27a500fc  addiu       $a1, $sp, 0xFC
    ctx->pc = 0x1c8cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c8cf8: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c8cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1c8cfc: 0x96e40000  lhu         $a0, 0x0($s7)
    ctx->pc = 0x1c8cfcu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1c8d00: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x1c8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c8d04: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8d04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8d08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8d0c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8d10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8d14: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x1c8d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x1c8d18: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8d1c: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c8d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c8d20: 0x96e40002  lhu         $a0, 0x2($s7)
    ctx->pc = 0x1c8d20u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1c8d24: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1c8d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1c8d28: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8d2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8d30: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8d34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8d38: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1c8d38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x1c8d3c: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8d40: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c8d40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c8d44: 0x96e40004  lhu         $a0, 0x4($s7)
    ctx->pc = 0x1c8d44u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 4)));
    // 0x1c8d48: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1c8d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1c8d4c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8d50: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8d54: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8d58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8d5c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x1c8d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x1c8d60: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x1c8d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8d64: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c8d64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x1c8d68: 0x96e40006  lhu         $a0, 0x6($s7)
    ctx->pc = 0x1c8d68u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 6)));
    // 0x1c8d6c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1c8d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c8d70: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1c8d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1c8d74: 0x26f70008  addiu       $s7, $s7, 0x8
    ctx->pc = 0x1c8d74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    // 0x1c8d78: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c8d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c8d7c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x1c8d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1c8d80: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8d84: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1c8d84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1c8d88:
    // 0x1c8d88: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1c8d88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1c8d8c: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1c8d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c8d90: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1c8d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c8d94: 0xc0724fc  jal         func_1C93F0
    ctx->pc = 0x1C8D94u;
    SET_GPR_U32(ctx, 31, 0x1C8D9Cu);
    ctx->pc = 0x1C8D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8D94u;
    // 0x1c8d98: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C93F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C93F0u, 0x1C8D94u, 0x1C8D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8D9Cu;
label_1c8d9c:
    // 0x1c8d9c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8D9Cu;
    {
        const bool branch_taken_0x1c8d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8d9c) {
            ctx->pc = 0x1C8DB0u;
            goto label_1c8db0;
        }
    }
    ctx->pc = 0x1C8DA4u;
    // 0x1c8da4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8DA4u;
    {
        const bool branch_taken_0x1c8da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8DA4u;
        // 0x1c8da8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8da4) {
            ctx->pc = 0x1C8DC8u;
            goto label_1c8dc8;
        }
    }
    ctx->pc = 0x1C8DACu;
    // 0x1c8dac: 0x0  nop
    ctx->pc = 0x1c8dacu;
    // NOP
label_1c8db0:
    // 0x1c8db0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c8db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c8db4: 0x9064a581  lbu         $a0, -0x5A7F($v1)
    ctx->pc = 0x1c8db4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c8db8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8dbc: 0x1083004c  beq         $a0, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1C8DBCu;
    {
        const bool branch_taken_0x1c8dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1c8dbc) {
            ctx->pc = 0x1C8EF0u;
            goto label_1c8ef0;
        }
    }
    ctx->pc = 0x1C8DC4u;
    // 0x1c8dc4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x1c8dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1c8dc8:
    // 0x1c8dc8: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1C8DC8u;
    {
        const bool branch_taken_0x1c8dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8dc8) {
            ctx->pc = 0x1C8E58u;
            goto label_1c8e58;
        }
    }
    ctx->pc = 0x1C8DD0u;
    // 0x1c8dd0: 0x321e0001  andi        $fp, $s0, 0x1
    ctx->pc = 0x1c8dd0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1c8dd4: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x1c8dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c8dd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c8dd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ddc: 0x32100002  andi        $s0, $s0, 0x2
    ctx->pc = 0x1c8ddcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
label_1c8de0:
    // 0x1c8de0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c8de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c8de4: 0x12620054  beq         $s3, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1C8DE4u;
    {
        const bool branch_taken_0x1c8de4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c8de4) {
            ctx->pc = 0x1C8F38u;
            goto label_1c8f38;
        }
    }
    ctx->pc = 0x1C8DECu;
    // 0x1c8dec: 0x0  nop
    ctx->pc = 0x1c8decu;
    // NOP
label_1c8df0:
    // 0x1c8df0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c8df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c8df4: 0x16620006  bne         $s3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8DF4u;
    {
        const bool branch_taken_0x1c8df4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c8df4) {
            ctx->pc = 0x1C8E10u;
            goto label_1c8e10;
        }
    }
    ctx->pc = 0x1C8DFCu;
    // 0x1c8dfc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C8DFCu;
    {
        const bool branch_taken_0x1c8dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8dfc) {
            ctx->pc = 0x1C8E10u;
            goto label_1c8e10;
        }
    }
    ctx->pc = 0x1C8E04u;
    // 0x1c8e04: 0x0  nop
    ctx->pc = 0x1c8e04u;
    // NOP
label_1c8e08:
    // 0x1c8e08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8E08u;
    {
        const bool branch_taken_0x1c8e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8E08u;
        // 0x1c8e0c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8e08) {
            ctx->pc = 0x1C8E18u;
            goto label_1c8e18;
        }
    }
    ctx->pc = 0x1C8E10u;
label_1c8e10:
    // 0x1c8e10: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x1c8e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1c8e14: 0x0  nop
    ctx->pc = 0x1c8e14u;
    // NOP
label_1c8e18:
    // 0x1c8e18: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x1c8e18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1c8e1c: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x1c8e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1c8e20: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c8e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8e24: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x1c8e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1c8e28: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1c8e28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c8e2c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c8e2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c8e30: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c8e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c8e34: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c8e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c8e38: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c8e38u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c8e3c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c8e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c8e40: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C8E40u;
    SET_GPR_U32(ctx, 31, 0x1C8E48u);
    ctx->pc = 0x1C8E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8E40u;
    // 0x1c8e44: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C8E40u, 0x1C8E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8E48u;
label_1c8e48:
    // 0x1c8e48: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c8e48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c8e4c: 0x2a630004  slti        $v1, $s3, 0x4
    ctx->pc = 0x1c8e4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1c8e50: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C8E50u;
    {
        const bool branch_taken_0x1c8e50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8E50u;
        // 0x1c8e54: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8e50) {
            ctx->pc = 0x1C8DE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8de0;
        }
    }
    ctx->pc = 0x1C8E58u;
label_1c8e58:
    // 0x1c8e58: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x1c8e58u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1c8e5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c8e5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c8e60: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x1c8e60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c8e64: 0x1460ff9e  bnez        $v1, . + 4 + (-0x62 << 2)
    ctx->pc = 0x1C8E64u;
    {
        const bool branch_taken_0x1c8e64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8E64u;
        // 0x1c8e68: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8e64) {
            ctx->pc = 0x1C8CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8ce0;
        }
    }
    ctx->pc = 0x1C8E6Cu;
    // 0x1c8e6c: 0x0  nop
    ctx->pc = 0x1c8e6cu;
    // NOP
label_1c8e70:
    // 0x1c8e70: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1C8E70u;
    {
        const bool branch_taken_0x1c8e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8e70) {
            ctx->pc = 0x1C8F48u;
            goto label_1c8f48;
        }
    }
    ctx->pc = 0x1C8E78u;
label_1c8e78:
    // 0x1c8e78: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1c8e78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1c8e7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c8e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c8e80: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x1c8e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c8e84: 0x220c0  sll         $a0, $v0, 3
    ctx->pc = 0x1c8e84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8e88: 0x27a900f4  addiu       $t1, $sp, 0xF4
    ctx->pc = 0x1c8e88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c8e8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8e90: 0x27a600f8  addiu       $a2, $sp, 0xF8
    ctx->pc = 0x1c8e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c8e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8e98: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x1c8e98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c8e9c: 0x238c0  sll         $a3, $v0, 3
    ctx->pc = 0x1c8e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8ea0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x1c8ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c8ea4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8ea8: 0xafa400f0  sw          $a0, 0xF0($sp)
    ctx->pc = 0x1c8ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 4));
    // 0x1c8eac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8eb0: 0x8ea80008  lw          $t0, 0x8($s5)
    ctx->pc = 0x1c8eb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8eb4: 0x228c0  sll         $a1, $v0, 3
    ctx->pc = 0x1c8eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8eb8: 0x26230003  addiu       $v1, $s1, 0x3
    ctx->pc = 0x1c8eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1c8ebc: 0x27a400fc  addiu       $a0, $sp, 0xFC
    ctx->pc = 0x1c8ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c8ec0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c8ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c8ec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c8ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c8ec8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c8ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c8ecc: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x1c8eccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x1c8ed0: 0xad230000  sw          $v1, 0x0($t1)
    ctx->pc = 0x1c8ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 3));
    // 0x1c8ed4: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8ed8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c8ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c8edc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x1c8edcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x1c8ee0: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x1c8ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x1c8ee4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c8ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8ee8: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x1C8EE8u;
    {
        const bool branch_taken_0x1c8ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8EE8u;
        // 0x1c8eec: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8ee8) {
            ctx->pc = 0x1C8D88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8d88;
        }
    }
    ctx->pc = 0x1C8EF0u;
label_1c8ef0:
    // 0x1c8ef0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1c8ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c8ef4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c8ef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8ef8: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8EF8u;
    SET_GPR_U32(ctx, 31, 0x1C8F00u);
    ctx->pc = 0x1C8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8EF8u;
    // 0x1c8efc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8EF8u, 0x1C8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F00u;
label_1c8f00:
    // 0x1c8f00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8f04: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8F04u;
    {
        const bool branch_taken_0x1c8f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c8f04) {
            ctx->pc = 0x1C8F10u;
            goto label_1c8f10;
        }
    }
    ctx->pc = 0x1C8F0Cu;
    // 0x1c8f0c: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x1c8f0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_1c8f10:
    // 0x1c8f10: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1c8f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c8f14: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x1c8f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1c8f18: 0xc072be4  jal         func_1CAF90
    ctx->pc = 0x1C8F18u;
    SET_GPR_U32(ctx, 31, 0x1C8F20u);
    ctx->pc = 0x1C8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8F18u;
    // 0x1c8f1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAF90u, 0x1C8F18u, 0x1C8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8F20u;
label_1c8f20:
    // 0x1c8f20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c8f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8f24: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C8F24u;
    {
        const bool branch_taken_0x1c8f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c8f24) {
            ctx->pc = 0x1C8F30u;
            goto label_1c8f30;
        }
    }
    ctx->pc = 0x1C8F2Cu;
    // 0x1c8f2c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x1c8f2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_1c8f30:
    // 0x1c8f30: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x1C8F30u;
    {
        const bool branch_taken_0x1c8f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f30) {
            ctx->pc = 0x1C8DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8dc8;
        }
    }
    ctx->pc = 0x1C8F38u;
label_1c8f38:
    // 0x1c8f38: 0x17c0ffb3  bnez        $fp, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1C8F38u;
    {
        const bool branch_taken_0x1c8f38 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f38) {
            ctx->pc = 0x1C8E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8e08;
        }
    }
    ctx->pc = 0x1C8F40u;
    // 0x1c8f40: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x1C8F40u;
    {
        const bool branch_taken_0x1c8f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c8f40) {
            ctx->pc = 0x1C8DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8df0;
        }
    }
    ctx->pc = 0x1C8F48u;
label_1c8f48:
    // 0x1c8f48: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c8f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c8f4c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c8f4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c8f50: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c8f50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c8f54: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c8f54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c8f58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c8f58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c8f5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c8f5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c8f60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c8f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c8f64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c8f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c8f68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c8f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8f6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8f6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8f70: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8F70u;
        // 0x1c8f74: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8F78u;
    // 0x1c8f78: 0x0  nop
    ctx->pc = 0x1c8f78u;
    // NOP
    // 0x1c8f7c: 0x0  nop
    ctx->pc = 0x1c8f7cu;
    // NOP
    ctx->pc = 0x1c8f80u;
}
