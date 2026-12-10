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

// Function: sub_002B6BF0
// Address: 0x2b6bf0 - 0x2b6df0
void sub_002B6BF0_0x2b6bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B6BF0_0x2b6bf0");
#endif

    switch (ctx->pc) {
        case 0x2b6ca0u: goto label_2b6ca0;
        case 0x2b6cd0u: goto label_2b6cd0;
        case 0x2b6cf8u: goto label_2b6cf8;
        case 0x2b6d18u: goto label_2b6d18;
        case 0x2b6d30u: goto label_2b6d30;
        case 0x2b6d4cu: goto label_2b6d4c;
        case 0x2b6d58u: goto label_2b6d58;
        case 0x2b6d6cu: goto label_2b6d6c;
        case 0x2b6d88u: goto label_2b6d88;
        case 0x2b6db4u: goto label_2b6db4;
        default: break;
    }

    ctx->pc = 0x2b6bf0u;

    // 0x2b6bf0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b6bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b6bf4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2b6bf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6bf8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2b6bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2b6bfc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2b6bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2b6c00: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2b6c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2b6c04: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2b6c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2b6c08: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b6c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b6c0c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2b6c0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6c10: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b6c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b6c14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2b6c14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6c18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b6c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b6c1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b6c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b6c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b6c24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b6c28: 0x10600062  beqz        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x2B6C28u;
    {
        const bool branch_taken_0x2b6c28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6C28u;
        // 0x2b6c2c: 0xafa500ac  sw          $a1, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6c28) {
            ctx->pc = 0x2B6DB4u;
            goto label_2b6db4;
        }
    }
    ctx->pc = 0x2B6C30u;
    // 0x2b6c30: 0x12a00060  beqz        $s5, . + 4 + (0x60 << 2)
    ctx->pc = 0x2B6C30u;
    {
        const bool branch_taken_0x2b6c30 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6c30) {
            ctx->pc = 0x2B6DB4u;
            goto label_2b6db4;
        }
    }
    ctx->pc = 0x2B6C38u;
    // 0x2b6c38: 0x12c0005e  beqz        $s6, . + 4 + (0x5E << 2)
    ctx->pc = 0x2B6C38u;
    {
        const bool branch_taken_0x2b6c38 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6c38) {
            ctx->pc = 0x2B6DB4u;
            goto label_2b6db4;
        }
    }
    ctx->pc = 0x2B6C40u;
    // 0x2b6c40: 0x90770000  lbu         $s7, 0x0($v1)
    ctx->pc = 0x2b6c40u;
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b6c44: 0x2ae1000b  slti        $at, $s7, 0xB
    ctx->pc = 0x2b6c44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2b6c48: 0x1020005a  beqz        $at, . + 4 + (0x5A << 2)
    ctx->pc = 0x2B6C48u;
    {
        const bool branch_taken_0x2b6c48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6C48u;
        // 0x2b6c4c: 0x26a40014  addiu       $a0, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6c48) {
            ctx->pc = 0x2B6DB4u;
            goto label_2b6db4;
        }
    }
    ctx->pc = 0x2B6C50u;
    // 0x2b6c50: 0x92d0000f  lbu         $s0, 0xF($s6)
    ctx->pc = 0x2b6c50u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 15)));
    // 0x2b6c54: 0x12000057  beqz        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x2B6C54u;
    {
        const bool branch_taken_0x2b6c54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b6c54) {
            ctx->pc = 0x2B6DB4u;
            goto label_2b6db4;
        }
    }
    ctx->pc = 0x2B6C5Cu;
    // 0x2b6c5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6c60: 0x12030033  beq         $s0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B6C60u;
    {
        const bool branch_taken_0x2b6c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6c60) {
            ctx->pc = 0x2B6D30u;
            goto label_2b6d30;
        }
    }
    ctx->pc = 0x2B6C68u;
    // 0x2b6c68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2b6c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6c6c: 0x1203002a  beq         $s0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B6C6Cu;
    {
        const bool branch_taken_0x2b6c6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6c6c) {
            ctx->pc = 0x2B6D18u;
            goto label_2b6d18;
        }
    }
    ctx->pc = 0x2B6C74u;
    // 0x2b6c74: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2b6c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b6c78: 0x1203001f  beq         $s0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B6C78u;
    {
        const bool branch_taken_0x2b6c78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6c78) {
            ctx->pc = 0x2B6CF8u;
            goto label_2b6cf8;
        }
    }
    ctx->pc = 0x2B6C80u;
    // 0x2b6c80: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2b6c80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b6c84: 0x12030012  beq         $s0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B6C84u;
    {
        const bool branch_taken_0x2b6c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6c84) {
            ctx->pc = 0x2B6CD0u;
            goto label_2b6cd0;
        }
    }
    ctx->pc = 0x2B6C8Cu;
    // 0x2b6c8c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2b6c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b6c90: 0x12030003  beq         $s0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B6C90u;
    {
        const bool branch_taken_0x2b6c90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2b6c90) {
            ctx->pc = 0x2B6CA0u;
            goto label_2b6ca0;
        }
    }
    ctx->pc = 0x2B6C98u;
    // 0x2b6c98: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B6C98u;
    {
        const bool branch_taken_0x2b6c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6C98u;
        // 0x2b6c9c: 0x10182a  slt         $v1, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6c98) {
            ctx->pc = 0x2B6D40u;
            goto label_2b6d40;
        }
    }
    ctx->pc = 0x2B6CA0u;
label_2b6ca0:
    // 0x2b6ca0: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x2b6ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x2b6ca4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x2b6ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2b6ca8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6cac: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x2b6cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2b6cb0: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b6cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6cb4: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x2b6cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2b6cb8: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b6cb8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6cbc: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2b6cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b6cc0: 0xa0830003  sb          $v1, 0x3($a0)
    ctx->pc = 0x2b6cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6cc4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2b6cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2b6cc8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B6CC8u;
    {
        const bool branch_taken_0x2b6cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6CC8u;
        // 0x2b6ccc: 0xa0830004  sb          $v1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6cc8) {
            ctx->pc = 0x2B6D3Cu;
            goto label_2b6d3c;
        }
    }
    ctx->pc = 0x2B6CD0u;
label_2b6cd0:
    // 0x2b6cd0: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x2b6cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x2b6cd4: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x2b6cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x2b6cd8: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6cdc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x2b6cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2b6ce0: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b6ce0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6ce4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2b6ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b6ce8: 0xa0830002  sb          $v1, 0x2($a0)
    ctx->pc = 0x2b6ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6cec: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2b6cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2b6cf0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2B6CF0u;
    {
        const bool branch_taken_0x2b6cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6CF0u;
        // 0x2b6cf4: 0xa0830003  sb          $v1, 0x3($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6cf0) {
            ctx->pc = 0x2B6D3Cu;
            goto label_2b6d3c;
        }
    }
    ctx->pc = 0x2B6CF8u;
label_2b6cf8:
    // 0x2b6cf8: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x2b6cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x2b6cfc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x2b6cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2b6d00: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6d00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6d04: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x2b6d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2b6d08: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x2b6d08u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6d0c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2b6d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b6d10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B6D10u;
    {
        const bool branch_taken_0x2b6d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6D10u;
        // 0x2b6d14: 0xa0830002  sb          $v1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6d10) {
            ctx->pc = 0x2B6D3Cu;
            goto label_2b6d3c;
        }
    }
    ctx->pc = 0x2B6D18u;
label_2b6d18:
    // 0x2b6d18: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x2b6d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x2b6d1c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x2b6d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2b6d20: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x2b6d20u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2b6d24: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x2b6d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2b6d28: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B6D28u;
    {
        const bool branch_taken_0x2b6d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6D28u;
        // 0x2b6d2c: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6d28) {
            ctx->pc = 0x2B6D3Cu;
            goto label_2b6d3c;
        }
    }
    ctx->pc = 0x2B6D30u;
label_2b6d30:
    // 0x2b6d30: 0x971821  addu        $v1, $a0, $s7
    ctx->pc = 0x2b6d30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x2b6d34: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2b6d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2b6d38: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x2b6d38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_2b6d3c:
    // 0x2b6d3c: 0x10182a  slt         $v1, $zero, $s0
    ctx->pc = 0x2b6d3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2b6d40:
    // 0x2b6d40: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B6D40u;
    {
        const bool branch_taken_0x2b6d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6D40u;
        // 0x2b6d44: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6d40) {
            ctx->pc = 0x2B6D58u;
            goto label_2b6d58;
        }
    }
    ctx->pc = 0x2B6D48u;
    // 0x2b6d48: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2b6d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_2b6d4c:
    // 0x2b6d4c: 0x2f02021  addu        $a0, $s7, $s0
    ctx->pc = 0x2b6d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x2b6d50: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B6D50u;
    {
        const bool branch_taken_0x2b6d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6D50u;
        // 0x2b6d54: 0xa0640000  sb          $a0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6d50) {
            ctx->pc = 0x2B6DB4u;
            goto label_2b6db4;
        }
    }
    ctx->pc = 0x2B6D58u;
label_2b6d58:
    // 0x2b6d58: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x2b6d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x2b6d5c: 0x30fe00ff  andi        $fp, $a3, 0xFF
    ctx->pc = 0x2b6d5cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2b6d60: 0x2b79821  addu        $s3, $s5, $s7
    ctx->pc = 0x2b6d60u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x2b6d64: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x2b6d64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d68: 0x2a28821  addu        $s1, $s5, $v0
    ctx->pc = 0x2b6d68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_2b6d6c:
    // 0x2b6d6c: 0xa260001f  sb          $zero, 0x1F($s3)
    ctx->pc = 0x2b6d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 31), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b6d70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b6d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b6d74: 0xa262002a  sb          $v0, 0x2A($s3)
    ctx->pc = 0x2b6d74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 42), (uint8_t)GPR_U32(ctx, 2));
    // 0x2b6d78: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x2b6d78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2b6d7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2b6d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d80: 0xc0ade44  jal         func_2B7910
    ctx->pc = 0x2B6D80u;
    SET_GPR_U32(ctx, 31, 0x2B6D88u);
    ctx->pc = 0x2B6D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6D80u;
    // 0x2b6d84: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B7910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B7910u, 0x2B6D80u, 0x2B6D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6D88u;
label_2b6d88:
    // 0x2b6d88: 0x9224ffff  lbu         $a0, -0x1($s1)
    ctx->pc = 0x2b6d88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4294967295)));
    // 0x2b6d8c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2b6d8cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2b6d90: 0x290182a  slt         $v1, $s4, $s0
    ctx->pc = 0x2b6d90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x2b6d94: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2b6d94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2b6d98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2b6d98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2b6d9c: 0x9e2021  addu        $a0, $a0, $fp
    ctx->pc = 0x2b6d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x2b6da0: 0xa224ffff  sb          $a0, -0x1($s1)
    ctx->pc = 0x2b6da0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4294967295), (uint8_t)GPR_U32(ctx, 4));
    // 0x2b6da4: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    ctx->pc = 0x2B6DA4u;
    {
        const bool branch_taken_0x2b6da4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6DA4u;
        // 0x2b6da8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6da4) {
            ctx->pc = 0x2B6D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6d6c;
        }
    }
    ctx->pc = 0x2B6DACu;
    // 0x2b6dac: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2B6DACu;
    {
        const bool branch_taken_0x2b6dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6DACu;
        // 0x2b6db0: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6dac) {
            ctx->pc = 0x2B6D4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6d4c;
        }
    }
    ctx->pc = 0x2B6DB4u;
label_2b6db4:
    // 0x2b6db4: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2b6db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b6db8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2b6db8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b6dbc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2b6dbcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b6dc0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2b6dc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b6dc4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b6dc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b6dc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b6dc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b6dcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b6dccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b6dd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b6dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6dd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b6dd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6dd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b6dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b6ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6DDCu;
        // 0x2b6de0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6DE4u;
    // 0x2b6de4: 0x0  nop
    ctx->pc = 0x2b6de4u;
    // NOP
    // 0x2b6de8: 0x0  nop
    ctx->pc = 0x2b6de8u;
    // NOP
    // 0x2b6dec: 0x0  nop
    ctx->pc = 0x2b6decu;
    // NOP
    ctx->pc = 0x2b6df0u;
}
