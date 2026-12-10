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

// Function: sub_00228C90
// Address: 0x228c90 - 0x228fa0
void sub_00228C90_0x228c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00228C90_0x228c90");
#endif

    switch (ctx->pc) {
        case 0x228cc0u: goto label_228cc0;
        case 0x228cc8u: goto label_228cc8;
        case 0x228cf4u: goto label_228cf4;
        case 0x228cfcu: goto label_228cfc;
        case 0x228d98u: goto label_228d98;
        case 0x228da8u: goto label_228da8;
        case 0x228dd4u: goto label_228dd4;
        case 0x228ddcu: goto label_228ddc;
        case 0x228decu: goto label_228dec;
        case 0x228e2cu: goto label_228e2c;
        case 0x228e38u: goto label_228e38;
        case 0x228e64u: goto label_228e64;
        case 0x228e6cu: goto label_228e6c;
        case 0x228e74u: goto label_228e74;
        case 0x228e80u: goto label_228e80;
        case 0x228e98u: goto label_228e98;
        case 0x228ea0u: goto label_228ea0;
        case 0x228eb8u: goto label_228eb8;
        case 0x228ef0u: goto label_228ef0;
        case 0x228f04u: goto label_228f04;
        case 0x228f10u: goto label_228f10;
        case 0x228f1cu: goto label_228f1c;
        case 0x228f24u: goto label_228f24;
        case 0x228f30u: goto label_228f30;
        case 0x228f48u: goto label_228f48;
        case 0x228f50u: goto label_228f50;
        case 0x228f5cu: goto label_228f5c;
        default: break;
    }

    ctx->pc = 0x228c90u;

    // 0x228c90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x228c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x228c94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x228c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x228c98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x228c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x228c9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x228c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x228ca0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x228ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x228ca4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x228ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x228ca8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x228ca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x228cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x228cb0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x228cb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228cb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x228cb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228cb8: 0xc088474  jal         func_2211D0
    ctx->pc = 0x228CB8u;
    SET_GPR_U32(ctx, 31, 0x228CC0u);
    ctx->pc = 0x228CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228CB8u;
    // 0x228cbc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x228CB8u, 0x228CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228CC0u;
label_228cc0:
    // 0x228cc0: 0xc08a010  jal         func_228040
    ctx->pc = 0x228CC0u;
    SET_GPR_U32(ctx, 31, 0x228CC8u);
    ctx->pc = 0x228CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228CC0u;
    // 0x228cc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x228CC0u, 0x228CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228CC8u;
label_228cc8:
    // 0x228cc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228ccc: 0x504300a8  beql        $v0, $v1, . + 4 + (0xA8 << 2)
    ctx->pc = 0x228CCCu;
    {
        const bool branch_taken_0x228ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x228ccc) {
            ctx->pc = 0x228CD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228CCCu;
            // 0x228cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228CD4u;
    // 0x228cd4: 0x520000a6  beql        $s0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x228CD4u;
    {
        const bool branch_taken_0x228cd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x228cd4) {
            ctx->pc = 0x228CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228CD4u;
            // 0x228cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228CDCu;
    // 0x228cdc: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x228cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x228ce0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x228ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x228ce4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228CE4u;
    {
        const bool branch_taken_0x228ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228ce4) {
            ctx->pc = 0x228CF4u;
            goto label_228cf4;
        }
    }
    ctx->pc = 0x228CECu;
    // 0x228cec: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x228CECu;
    {
        const bool branch_taken_0x228cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228CECu;
        // 0x228cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228cec) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228CF4u;
label_228cf4:
    // 0x228cf4: 0xc087938  jal         func_21E4E0
    ctx->pc = 0x228CF4u;
    SET_GPR_U32(ctx, 31, 0x228CFCu);
    ctx->pc = 0x21E4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21E4E0u, 0x228CF4u, 0x228CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228CFCu;
label_228cfc:
    // 0x228cfc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228d00: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x228d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x228d04: 0x50620049  beql        $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x228D04u;
    {
        const bool branch_taken_0x228d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d04) {
            ctx->pc = 0x228D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228D04u;
            // 0x228d08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228E2Cu;
            goto label_228e2c;
        }
    }
    ctx->pc = 0x228D0Cu;
    // 0x228d0c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x228d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x228d10: 0x50620030  beql        $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x228D10u;
    {
        const bool branch_taken_0x228d10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d10) {
            ctx->pc = 0x228D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228D10u;
            // 0x228d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228DD4u;
            goto label_228dd4;
        }
    }
    ctx->pc = 0x228D18u;
    // 0x228d18: 0x24020036  addiu       $v0, $zero, 0x36
    ctx->pc = 0x228d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x228d1c: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x228D1Cu;
    {
        const bool branch_taken_0x228d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d1c) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D24u;
    // 0x228d24: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x228d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x228d28: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x228D28u;
    {
        const bool branch_taken_0x228d28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d28) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D30u;
    // 0x228d30: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x228d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x228d34: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x228D34u;
    {
        const bool branch_taken_0x228d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d34) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D3Cu;
    // 0x228d3c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x228d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x228d40: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x228D40u;
    {
        const bool branch_taken_0x228d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d40) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D48u;
    // 0x228d48: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x228d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x228d4c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x228D4Cu;
    {
        const bool branch_taken_0x228d4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d4c) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D54u;
    // 0x228d54: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x228d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x228d58: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x228D58u;
    {
        const bool branch_taken_0x228d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d58) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D60u;
    // 0x228d60: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x228d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x228d64: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x228D64u;
    {
        const bool branch_taken_0x228d64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d64) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D6Cu;
    // 0x228d6c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x228d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x228d70: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x228D70u;
    {
        const bool branch_taken_0x228d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d70) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D78u;
    // 0x228d78: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x228d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x228d7c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x228D7Cu;
    {
        const bool branch_taken_0x228d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d7c) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D84u;
    // 0x228d84: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x228d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x228d88: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228D88u;
    {
        const bool branch_taken_0x228d88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x228d88) {
            ctx->pc = 0x228D98u;
            goto label_228d98;
        }
    }
    ctx->pc = 0x228D90u;
    // 0x228d90: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x228D90u;
    {
        const bool branch_taken_0x228d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228D90u;
        // 0x228d94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228d90) {
            ctx->pc = 0x228E64u;
            goto label_228e64;
        }
    }
    ctx->pc = 0x228D98u;
label_228d98:
    // 0x228d98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x228d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228d9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228da0: 0xc08bd0c  jal         func_22F430
    ctx->pc = 0x228DA0u;
    SET_GPR_U32(ctx, 31, 0x228DA8u);
    ctx->pc = 0x228DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228DA0u;
    // 0x228da4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F430u, 0x228DA0u, 0x228DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228DA8u;
label_228da8:
    // 0x228da8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x228da8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228dac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x228dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x228db0: 0x5282006f  beql        $s4, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x228DB0u;
    {
        const bool branch_taken_0x228db0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x228db0) {
            ctx->pc = 0x228DB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228DB0u;
            // 0x228db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228DB8u;
    // 0x228db8: 0x92024aba  lbu         $v0, 0x4ABA($s0)
    ctx->pc = 0x228db8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19130)));
    // 0x228dbc: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x228dbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x228dc0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x228dc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x228dc4: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x228DC4u;
    {
        const bool branch_taken_0x228dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228dc4) {
            ctx->pc = 0x228DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228DC4u;
            // 0x228dc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228E6Cu;
            goto label_228e6c;
        }
    }
    ctx->pc = 0x228DCCu;
    // 0x228dcc: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x228DCCu;
    {
        const bool branch_taken_0x228dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228DCCu;
        // 0x228dd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228dcc) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228DD4u;
label_228dd4:
    // 0x228dd4: 0xc08bc44  jal         func_22F110
    ctx->pc = 0x228DD4u;
    SET_GPR_U32(ctx, 31, 0x228DDCu);
    ctx->pc = 0x22F110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F110u, 0x228DD4u, 0x228DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228DDCu;
label_228ddc:
    // 0x228ddc: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x228ddcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228de0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x228de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228de4: 0xc08bd0c  jal         func_22F430
    ctx->pc = 0x228DE4u;
    SET_GPR_U32(ctx, 31, 0x228DECu);
    ctx->pc = 0x228DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228DE4u;
    // 0x228de8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F430u, 0x228DE4u, 0x228DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228DECu;
label_228dec:
    // 0x228dec: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x228decu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228df0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x228df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x228df4: 0x5282005e  beql        $s4, $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x228DF4u;
    {
        const bool branch_taken_0x228df4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x228df4) {
            ctx->pc = 0x228DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228DF4u;
            // 0x228df8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228DFCu;
    // 0x228dfc: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x228dfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x228e00: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x228e00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x228e04: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x228e04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x228e08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x228e0c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x228e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x228e10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x228e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x228e14: 0x90424aba  lbu         $v0, 0x4ABA($v0)
    ctx->pc = 0x228e14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19130)));
    // 0x228e18: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x228e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x228e1c: 0x5440003f  bnel        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x228E1Cu;
    {
        const bool branch_taken_0x228e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228e1c) {
            ctx->pc = 0x228E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228E1Cu;
            // 0x228e20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F1Cu;
            goto label_228f1c;
        }
    }
    ctx->pc = 0x228E24u;
    // 0x228e24: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x228E24u;
    {
        const bool branch_taken_0x228e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E24u;
        // 0x228e28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e24) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228E2Cu;
label_228e2c:
    // 0x228e2c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x228e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x228e30: 0xc08bd0c  jal         func_22F430
    ctx->pc = 0x228E30u;
    SET_GPR_U32(ctx, 31, 0x228E38u);
    ctx->pc = 0x228E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E30u;
    // 0x228e34: 0x64150004  daddiu      $s5, $zero, 0x4 (Delay Slot)
    SET_GPR_S64(ctx, 21, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F430u, 0x228E30u, 0x228E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E38u;
label_228e38:
    // 0x228e38: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x228e38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228e3c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x228e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x228e40: 0x5282004b  beql        $s4, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x228E40u;
    {
        const bool branch_taken_0x228e40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x228e40) {
            ctx->pc = 0x228E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228E40u;
            // 0x228e44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228E48u;
    // 0x228e48: 0x92024aea  lbu         $v0, 0x4AEA($s0)
    ctx->pc = 0x228e48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19178)));
    // 0x228e4c: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x228e4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x228e50: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x228e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x228e54: 0x5440003c  bnel        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x228E54u;
    {
        const bool branch_taken_0x228e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x228e54) {
            ctx->pc = 0x228E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228E54u;
            // 0x228e58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F48u;
            goto label_228f48;
        }
    }
    ctx->pc = 0x228E5Cu;
    // 0x228e5c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x228E5Cu;
    {
        const bool branch_taken_0x228e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E5Cu;
        // 0x228e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e5c) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228E64u;
label_228e64:
    // 0x228e64: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x228E64u;
    {
        const bool branch_taken_0x228e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E64u;
        // 0x228e68: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e64) {
            ctx->pc = 0x228F74u;
            goto label_228f74;
        }
    }
    ctx->pc = 0x228E6Cu;
label_228e6c:
    // 0x228e6c: 0xc08ace4  jal         func_22B390
    ctx->pc = 0x228E6Cu;
    SET_GPR_U32(ctx, 31, 0x228E74u);
    ctx->pc = 0x228E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E6Cu;
    // 0x228e70: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B390u, 0x228E6Cu, 0x228E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E74u;
label_228e74:
    // 0x228e74: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x228e74u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228e78: 0xc088364  jal         func_220D90
    ctx->pc = 0x228E78u;
    SET_GPR_U32(ctx, 31, 0x228E80u);
    ctx->pc = 0x228E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228E78u;
    // 0x228e7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x228E78u, 0x228E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228E80u;
label_228e80:
    // 0x228e80: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228e84: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x228e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x228e88: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228E88u;
    {
        const bool branch_taken_0x228e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228e88) {
            ctx->pc = 0x228E8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228E88u;
            // 0x228e8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228E98u;
            goto label_228e98;
        }
    }
    ctx->pc = 0x228E90u;
    // 0x228e90: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x228E90u;
    {
        const bool branch_taken_0x228e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228E90u;
        // 0x228e94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228e90) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228E98u;
label_228e98:
    // 0x228e98: 0xc088364  jal         func_220D90
    ctx->pc = 0x228E98u;
    SET_GPR_U32(ctx, 31, 0x228EA0u);
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x228E98u, 0x228EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EA0u;
label_228ea0:
    // 0x228ea0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228ea4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x228ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x228ea8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x228EA8u;
    {
        const bool branch_taken_0x228ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228ea8) {
            ctx->pc = 0x228EB8u;
            goto label_228eb8;
        }
    }
    ctx->pc = 0x228EB0u;
    // 0x228eb0: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x228EB0u;
    {
        const bool branch_taken_0x228eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EB0u;
        // 0x228eb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228eb0) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228EB8u;
label_228eb8:
    // 0x228eb8: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x228eb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x228ebc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x228ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x228ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x228ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x228ec4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x228ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x228ec8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x228ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x228ecc: 0x90424ab9  lbu         $v0, 0x4AB9($v0)
    ctx->pc = 0x228eccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x228ed0: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x228ed0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x228ed4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x228ED4u;
    {
        const bool branch_taken_0x228ed4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x228ed4) {
            ctx->pc = 0x228EE8u;
            goto label_228ee8;
        }
    }
    ctx->pc = 0x228EDCu;
    // 0x228edc: 0x222001a  div         $zero, $s1, $v0
    ctx->pc = 0x228edcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x228ee0: 0x1012  mflo        $v0
    ctx->pc = 0x228ee0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x228ee4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x228ee4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_228ee8:
    // 0x228ee8: 0xc08a010  jal         func_228040
    ctx->pc = 0x228EE8u;
    SET_GPR_U32(ctx, 31, 0x228EF0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x228EE8u, 0x228EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228EF0u;
label_228ef0:
    // 0x228ef0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228ef4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x228EF4u;
    {
        const bool branch_taken_0x228ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x228ef4) {
            ctx->pc = 0x228EF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x228EF4u;
            // 0x228ef8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x228F04u;
            goto label_228f04;
        }
    }
    ctx->pc = 0x228EFCu;
    // 0x228efc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x228EFCu;
    {
        const bool branch_taken_0x228efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228EFCu;
        // 0x228f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228efc) {
            ctx->pc = 0x228F14u;
            goto label_228f14;
        }
    }
    ctx->pc = 0x228F04u;
label_228f04:
    // 0x228f04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x228f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f08: 0xc08b534  jal         func_22D4D0
    ctx->pc = 0x228F08u;
    SET_GPR_U32(ctx, 31, 0x228F10u);
    ctx->pc = 0x228F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F08u;
    // 0x228f0c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D4D0u, 0x228F08u, 0x228F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F10u;
label_228f10:
    // 0x228f10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x228f10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_228f14:
    // 0x228f14: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x228F14u;
    {
        const bool branch_taken_0x228f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F14u;
        // 0x228f18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f14) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228F1Cu;
label_228f1c:
    // 0x228f1c: 0xc08ace4  jal         func_22B390
    ctx->pc = 0x228F1Cu;
    SET_GPR_U32(ctx, 31, 0x228F24u);
    ctx->pc = 0x228F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F1Cu;
    // 0x228f20: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B390u, 0x228F1Cu, 0x228F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F24u;
label_228f24:
    // 0x228f24: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x228f24u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228f28: 0xc088364  jal         func_220D90
    ctx->pc = 0x228F28u;
    SET_GPR_U32(ctx, 31, 0x228F30u);
    ctx->pc = 0x228F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F28u;
    // 0x228f2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x228F28u, 0x228F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F30u;
label_228f30:
    // 0x228f30: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228f30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228f34: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x228f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x228f38: 0x1462ffdf  bne         $v1, $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x228F38u;
    {
        const bool branch_taken_0x228f38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228f38) {
            ctx->pc = 0x228EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228eb8;
        }
    }
    ctx->pc = 0x228F40u;
    // 0x228f40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x228F40u;
    {
        const bool branch_taken_0x228f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x228F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F40u;
        // 0x228f44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f40) {
            ctx->pc = 0x228F70u;
            goto label_228f70;
        }
    }
    ctx->pc = 0x228F48u;
label_228f48:
    // 0x228f48: 0xc08ace4  jal         func_22B390
    ctx->pc = 0x228F48u;
    SET_GPR_U32(ctx, 31, 0x228F50u);
    ctx->pc = 0x228F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F48u;
    // 0x228f4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B390u, 0x228F48u, 0x228F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F50u;
label_228f50:
    // 0x228f50: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x228f50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228f54: 0xc088364  jal         func_220D90
    ctx->pc = 0x228F54u;
    SET_GPR_U32(ctx, 31, 0x228F5Cu);
    ctx->pc = 0x228F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F54u;
    // 0x228f58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D90u, 0x228F54u, 0x228F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F5Cu;
label_228f5c:
    // 0x228f5c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x228f5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x228f60: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x228f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x228f64: 0x1462ffd4  bne         $v1, $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x228F64u;
    {
        const bool branch_taken_0x228f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x228f64) {
            ctx->pc = 0x228EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_228eb8;
        }
    }
    ctx->pc = 0x228F6Cu;
    // 0x228f6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x228f6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_228f70:
    // 0x228f70: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x228f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_228f74:
    // 0x228f74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x228f74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x228f78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x228f78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x228f7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x228f7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228f80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x228f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228f84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x228f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228f88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x228f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x228F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F8Cu;
        // 0x228f90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228F94u;
    // 0x228f94: 0x0  nop
    ctx->pc = 0x228f94u;
    // NOP
    // 0x228f98: 0x0  nop
    ctx->pc = 0x228f98u;
    // NOP
    // 0x228f9c: 0x0  nop
    ctx->pc = 0x228f9cu;
    // NOP
    ctx->pc = 0x228fa0u;
}
