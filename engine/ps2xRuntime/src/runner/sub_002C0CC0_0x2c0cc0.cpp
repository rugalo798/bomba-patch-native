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

// Function: sub_002C0CC0
// Address: 0x2c0cc0 - 0x2c0f70
void sub_002C0CC0_0x2c0cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0CC0_0x2c0cc0");
#endif

    switch (ctx->pc) {
        case 0x2c0d10u: goto label_2c0d10;
        case 0x2c0d24u: goto label_2c0d24;
        case 0x2c0d38u: goto label_2c0d38;
        case 0x2c0d8cu: goto label_2c0d8c;
        case 0x2c0de4u: goto label_2c0de4;
        case 0x2c0e00u: goto label_2c0e00;
        case 0x2c0e64u: goto label_2c0e64;
        case 0x2c0e6cu: goto label_2c0e6c;
        case 0x2c0e78u: goto label_2c0e78;
        case 0x2c0e84u: goto label_2c0e84;
        case 0x2c0e90u: goto label_2c0e90;
        case 0x2c0ea0u: goto label_2c0ea0;
        case 0x2c0eacu: goto label_2c0eac;
        case 0x2c0ec0u: goto label_2c0ec0;
        case 0x2c0edcu: goto label_2c0edc;
        case 0x2c0ee4u: goto label_2c0ee4;
        case 0x2c0eecu: goto label_2c0eec;
        case 0x2c0f34u: goto label_2c0f34;
        case 0x2c0f3cu: goto label_2c0f3c;
        case 0x2c0f44u: goto label_2c0f44;
        case 0x2c0f4cu: goto label_2c0f4c;
        case 0x2c0f54u: goto label_2c0f54;
        default: break;
    }

    ctx->pc = 0x2c0cc0u;

    // 0x2c0cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c0cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c0cc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0cc8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2c0cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2c0ccc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2c0cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2c0cd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c0cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c0cd4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2c0cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2c0cd8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2c0cd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0cdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c0cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c0ce0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c0ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c0ce4: 0x905415b4  lbu         $s4, 0x15B4($v0)
    ctx->pc = 0x2c0ce4u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)FAST_READ8(0x5715B4u));
    // 0x2c0ce8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0cec: 0x904315b7  lbu         $v1, 0x15B7($v0)
    ctx->pc = 0x2c0cecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715B7u));
    // 0x2c0cf0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c0cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0cf4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0CF4u;
    {
        const bool branch_taken_0x2c0cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C0CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0CF4u;
        // 0x2c0cf8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0cf4) {
            ctx->pc = 0x2C0D10u;
            goto label_2c0d10;
        }
    }
    ctx->pc = 0x2C0CFCu;
    // 0x2c0cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0d00: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0D00u;
    {
        const bool branch_taken_0x2c0d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0d00) {
            ctx->pc = 0x2C0D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0D00u;
            // 0x2c0d04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0D14u;
            goto label_2c0d14;
        }
    }
    ctx->pc = 0x2C0D08u;
    // 0x2c0d08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0D08u;
    {
        const bool branch_taken_0x2c0d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0D08u;
        // 0x2c0d0c: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0d08) {
            ctx->pc = 0x2C0D14u;
            goto label_2c0d14;
        }
    }
    ctx->pc = 0x2C0D10u;
label_2c0d10:
    // 0x2c0d10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c0d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2c0d14:
    // 0x2c0d14: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0d18: 0x904215b6  lbu         $v0, 0x15B6($v0)
    ctx->pc = 0x2c0d18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B6u));
    // 0x2c0d1c: 0xc0a2748  jal         func_289D20
    ctx->pc = 0x2C0D1Cu;
    SET_GPR_U32(ctx, 31, 0x2C0D24u);
    ctx->pc = 0x2C0D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D1Cu;
    // 0x2c0d20: 0x2882b  sltu        $s1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x289D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D20u, 0x2C0D1Cu, 0x2C0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D24u;
label_2c0d24:
    // 0x2c0d24: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2c0d24u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2c0d28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c0d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0d2c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c0d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0d30: 0xc067a20  jal         func_19E880
    ctx->pc = 0x2C0D30u;
    SET_GPR_U32(ctx, 31, 0x2C0D38u);
    ctx->pc = 0x2C0D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0D30u;
    // 0x2c0d34: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E880u, 0x2C0D30u, 0x2C0D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0D38u;
label_2c0d38:
    // 0x2c0d38: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x2c0d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x2c0d3c: 0x9043f9c0  lbu         $v1, -0x640($v0)
    ctx->pc = 0x2c0d3cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x4FF9C0u));
    // 0x2c0d40: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2c0d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2c0d44: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C0D44u;
    {
        const bool branch_taken_0x2c0d44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0D44u;
        // 0x2c0d48: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0d44) {
            ctx->pc = 0x2C0D8Cu;
            goto label_2c0d8c;
        }
    }
    ctx->pc = 0x2C0D4Cu;
    // 0x2c0d4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c0d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c0d50: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C0D50u;
    {
        const bool branch_taken_0x2c0d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0d50) {
            ctx->pc = 0x2C0D8Cu;
            goto label_2c0d8c;
        }
    }
    ctx->pc = 0x2C0D58u;
    // 0x2c0d58: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2c0d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2c0d5c: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C0D5Cu;
    {
        const bool branch_taken_0x2c0d5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0d5c) {
            ctx->pc = 0x2C0D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0D5Cu;
            // 0x2c0d60: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0D90u;
            goto label_2c0d90;
        }
    }
    ctx->pc = 0x2C0D64u;
    // 0x2c0d64: 0x5064000a  beql        $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C0D64u;
    {
        const bool branch_taken_0x2c0d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c0d64) {
            ctx->pc = 0x2C0D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0D64u;
            // 0x2c0d68: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0D90u;
            goto label_2c0d90;
        }
    }
    ctx->pc = 0x2C0D6Cu;
    // 0x2c0d6c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2c0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2c0d70: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C0D70u;
    {
        const bool branch_taken_0x2c0d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0d70) {
            ctx->pc = 0x2C0D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0D70u;
            // 0x2c0d74: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0D90u;
            goto label_2c0d90;
        }
    }
    ctx->pc = 0x2C0D78u;
    // 0x2c0d78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0d7c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C0D7Cu;
    {
        const bool branch_taken_0x2c0d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0d7c) {
            ctx->pc = 0x2C0D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0D7Cu;
            // 0x2c0d80: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0D90u;
            goto label_2c0d90;
        }
    }
    ctx->pc = 0x2C0D84u;
    // 0x2c0d84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0D84u;
    {
        const bool branch_taken_0x2c0d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0D84u;
        // 0x2c0d88: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0d84) {
            ctx->pc = 0x2C0D94u;
            goto label_2c0d94;
        }
    }
    ctx->pc = 0x2C0D8Cu;
label_2c0d8c:
    // 0x2c0d8c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2c0d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2c0d90:
    // 0x2c0d90: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2c0d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2c0d94:
    // 0x2c0d94: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C0D94u;
    {
        const bool branch_taken_0x2c0d94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2c0d94) {
            ctx->pc = 0x2C0DDCu;
            goto label_2c0ddc;
        }
    }
    ctx->pc = 0x2C0D9Cu;
    // 0x2c0d9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0da0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c0da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c0da4: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x2c0da4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x2c0da8: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0DA8u;
    {
        const bool branch_taken_0x2c0da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0da8) {
            ctx->pc = 0x2C0DB4u;
            goto label_2c0db4;
        }
    }
    ctx->pc = 0x2C0DB0u;
    // 0x2c0db0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2c0db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c0db4:
    // 0x2c0db4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0db8: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2c0db8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0dbc: 0x944215b0  lhu         $v0, 0x15B0($v0)
    ctx->pc = 0x2c0dbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0dc0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0DC0u;
    {
        const bool branch_taken_0x2c0dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c0dc0) {
            ctx->pc = 0x2C0DD8u;
            goto label_2c0dd8;
        }
    }
    ctx->pc = 0x2C0DC8u;
    // 0x2c0dc8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0dcc: 0x944215b2  lhu         $v0, 0x15B2($v0)
    ctx->pc = 0x2c0dccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0dd0: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C0DD0u;
    {
        const bool branch_taken_0x2c0dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0dd0) {
            ctx->pc = 0x2C0DDCu;
            goto label_2c0ddc;
        }
    }
    ctx->pc = 0x2C0DD8u;
label_2c0dd8:
    // 0x2c0dd8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2c0dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2c0ddc:
    // 0x2c0ddc: 0xc067a1c  jal         func_19E870
    ctx->pc = 0x2C0DDCu;
    SET_GPR_U32(ctx, 31, 0x2C0DE4u);
    ctx->pc = 0x19E870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E870u, 0x2C0DDCu, 0x2C0DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0DE4u;
label_2c0de4:
    // 0x2c0de4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c0de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c0de8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0de8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0dec: 0x907115c4  lbu         $s1, 0x15C4($v1)
    ctx->pc = 0x2c0decu;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x5715C4u));
    // 0x2c0df0: 0x905015c5  lbu         $s0, 0x15C5($v0)
    ctx->pc = 0x2c0df0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x2c0df4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0df8: 0xc067a14  jal         func_19E850
    ctx->pc = 0x2C0DF8u;
    SET_GPR_U32(ctx, 31, 0x2C0E00u);
    ctx->pc = 0x2C0DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0DF8u;
    // 0x2c0dfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E850u, 0x2C0DF8u, 0x2C0E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E00u;
label_2c0e00:
    // 0x2c0e00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c0e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c0e04: 0x52220009  beql        $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C0E04u;
    {
        const bool branch_taken_0x2c0e04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0e04) {
            ctx->pc = 0x2C0E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E04u;
            // 0x2c0e08: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E2Cu;
            goto label_2c0e2c;
        }
    }
    ctx->pc = 0x2C0E0Cu;
    // 0x2c0e0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c0e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0e10: 0x52220006  beql        $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0E10u;
    {
        const bool branch_taken_0x2c0e10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0e10) {
            ctx->pc = 0x2C0E14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E10u;
            // 0x2c0e14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E2Cu;
            goto label_2c0e2c;
        }
    }
    ctx->pc = 0x2C0E18u;
    // 0x2c0e18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0e1c: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0E1Cu;
    {
        const bool branch_taken_0x2c0e1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0e1c) {
            ctx->pc = 0x2C0E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E1Cu;
            // 0x2c0e20: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E2Cu;
            goto label_2c0e2c;
        }
    }
    ctx->pc = 0x2C0E24u;
    // 0x2c0e24: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C0E24u;
    {
        const bool branch_taken_0x2c0e24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0e24) {
            ctx->pc = 0x2C0E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E24u;
            // 0x2c0e28: 0x24130006  addiu       $s3, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E2Cu;
            goto label_2c0e2c;
        }
    }
    ctx->pc = 0x2C0E2Cu;
label_2c0e2c:
    // 0x2c0e2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2c0e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c0e30: 0x52020009  beql        $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C0E30u;
    {
        const bool branch_taken_0x2c0e30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0e30) {
            ctx->pc = 0x2C0E34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E30u;
            // 0x2c0e34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E58u;
            goto label_2c0e58;
        }
    }
    ctx->pc = 0x2C0E38u;
    // 0x2c0e38: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2c0e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c0e3c: 0x52020006  beql        $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0E3Cu;
    {
        const bool branch_taken_0x2c0e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0e3c) {
            ctx->pc = 0x2C0E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E3Cu;
            // 0x2c0e40: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E58u;
            goto label_2c0e58;
        }
    }
    ctx->pc = 0x2C0E44u;
    // 0x2c0e44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c0e48: 0x52020003  beql        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0E48u;
    {
        const bool branch_taken_0x2c0e48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0e48) {
            ctx->pc = 0x2C0E4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E48u;
            // 0x2c0e4c: 0x24120004  addiu       $s2, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E58u;
            goto label_2c0e58;
        }
    }
    ctx->pc = 0x2C0E50u;
    // 0x2c0e50: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2C0E50u;
    {
        const bool branch_taken_0x2c0e50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0e50) {
            ctx->pc = 0x2C0E54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0E50u;
            // 0x2c0e54: 0x24120006  addiu       $s2, $zero, 0x6 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0E58u;
            goto label_2c0e58;
        }
    }
    ctx->pc = 0x2C0E58u;
label_2c0e58:
    // 0x2c0e58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2c0e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0e5c: 0xc067a04  jal         func_19E810
    ctx->pc = 0x2C0E5Cu;
    SET_GPR_U32(ctx, 31, 0x2C0E64u);
    ctx->pc = 0x2C0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E5Cu;
    // 0x2c0e60: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E810u, 0x2C0E5Cu, 0x2C0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E64u;
label_2c0e64:
    // 0x2c0e64: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2C0E64u;
    SET_GPR_U32(ctx, 31, 0x2C0E6Cu);
    ctx->pc = 0x2C0E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E64u;
    // 0x2c0e68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2C0E64u, 0x2C0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E6Cu;
label_2c0e6c:
    // 0x2c0e6c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2c0e6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0e70: 0xc0859c4  jal         func_216710
    ctx->pc = 0x2C0E70u;
    SET_GPR_U32(ctx, 31, 0x2C0E78u);
    ctx->pc = 0x2C0E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E70u;
    // 0x2c0e74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216710u, 0x2C0E70u, 0x2C0E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E78u;
label_2c0e78:
    // 0x2c0e78: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x2c0e78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2c0e7c: 0xc067a0c  jal         func_19E830
    ctx->pc = 0x2C0E7Cu;
    SET_GPR_U32(ctx, 31, 0x2C0E84u);
    ctx->pc = 0x2C0E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E7Cu;
    // 0x2c0e80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E830u, 0x2C0E7Cu, 0x2C0E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E84u;
label_2c0e84:
    // 0x2c0e84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0e88: 0xc0858c0  jal         func_216300
    ctx->pc = 0x2C0E88u;
    SET_GPR_U32(ctx, 31, 0x2C0E90u);
    ctx->pc = 0x2C0E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E88u;
    // 0x2c0e8c: 0x944415b0  lhu         $a0, 0x15B0($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216300u, 0x2C0E88u, 0x2C0E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0E90u;
label_2c0e90:
    // 0x2c0e90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2c0e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0e94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0e98: 0xc0858c0  jal         func_216300
    ctx->pc = 0x2C0E98u;
    SET_GPR_U32(ctx, 31, 0x2C0EA0u);
    ctx->pc = 0x2C0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0E98u;
    // 0x2c0e9c: 0x944415b2  lhu         $a0, 0x15B2($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 5554)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216300u, 0x2C0E98u, 0x2C0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EA0u;
label_2c0ea0:
    // 0x2c0ea0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c0ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0ea4: 0xc0cd1ec  jal         func_3347B0
    ctx->pc = 0x2C0EA4u;
    SET_GPR_U32(ctx, 31, 0x2C0EACu);
    ctx->pc = 0x2C0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0EA4u;
    // 0x2c0ea8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3347B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3347B0u, 0x2C0EA4u, 0x2C0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EACu;
label_2c0eac:
    // 0x2c0eac: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x2c0eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x2c0eb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c0eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0eb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c0eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0eb8: 0xc0679f4  jal         func_19E7D0
    ctx->pc = 0x2C0EB8u;
    SET_GPR_U32(ctx, 31, 0x2C0EC0u);
    ctx->pc = 0x2C0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0EB8u;
    // 0x2c0ebc: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E7D0u, 0x2C0EB8u, 0x2C0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EC0u;
label_2c0ec0:
    // 0x2c0ec0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0ec4: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x2c0ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0ec8: 0x944215b0  lhu         $v0, 0x15B0($v0)
    ctx->pc = 0x2c0ec8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0ecc: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0ECCu;
    {
        const bool branch_taken_0x2c0ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c0ecc) {
            ctx->pc = 0x2C0ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C0ECCu;
            // 0x2c0ed0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C0EE4u;
            goto label_2c0ee4;
        }
    }
    ctx->pc = 0x2C0ED4u;
    // 0x2c0ed4: 0xc0679ac  jal         func_19E6B0
    ctx->pc = 0x2C0ED4u;
    SET_GPR_U32(ctx, 31, 0x2C0EDCu);
    ctx->pc = 0x2C0ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0ED4u;
    // 0x2c0ed8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6B0u, 0x2C0ED4u, 0x2C0EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EDCu;
label_2c0edc:
    // 0x2c0edc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0EDCu;
    {
        const bool branch_taken_0x2c0edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c0edc) {
            ctx->pc = 0x2C0EECu;
            goto label_2c0eec;
        }
    }
    ctx->pc = 0x2C0EE4u;
label_2c0ee4:
    // 0x2c0ee4: 0xc0679ac  jal         func_19E6B0
    ctx->pc = 0x2C0EE4u;
    SET_GPR_U32(ctx, 31, 0x2C0EECu);
    ctx->pc = 0x19E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E6B0u, 0x2C0EE4u, 0x2C0EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0EECu;
label_2c0eec:
    // 0x2c0eec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2c0eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2c0ef0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0ef4: 0x946515b2  lhu         $a1, 0x15B2($v1)
    ctx->pc = 0x2c0ef4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x2c0ef8: 0x944315b0  lhu         $v1, 0x15B0($v0)
    ctx->pc = 0x2c0ef8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x2c0efc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2c0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2c0f00: 0x904215b9  lbu         $v0, 0x15B9($v0)
    ctx->pc = 0x2c0f00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715B9u));
    // 0x2c0f04: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2C0F04u;
    {
        const bool branch_taken_0x2c0f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0F04u;
        // 0x2c0f08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0f04) {
            ctx->pc = 0x2C0F4Cu;
            goto label_2c0f4c;
        }
    }
    ctx->pc = 0x2C0F0Cu;
    // 0x2c0f0c: 0x24020037  addiu       $v0, $zero, 0x37
    ctx->pc = 0x2c0f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x2c0f10: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2C0F10u;
    {
        const bool branch_taken_0x2c0f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0f10) {
            ctx->pc = 0x2C0F4Cu;
            goto label_2c0f4c;
        }
    }
    ctx->pc = 0x2C0F18u;
    // 0x2c0f18: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C0F18u;
    {
        const bool branch_taken_0x2c0f18 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0f18) {
            ctx->pc = 0x2C0F4Cu;
            goto label_2c0f4c;
        }
    }
    ctx->pc = 0x2C0F20u;
    // 0x2c0f20: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x2c0f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x2c0f24: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C0F24u;
    {
        const bool branch_taken_0x2c0f24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0f24) {
            ctx->pc = 0x2C0F4Cu;
            goto label_2c0f4c;
        }
    }
    ctx->pc = 0x2C0F2Cu;
    // 0x2c0f2c: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C0F2Cu;
    {
        const bool branch_taken_0x2c0f2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c0f2c) {
            ctx->pc = 0x2C0F4Cu;
            goto label_2c0f4c;
        }
    }
    ctx->pc = 0x2C0F34u;
label_2c0f34:
    // 0x2c0f34: 0xc0679cc  jal         func_19E730
    ctx->pc = 0x2C0F34u;
    SET_GPR_U32(ctx, 31, 0x2C0F3Cu);
    ctx->pc = 0x19E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E730u, 0x2C0F34u, 0x2C0F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F3Cu;
label_2c0f3c:
    // 0x2c0f3c: 0xc0679c4  jal         func_19E710
    ctx->pc = 0x2C0F3Cu;
    SET_GPR_U32(ctx, 31, 0x2C0F44u);
    ctx->pc = 0x2C0F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C0F3Cu;
    // 0x2c0f40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E710u, 0x2C0F3Cu, 0x2C0F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C0F44u;
label_2c0f44:
    // 0x2c0f44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C0F44u;
    {
        const bool branch_taken_0x2c0f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0F44u;
        // 0x2c0f48: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0f44) {
            ctx->pc = 0x2C0F54u;
            goto label_2c0f54;
        }
    }
    ctx->pc = 0x2C0F4Cu;
label_2c0f4c:
    // 0x2c0f4c: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C0F4Cu;
    {
        const bool branch_taken_0x2c0f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0F4Cu;
        // 0x2c0f50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0f4c) {
            ctx->pc = 0x2C0F34u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c0f34;
        }
    }
    ctx->pc = 0x2C0F54u;
label_2c0f54:
    // 0x2c0f54: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2c0f54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c0f58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c0f58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c0f5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2c0f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c0f60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c0f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c0f64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c0f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c0f68: 0x3e00008  jr          $ra
    ctx->pc = 0x2C0F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C0F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0F68u;
        // 0x2c0f6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C0F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C0F70u;
}
