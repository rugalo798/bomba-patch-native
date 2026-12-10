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

// Function: sub_00212C90
// Address: 0x212c90 - 0x2136b0
void sub_00212C90_0x212c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212C90_0x212c90");
#endif

    switch (ctx->pc) {
        case 0x212d04u: goto label_212d04;
        case 0x212d1cu: goto label_212d1c;
        case 0x212d3cu: goto label_212d3c;
        case 0x212d50u: goto label_212d50;
        case 0x212d70u: goto label_212d70;
        case 0x212d78u: goto label_212d78;
        case 0x212d90u: goto label_212d90;
        case 0x212d98u: goto label_212d98;
        case 0x212da8u: goto label_212da8;
        case 0x212e14u: goto label_212e14;
        case 0x212e2cu: goto label_212e2c;
        case 0x212e44u: goto label_212e44;
        case 0x212ed4u: goto label_212ed4;
        case 0x212ed8u: goto label_212ed8;
        case 0x212ef0u: goto label_212ef0;
        case 0x212f10u: goto label_212f10;
        case 0x212f20u: goto label_212f20;
        case 0x212f38u: goto label_212f38;
        case 0x212f54u: goto label_212f54;
        case 0x212f84u: goto label_212f84;
        case 0x212fa8u: goto label_212fa8;
        case 0x212fc0u: goto label_212fc0;
        case 0x212fd0u: goto label_212fd0;
        case 0x212fd4u: goto label_212fd4;
        case 0x213010u: goto label_213010;
        case 0x213018u: goto label_213018;
        case 0x21302cu: goto label_21302c;
        case 0x213034u: goto label_213034;
        case 0x21303cu: goto label_21303c;
        case 0x213044u: goto label_213044;
        case 0x21306cu: goto label_21306c;
        case 0x21307cu: goto label_21307c;
        case 0x213098u: goto label_213098;
        case 0x2130c8u: goto label_2130c8;
        case 0x213110u: goto label_213110;
        case 0x213170u: goto label_213170;
        case 0x213188u: goto label_213188;
        case 0x2131b0u: goto label_2131b0;
        case 0x2131ecu: goto label_2131ec;
        case 0x2131fcu: goto label_2131fc;
        case 0x213204u: goto label_213204;
        case 0x21321cu: goto label_21321c;
        case 0x213228u: goto label_213228;
        case 0x2132a4u: goto label_2132a4;
        case 0x2132bcu: goto label_2132bc;
        case 0x2132dcu: goto label_2132dc;
        case 0x2132f0u: goto label_2132f0;
        case 0x213310u: goto label_213310;
        case 0x213378u: goto label_213378;
        case 0x21339cu: goto label_21339c;
        case 0x2133b4u: goto label_2133b4;
        case 0x2133c4u: goto label_2133c4;
        case 0x213400u: goto label_213400;
        case 0x213410u: goto label_213410;
        case 0x213480u: goto label_213480;
        case 0x213498u: goto label_213498;
        case 0x2134b8u: goto label_2134b8;
        case 0x2134c8u: goto label_2134c8;
        case 0x2134e0u: goto label_2134e0;
        case 0x213500u: goto label_213500;
        case 0x213528u: goto label_213528;
        case 0x21354cu: goto label_21354c;
        case 0x213564u: goto label_213564;
        case 0x213574u: goto label_213574;
        case 0x2135b0u: goto label_2135b0;
        case 0x2135b8u: goto label_2135b8;
        case 0x2135ccu: goto label_2135cc;
        case 0x2135d4u: goto label_2135d4;
        case 0x2135dcu: goto label_2135dc;
        case 0x2135e4u: goto label_2135e4;
        case 0x213674u: goto label_213674;
        case 0x213684u: goto label_213684;
        case 0x21368cu: goto label_21368c;
        case 0x213698u: goto label_213698;
        case 0x212e60u: goto label_212e60;
        case 0x213240u: goto label_213240;
        case 0x213630u: goto label_213630;
        default: break;
    }

    ctx->pc = 0x212c90u;

    // 0x212c90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x212c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x212c94: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212c98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x212c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x212c9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212c9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212ca0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212ca4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x212ca8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x212ca8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212cac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212cb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212cb4: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x212cb4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x212cb8: 0x3c100051  lui         $s0, 0x51
    ctx->pc = 0x212cb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)81 << 16));
    // 0x212cbc: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x212cbcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x212cc0: 0x26107570  addiu       $s0, $s0, 0x7570
    ctx->pc = 0x212cc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30064));
    // 0x212cc4: 0x8492000e  lh          $s2, 0xE($a0)
    ctx->pc = 0x212cc4u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x212cc8: 0x8491000c  lh          $s1, 0xC($a0)
    ctx->pc = 0x212cc8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x212ccc: 0xa7a5005c  sh          $a1, 0x5C($sp)
    ctx->pc = 0x212cccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 5));
    // 0x212cd0: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x212cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x212cd4: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x212cd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212cd8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x212CD8u;
    {
        const bool branch_taken_0x212cd8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212CD8u;
        // 0x212cdc: 0xa7a3005e  sh          $v1, 0x5E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212cd8) {
            ctx->pc = 0x212CE8u;
            goto label_212ce8;
        }
    }
    ctx->pc = 0x212CE0u;
    // 0x212ce0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212ce4: 0x8c487c00  lw          $t0, 0x7C00($v0)
    ctx->pc = 0x212ce4u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C00u));
label_212ce8:
    // 0x212ce8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212cec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212cecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212cf0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x212cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x212cf4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x212CF4u;
    {
        const bool branch_taken_0x212cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212CF4u;
        // 0x212cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212cf4) {
            ctx->pc = 0x212D78u;
            goto label_212d78;
        }
    }
    ctx->pc = 0x212CFCu;
    // 0x212cfc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x212CFCu;
    {
        const bool branch_taken_0x212cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212CFCu;
        // 0x212d00: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212cfc) {
            ctx->pc = 0x212D78u;
            goto label_212d78;
        }
    }
    ctx->pc = 0x212D04u;
label_212d04:
    // 0x212d04: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x212d04u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212d08: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x212D08u;
    {
        const bool branch_taken_0x212d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d08) {
            ctx->pc = 0x212D50u;
            goto label_212d50;
        }
    }
    ctx->pc = 0x212D10u;
    // 0x212d10: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x212d10u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212d14: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x212D14u;
    {
        const bool branch_taken_0x212d14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212D14u;
        // 0x212d18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212d14) {
            ctx->pc = 0x212D50u;
            goto label_212d50;
        }
    }
    ctx->pc = 0x212D1Cu;
label_212d1c:
    // 0x212d1c: 0x85020002  lh          $v0, 0x2($t0)
    ctx->pc = 0x212d1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x212d20: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x212D20u;
    {
        const bool branch_taken_0x212d20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212d20) {
            ctx->pc = 0x212D3Cu;
            goto label_212d3c;
        }
    }
    ctx->pc = 0x212D28u;
    // 0x212d28: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x212d28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x212d2c: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212D2Cu;
    {
        const bool branch_taken_0x212d2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x212d2c) {
            ctx->pc = 0x212D3Cu;
            goto label_212d3c;
        }
    }
    ctx->pc = 0x212D34u;
    // 0x212d34: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x212D34u;
    {
        const bool branch_taken_0x212d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212D34u;
        // 0x212d38: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212d34) {
            ctx->pc = 0x212D50u;
            goto label_212d50;
        }
    }
    ctx->pc = 0x212D3Cu;
label_212d3c:
    // 0x212d3c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x212d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x212d40: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x212d40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212d44: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x212D44u;
    {
        const bool branch_taken_0x212d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212D44u;
        // 0x212d48: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212d44) {
            ctx->pc = 0x212D1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212d1c;
        }
    }
    ctx->pc = 0x212D4Cu;
    // 0x212d4c: 0x0  nop
    ctx->pc = 0x212d4cu;
    // NOP
label_212d50:
    // 0x212d50: 0x84e30004  lh          $v1, 0x4($a3)
    ctx->pc = 0x212d50u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x212d54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x212d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x212d58: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x212D58u;
    {
        const bool branch_taken_0x212d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x212D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212D58u;
        // 0x212d5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212d58) {
            ctx->pc = 0x212D64u;
            goto label_212d64;
        }
    }
    ctx->pc = 0x212D60u;
    // 0x212d60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_212d64:
    // 0x212d64: 0x5080000a  beql        $a0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x212D64u;
    {
        const bool branch_taken_0x212d64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x212d64) {
            ctx->pc = 0x212D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x212D64u;
            // 0x212d68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x212D90u;
            goto label_212d90;
        }
    }
    ctx->pc = 0x212D6Cu;
    // 0x212d6c: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x212d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
label_212d70:
    // 0x212d70: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x212D70u;
    {
        const bool branch_taken_0x212d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212D70u;
        // 0x212d74: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212d70) {
            ctx->pc = 0x212E44u;
            goto label_212e44;
        }
    }
    ctx->pc = 0x212D78u;
label_212d78:
    // 0x212d78: 0x87a4005c  lh          $a0, 0x5C($sp)
    ctx->pc = 0x212d78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x212d7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x212d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212d80: 0x1082fff3  beq         $a0, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x212D80u;
    {
        const bool branch_taken_0x212d80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x212d80) {
            ctx->pc = 0x212D50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212d50;
        }
    }
    ctx->pc = 0x212D88u;
    // 0x212d88: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x212D88u;
    {
        const bool branch_taken_0x212d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212D88u;
        // 0x212d8c: 0x27a3005e  addiu       $v1, $sp, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212d88) {
            ctx->pc = 0x212D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212d04;
        }
    }
    ctx->pc = 0x212D90u;
label_212d90:
    // 0x212d90: 0xc070482  jal         func_1C1208
    ctx->pc = 0x212D90u;
    SET_GPR_U32(ctx, 31, 0x212D98u);
    ctx->pc = 0x212D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212D90u;
    // 0x212d94: 0x26650038  addiu       $a1, $s3, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x212D90u, 0x212D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212D98u;
label_212d98:
    // 0x212d98: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x212d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x212d9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x212d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212da0: 0xc04841c  jal         func_121070
    ctx->pc = 0x212DA0u;
    SET_GPR_U32(ctx, 31, 0x212DA8u);
    ctx->pc = 0x212DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212DA0u;
    // 0x212da4: 0x24a562b8  addiu       $a1, $a1, 0x62B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x212DA0u, 0x212DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212DA8u;
label_212da8:
    // 0x212da8: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x212da8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x212dac: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x212dacu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x212db0: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x212db0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x212db4: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x212db4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x212db8: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x212db8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x212dbc: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x212dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x212dc0: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x212dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x212dc4: 0x25297600  addiu       $t1, $t1, 0x7600
    ctx->pc = 0x212dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 30208));
    // 0x212dc8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x212dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x212dcc: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x212dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x212dd0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x212dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x212dd4: 0x240dffff  addiu       $t5, $zero, -0x1
    ctx->pc = 0x212dd4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212dd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x212dd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212ddc: 0xad807c28  sw          $zero, 0x7C28($t4)
    ctx->pc = 0x212ddcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x212de0: 0xad717c2c  sw          $s1, 0x7C2C($t3)
    ctx->pc = 0x212de0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x212de4: 0xad527c30  sw          $s2, 0x7C30($t2)
    ctx->pc = 0x212de4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x212de8: 0xacd07c34  sw          $s0, 0x7C34($a2)
    ctx->pc = 0x212de8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x212dec: 0xaca77c38  sw          $a3, 0x7C38($a1)
    ctx->pc = 0x212decu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x517C38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C38u, _value); } while (0);
    // 0x212df0: 0xac887c3c  sw          $t0, 0x7C3C($a0)
    ctx->pc = 0x212df0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x517C3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C3Cu, _value); } while (0);
    // 0x212df4: 0x122d0007  beq         $s1, $t5, . + 4 + (0x7 << 2)
    ctx->pc = 0x212DF4u;
    {
        const bool branch_taken_0x212df4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 13));
        ctx->pc = 0x212DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212DF4u;
        // 0x212df8: 0xac697c40  sw          $t1, 0x7C40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31808), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212df4) {
            ctx->pc = 0x212E14u;
            goto label_212e14;
        }
    }
    ctx->pc = 0x212DFCu;
    // 0x212dfc: 0x124d0005  beq         $s2, $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x212DFCu;
    {
        const bool branch_taken_0x212dfc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 13));
        if (branch_taken_0x212dfc) {
            ctx->pc = 0x212E14u;
            goto label_212e14;
        }
    }
    ctx->pc = 0x212E04u;
    // 0x212e04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x212e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x212e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e0c: 0xc04584a  jal         func_116128
    ctx->pc = 0x212E0Cu;
    SET_GPR_U32(ctx, 31, 0x212E14u);
    ctx->pc = 0x212E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212E0Cu;
    // 0x212e10: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116128u, 0x212E0Cu, 0x212E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212E14u;
label_212e14:
    // 0x212e14: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x212e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x212e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x212e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212E1Cu;
    {
        const bool branch_taken_0x212e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E1Cu;
        // 0x212e20: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e1c) {
            ctx->pc = 0x212E2Cu;
            goto label_212e2c;
        }
    }
    ctx->pc = 0x212E24u;
    // 0x212e24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x212E24u;
    {
        const bool branch_taken_0x212e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E24u;
        // 0x212e28: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e24) {
            ctx->pc = 0x212E38u;
            goto label_212e38;
        }
    }
    ctx->pc = 0x212E2Cu;
label_212e2c:
    // 0x212e2c: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x212e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x212e30: 0x2404ff81  addiu       $a0, $zero, -0x7F
    ctx->pc = 0x212e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x212e34: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x212e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_212e38:
    // 0x212e38: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x212e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e3c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x212E3Cu;
    {
        const bool branch_taken_0x212e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E3Cu;
        // 0x212e40: 0xae630018  sw          $v1, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212e3c) {
            ctx->pc = 0x212D70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212d70;
        }
    }
    ctx->pc = 0x212E44u;
label_212e44:
    // 0x212e44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x212e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x212e48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x212e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x212e4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x212e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x212e50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x212e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212e54: 0x3e00008  jr          $ra
    ctx->pc = 0x212E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x212E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212E54u;
        // 0x212e58: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212E5Cu;
    // 0x212e5c: 0x0  nop
    ctx->pc = 0x212e5cu;
    // NOP
label_212e60:
    // 0x212e60: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x212e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x212e64: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212e68: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x212e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x212e6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x212e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x212e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x212e74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x212e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x212e78: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x212e78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x212e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x212e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x212e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x212e84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x212e84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212e88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x212e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x212e8c: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x212e8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x212e90: 0x3c100021  lui         $s0, 0x21
    ctx->pc = 0x212e90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)33 << 16));
    // 0x212e94: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x212e94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x212e98: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x212e98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x212e9c: 0xa7a50064  sh          $a1, 0x64($sp)
    ctx->pc = 0x212e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 5));
    // 0x212ea0: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x212ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x212ea4: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x212ea4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x212ea8: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x212EA8u;
    {
        const bool branch_taken_0x212ea8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212EA8u;
        // 0x212eac: 0xa7a30066  sh          $v1, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ea8) {
            ctx->pc = 0x212EB8u;
            goto label_212eb8;
        }
    }
    ctx->pc = 0x212EB0u;
    // 0x212eb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212eb4: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x212eb4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_212eb8:
    // 0x212eb8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x212eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x212ebc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x212ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212ec0: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x212ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x212ec4: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x212EC4u;
    {
        const bool branch_taken_0x212ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x212EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212EC4u;
        // 0x212ec8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ec4) {
            ctx->pc = 0x212FA8u;
            goto label_212fa8;
        }
    }
    ctx->pc = 0x212ECCu;
    // 0x212ecc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x212ECCu;
    {
        const bool branch_taken_0x212ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212ECCu;
        // 0x212ed0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ecc) {
            ctx->pc = 0x212FA8u;
            goto label_212fa8;
        }
    }
    ctx->pc = 0x212ED4u;
label_212ed4:
    // 0x212ed4: 0x27a30066  addiu       $v1, $sp, 0x66
    ctx->pc = 0x212ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
label_212ed8:
    // 0x212ed8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x212ed8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212edc: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x212EDCu;
    {
        const bool branch_taken_0x212edc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x212edc) {
            ctx->pc = 0x212F20u;
            goto label_212f20;
        }
    }
    ctx->pc = 0x212EE4u;
    // 0x212ee4: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x212ee4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212ee8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x212EE8u;
    {
        const bool branch_taken_0x212ee8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x212EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212EE8u;
        // 0x212eec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212ee8) {
            ctx->pc = 0x212F20u;
            goto label_212f20;
        }
    }
    ctx->pc = 0x212EF0u;
label_212ef0:
    // 0x212ef0: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x212ef0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x212ef4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x212EF4u;
    {
        const bool branch_taken_0x212ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x212ef4) {
            ctx->pc = 0x212F10u;
            goto label_212f10;
        }
    }
    ctx->pc = 0x212EFCu;
    // 0x212efc: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x212efcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x212f00: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x212F00u;
    {
        const bool branch_taken_0x212f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x212f00) {
            ctx->pc = 0x212F10u;
            goto label_212f10;
        }
    }
    ctx->pc = 0x212F08u;
    // 0x212f08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x212F08u;
    {
        const bool branch_taken_0x212f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F08u;
        // 0x212f0c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212f08) {
            ctx->pc = 0x212F20u;
            goto label_212f20;
        }
    }
    ctx->pc = 0x212F10u;
label_212f10:
    // 0x212f10: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x212f10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x212f14: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x212f14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x212f18: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x212F18u;
    {
        const bool branch_taken_0x212f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x212F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F18u;
        // 0x212f1c: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212f18) {
            ctx->pc = 0x212EF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212ef0;
        }
    }
    ctx->pc = 0x212F20u;
label_212f20:
    // 0x212f20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212f24: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x212f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x212f28: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x212f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x212f2c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x212f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x212f30: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x212F30u;
    SET_GPR_U32(ctx, 31, 0x212F38u);
    ctx->pc = 0x212F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x212F30u;
    // 0x212f34: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x212F30u, 0x212F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212F38u;
label_212f38:
    // 0x212f38: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x212f38u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212f3c: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x212f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x212f40: 0x1662006a  bne         $s3, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x212F40u;
    {
        const bool branch_taken_0x212f40 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x212f40) {
            ctx->pc = 0x2130ECu;
            goto label_2130ec;
        }
    }
    ctx->pc = 0x212F48u;
    // 0x212f48: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x212f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x212f4c: 0x4a0001c  bltz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x212F4Cu;
    {
        const bool branch_taken_0x212f4c = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x212f4c) {
            ctx->pc = 0x212FC0u;
            goto label_212fc0;
        }
    }
    ctx->pc = 0x212F54u;
label_212f54:
    // 0x212f54: 0x12400045  beqz        $s2, . + 4 + (0x45 << 2)
    ctx->pc = 0x212F54u;
    {
        const bool branch_taken_0x212f54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x212f54) {
            ctx->pc = 0x21306Cu;
            goto label_21306c;
        }
    }
    ctx->pc = 0x212F5Cu;
    // 0x212f5c: 0x12400063  beqz        $s2, . + 4 + (0x63 << 2)
    ctx->pc = 0x212F5Cu;
    {
        const bool branch_taken_0x212f5c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x212f5c) {
            ctx->pc = 0x2130ECu;
            goto label_2130ec;
        }
    }
    ctx->pc = 0x212F64u;
    // 0x212f64: 0xae920020  sw          $s2, 0x20($s4)
    ctx->pc = 0x212f64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 18));
    // 0x212f68: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x212f68u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x212f6c: 0x8e8600a8  lw          $a2, 0xA8($s4)
    ctx->pc = 0x212f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x212f70: 0x8e8400ac  lw          $a0, 0xAC($s4)
    ctx->pc = 0x212f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 172)));
    // 0x212f74: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x212f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x212f78: 0x10640030  beq         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x212F78u;
    {
        const bool branch_taken_0x212f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x212F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212F78u;
        // 0x212f7c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212f78) {
            ctx->pc = 0x21303Cu;
            goto label_21303c;
        }
    }
    ctx->pc = 0x212F80u;
    // 0x212f80: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x212f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_212f84:
    // 0x212f84: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x212f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x212f88: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x212f88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x212f8c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x212f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x212f90: 0x0  nop
    ctx->pc = 0x212f90u;
    // NOP
    // 0x212f94: 0x0  nop
    ctx->pc = 0x212f94u;
    // NOP
    // 0x212f98: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x212F98u;
    {
        const bool branch_taken_0x212f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x212f98) {
            ctx->pc = 0x212F84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212f84;
        }
    }
    ctx->pc = 0x212FA0u;
    // 0x212fa0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x212FA0u;
    {
        const bool branch_taken_0x212fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212fa0) {
            ctx->pc = 0x21303Cu;
            goto label_21303c;
        }
    }
    ctx->pc = 0x212FA8u;
label_212fa8:
    // 0x212fa8: 0x87a40064  lh          $a0, 0x64($sp)
    ctx->pc = 0x212fa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x212fac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x212facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x212fb0: 0x1082ffdb  beq         $a0, $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x212FB0u;
    {
        const bool branch_taken_0x212fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x212fb0) {
            ctx->pc = 0x212F20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212f20;
        }
    }
    ctx->pc = 0x212FB8u;
    // 0x212fb8: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x212FB8u;
    {
        const bool branch_taken_0x212fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FB8u;
        // 0x212fbc: 0x27a30066  addiu       $v1, $sp, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212fb8) {
            ctx->pc = 0x212ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212ed8;
        }
    }
    ctx->pc = 0x212FC0u;
label_212fc0:
    // 0x212fc0: 0x18a00015  blez        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x212FC0u;
    {
        const bool branch_taken_0x212fc0 = (GPR_S64(ctx, 5) <= 0);
        ctx->pc = 0x212FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FC0u;
        // 0x212fc4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212fc0) {
            ctx->pc = 0x213018u;
            goto label_213018;
        }
    }
    ctx->pc = 0x212FC8u;
    // 0x212fc8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x212FC8u;
    {
        const bool branch_taken_0x212fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x212FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x212FC8u;
        // 0x212fcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x212fc8) {
            ctx->pc = 0x213018u;
            goto label_213018;
        }
    }
    ctx->pc = 0x212FD0u;
label_212fd0:
    // 0x212fd0: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x212fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
label_212fd4:
    // 0x212fd4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x212fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x212fd8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x212fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x212fdc: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x212fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x212fe0: 0x2463ba40  addiu       $v1, $v1, -0x45C0
    ctx->pc = 0x212fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949440));
    // 0x212fe4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x212fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x212fe8: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x212fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x212fec: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x212fecu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x212ff0: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x212FF0u;
    {
        const bool branch_taken_0x212ff0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x212ff0) {
            ctx->pc = 0x21302Cu;
            goto label_21302c;
        }
    }
    ctx->pc = 0x212FF8u;
    // 0x212ff8: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x212ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x212ffc: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x212FFCu;
    {
        const bool branch_taken_0x212ffc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x212ffc) {
            ctx->pc = 0x21302Cu;
            goto label_21302c;
        }
    }
    ctx->pc = 0x213004u;
    // 0x213004: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x213004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x213008: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x213008u;
    {
        const bool branch_taken_0x213008 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x213008) {
            ctx->pc = 0x21302Cu;
            goto label_21302c;
        }
    }
    ctx->pc = 0x213010u;
label_213010:
    // 0x213010: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x213010u;
    {
        const bool branch_taken_0x213010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213010) {
            ctx->pc = 0x212F54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212f54;
        }
    }
    ctx->pc = 0x213018u;
label_213018:
    // 0x213018: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x213018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x21301c: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x21301Cu;
    {
        const bool branch_taken_0x21301c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21301c) {
            ctx->pc = 0x212FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212fd4;
        }
    }
    ctx->pc = 0x213024u;
    // 0x213024: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x213024u;
    {
        const bool branch_taken_0x213024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213024u;
        // 0x213028: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213024) {
            ctx->pc = 0x212FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212fd4;
        }
    }
    ctx->pc = 0x21302Cu;
label_21302c:
    // 0x21302c: 0xc085234  jal         func_2148D0
    ctx->pc = 0x21302Cu;
    SET_GPR_U32(ctx, 31, 0x213034u);
    ctx->pc = 0x213030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21302Cu;
    // 0x213030: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x21302Cu, 0x213034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213034u;
label_213034:
    // 0x213034: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x213034u;
    {
        const bool branch_taken_0x213034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213034) {
            ctx->pc = 0x213010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213010;
        }
    }
    ctx->pc = 0x21303Cu;
label_21303c:
    // 0x21303c: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21303Cu;
    {
        const bool branch_taken_0x21303c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x21303c) {
            ctx->pc = 0x213060u;
            goto label_213060;
        }
    }
    ctx->pc = 0x213044u;
label_213044:
    // 0x213044: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x213044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x213048: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x213048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x21304c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x21304cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x213050: 0x0  nop
    ctx->pc = 0x213050u;
    // NOP
    // 0x213054: 0x0  nop
    ctx->pc = 0x213054u;
    // NOP
    // 0x213058: 0x1450fffa  bne         $v0, $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x213058u;
    {
        const bool branch_taken_0x213058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x213058) {
            ctx->pc = 0x213044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213044;
        }
    }
    ctx->pc = 0x213060u;
label_213060:
    // 0x213060: 0xe89823  subu        $s3, $a3, $t0
    ctx->pc = 0x213060u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    // 0x213064: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x213064u;
    {
        const bool branch_taken_0x213064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213064u;
        // 0x213068: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213064) {
            ctx->pc = 0x2130F0u;
            goto label_2130f0;
        }
    }
    ctx->pc = 0x21306Cu;
label_21306c:
    // 0x21306c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x21306cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x213070: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x213070u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x213074: 0xc06eef2  jal         func_1BBBC8
    ctx->pc = 0x213074u;
    SET_GPR_U32(ctx, 31, 0x21307Cu);
    ctx->pc = 0x213078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213074u;
    // 0x213078: 0x24847600  addiu       $a0, $a0, 0x7600 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBBC8u, 0x213074u, 0x21307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21307Cu;
label_21307c:
    // 0x21307c: 0x8e8600a8  lw          $a2, 0xA8($s4)
    ctx->pc = 0x21307cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x213080: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x213080u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213084: 0x8e8300ac  lw          $v1, 0xAC($s4)
    ctx->pc = 0x213084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 172)));
    // 0x213088: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x213088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21308c: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21308Cu;
    {
        const bool branch_taken_0x21308c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x213090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21308Cu;
        // 0x213090: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21308c) {
            ctx->pc = 0x2130B8u;
            goto label_2130b8;
        }
    }
    ctx->pc = 0x213094u;
    // 0x213094: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x213094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_213098:
    // 0x213098: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x21309c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x21309cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2130a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2130a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2130a4: 0x0  nop
    ctx->pc = 0x2130a4u;
    // NOP
    // 0x2130a8: 0x0  nop
    ctx->pc = 0x2130a8u;
    // NOP
    // 0x2130ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2130ACu;
    {
        const bool branch_taken_0x2130ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2130ac) {
            ctx->pc = 0x213098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213098;
        }
    }
    ctx->pc = 0x2130B4u;
    // 0x2130b4: 0x0  nop
    ctx->pc = 0x2130b4u;
    // NOP
label_2130b8:
    // 0x2130b8: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x2130b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2130bc: 0x24631d10  addiu       $v1, $v1, 0x1D10
    ctx->pc = 0x2130bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7440));
    // 0x2130c0: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2130C0u;
    {
        const bool branch_taken_0x2130c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2130c0) {
            ctx->pc = 0x2130E8u;
            goto label_2130e8;
        }
    }
    ctx->pc = 0x2130C8u;
label_2130c8:
    // 0x2130c8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2130c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2130cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2130ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2130d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2130d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2130d4: 0x0  nop
    ctx->pc = 0x2130d4u;
    // NOP
    // 0x2130d8: 0x0  nop
    ctx->pc = 0x2130d8u;
    // NOP
    // 0x2130dc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2130DCu;
    {
        const bool branch_taken_0x2130dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2130dc) {
            ctx->pc = 0x2130C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2130c8;
        }
    }
    ctx->pc = 0x2130E4u;
    // 0x2130e4: 0x0  nop
    ctx->pc = 0x2130e4u;
    // NOP
label_2130e8:
    // 0x2130e8: 0xe89823  subu        $s3, $a3, $t0
    ctx->pc = 0x2130e8u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2130ec:
    // 0x2130ec: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2130ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2130f0:
    // 0x2130f0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2130f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2130f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2130f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2130f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2130f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2130fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2130fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213100: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213104: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x213104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213108: 0x3e00008  jr          $ra
    ctx->pc = 0x213108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21310Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213108u;
        // 0x21310c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213110u;
label_213110:
    // 0x213110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x213110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x213114: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213118: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x213118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21311c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21311cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213120: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213124: 0x8487000c  lh          $a3, 0xC($a0)
    ctx->pc = 0x213124u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213128: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x213128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21312c: 0x8483000c  lh          $v1, 0xC($a0)
    ctx->pc = 0x21312cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213130: 0x26060038  addiu       $a2, $s0, 0x38
    ctx->pc = 0x213130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x213134: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x213134u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x213138: 0x8c487c04  lw          $t0, 0x7C04($v0)
    ctx->pc = 0x213138u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x517C04u));
    // 0x21313c: 0xa7a7002c  sh          $a3, 0x2C($sp)
    ctx->pc = 0x21313cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 44), (uint16_t)GPR_U32(ctx, 7));
    // 0x213140: 0x8484000e  lh          $a0, 0xE($a0)
    ctx->pc = 0x213140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x213144: 0x8082a  slt         $at, $zero, $t0
    ctx->pc = 0x213144u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x213148: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x213148u;
    {
        const bool branch_taken_0x213148 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213148u;
        // 0x21314c: 0xa7a4002e  sh          $a0, 0x2E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213148) {
            ctx->pc = 0x213158u;
            goto label_213158;
        }
    }
    ctx->pc = 0x213150u;
    // 0x213150: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213154: 0x8c4a7c00  lw          $t2, 0x7C00($v0)
    ctx->pc = 0x213154u;
    SET_GPR_S32(ctx, 10, (int32_t)FAST_READ32(0x517C00u));
label_213158:
    // 0x213158: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21315c: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x21315cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x213160: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x213160u;
    {
        const bool branch_taken_0x213160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213160u;
        // 0x213164: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213160) {
            ctx->pc = 0x213204u;
            goto label_213204;
        }
    }
    ctx->pc = 0x213168u;
    // 0x213168: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x213168u;
    {
        const bool branch_taken_0x213168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21316Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213168u;
        // 0x21316c: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213168) {
            ctx->pc = 0x213204u;
            goto label_213204;
        }
    }
    ctx->pc = 0x213170u;
label_213170:
    // 0x213170: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x213170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x213174: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x213174u;
    {
        const bool branch_taken_0x213174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x213174) {
            ctx->pc = 0x2131B0u;
            goto label_2131b0;
        }
    }
    ctx->pc = 0x21317Cu;
    // 0x21317c: 0x9082a  slt         $at, $zero, $t1
    ctx->pc = 0x21317cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x213180: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x213180u;
    {
        const bool branch_taken_0x213180 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213180u;
        // 0x213184: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213180) {
            ctx->pc = 0x2131B0u;
            goto label_2131b0;
        }
    }
    ctx->pc = 0x213188u;
label_213188:
    // 0x213188: 0x85420002  lh          $v0, 0x2($t2)
    ctx->pc = 0x213188u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x21318c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21318Cu;
    {
        const bool branch_taken_0x21318c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21318c) {
            ctx->pc = 0x2131A0u;
            goto label_2131a0;
        }
    }
    ctx->pc = 0x213194u;
    // 0x213194: 0x85420000  lh          $v0, 0x0($t2)
    ctx->pc = 0x213194u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x213198: 0x10470005  beq         $v0, $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x213198u;
    {
        const bool branch_taken_0x213198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        if (branch_taken_0x213198) {
            ctx->pc = 0x2131B0u;
            goto label_2131b0;
        }
    }
    ctx->pc = 0x2131A0u;
label_2131a0:
    // 0x2131a0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x2131a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x2131a4: 0x109102a  slt         $v0, $t0, $t1
    ctx->pc = 0x2131a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x2131a8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2131A8u;
    {
        const bool branch_taken_0x2131a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2131ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2131A8u;
        // 0x2131ac: 0x254a0010  addiu       $t2, $t2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2131a8) {
            ctx->pc = 0x213188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213188;
        }
    }
    ctx->pc = 0x2131B0u;
label_2131b0:
    // 0x2131b0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2131b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2131b4: 0xac407c28  sw          $zero, 0x7C28($v0)
    ctx->pc = 0x2131b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x2131b8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2131b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2131bc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2131bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2131c0: 0xac437c2c  sw          $v1, 0x7C2C($v0)
    ctx->pc = 0x2131c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x2131c4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2131c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2131c8: 0xac457c30  sw          $a1, 0x7C30($v0)
    ctx->pc = 0x2131c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x2131cc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2131ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2131d0: 0xac467c34  sw          $a2, 0x7C34($v0)
    ctx->pc = 0x2131d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x517C34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C34u, _value); } while (0);
    // 0x2131d4: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2131D4u;
    {
        const bool branch_taken_0x2131d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2131D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2131D4u;
        // 0x2131d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2131d4) {
            ctx->pc = 0x2131ECu;
            goto label_2131ec;
        }
    }
    ctx->pc = 0x2131DCu;
    // 0x2131dc: 0x10a40003  beq         $a1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2131DCu;
    {
        const bool branch_taken_0x2131dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x2131dc) {
            ctx->pc = 0x2131ECu;
            goto label_2131ec;
        }
    }
    ctx->pc = 0x2131E4u;
    // 0x2131e4: 0xc045640  jal         func_115900
    ctx->pc = 0x2131E4u;
    SET_GPR_U32(ctx, 31, 0x2131ECu);
    ctx->pc = 0x2131E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2131E4u;
    // 0x2131e8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x115900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x115900u, 0x2131E4u, 0x2131ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2131ECu;
label_2131ec:
    // 0x2131ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2131ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2131f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2131f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2131f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2131F4u;
    {
        const bool branch_taken_0x2131f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2131F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2131F4u;
        // 0x2131f8: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2131f4) {
            ctx->pc = 0x21321Cu;
            goto label_21321c;
        }
    }
    ctx->pc = 0x2131FCu;
label_2131fc:
    // 0x2131fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2131FCu;
    {
        const bool branch_taken_0x2131fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2131FCu;
        // 0x213200: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2131fc) {
            ctx->pc = 0x213228u;
            goto label_213228;
        }
    }
    ctx->pc = 0x213204u;
label_213204:
    // 0x213204: 0x87a7002c  lh          $a3, 0x2C($sp)
    ctx->pc = 0x213204u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x213208: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x213208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21320c: 0x10e2ffe8  beq         $a3, $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x21320Cu;
    {
        const bool branch_taken_0x21320c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        if (branch_taken_0x21320c) {
            ctx->pc = 0x2131B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2131b0;
        }
    }
    ctx->pc = 0x213214u;
    // 0x213214: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x213214u;
    {
        const bool branch_taken_0x213214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213214u;
        // 0x213218: 0x27a4002e  addiu       $a0, $sp, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213214) {
            ctx->pc = 0x213170u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213170;
        }
    }
    ctx->pc = 0x21321Cu;
label_21321c:
    // 0x21321c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x21321cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x213220: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x213220u;
    {
        const bool branch_taken_0x213220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213220u;
        // 0x213224: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213220) {
            ctx->pc = 0x2131FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2131fc;
        }
    }
    ctx->pc = 0x213228u;
label_213228:
    // 0x213228: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x213228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21322c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21322cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213230: 0x3e00008  jr          $ra
    ctx->pc = 0x213230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213230u;
        // 0x213234: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213238u;
    // 0x213238: 0x0  nop
    ctx->pc = 0x213238u;
    // NOP
    // 0x21323c: 0x0  nop
    ctx->pc = 0x21323cu;
    // NOP
label_213240:
    // 0x213240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x213240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x213244: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213248: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x213248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x21324c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21324cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213250: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213254: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x213254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213258: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x213258u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21325c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213264: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x213264u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213268: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x213268u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21326c: 0xa7a5005c  sh          $a1, 0x5C($sp)
    ctx->pc = 0x21326cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 92), (uint16_t)GPR_U32(ctx, 5));
    // 0x213270: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x213270u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x213274: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x213274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x213278: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x213278u;
    {
        const bool branch_taken_0x213278 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x21327Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213278u;
        // 0x21327c: 0xa7a3005e  sh          $v1, 0x5E($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 94), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213278) {
            ctx->pc = 0x213288u;
            goto label_213288;
        }
    }
    ctx->pc = 0x213280u;
    // 0x213280: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213284: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x213284u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_213288:
    // 0x213288: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21328c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21328cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213290: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x213290u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x213294: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x213294u;
    {
        const bool branch_taken_0x213294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213294u;
        // 0x213298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213294) {
            ctx->pc = 0x21339Cu;
            goto label_21339c;
        }
    }
    ctx->pc = 0x21329Cu;
    // 0x21329c: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x21329Cu;
    {
        const bool branch_taken_0x21329c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2132A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21329Cu;
        // 0x2132a0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21329c) {
            ctx->pc = 0x21339Cu;
            goto label_21339c;
        }
    }
    ctx->pc = 0x2132A4u;
label_2132a4:
    // 0x2132a4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x2132a4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2132a8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2132A8u;
    {
        const bool branch_taken_0x2132a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2132a8) {
            ctx->pc = 0x2132F0u;
            goto label_2132f0;
        }
    }
    ctx->pc = 0x2132B0u;
    // 0x2132b0: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x2132b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2132b4: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x2132B4u;
    {
        const bool branch_taken_0x2132b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2132B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2132B4u;
        // 0x2132b8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2132b4) {
            ctx->pc = 0x2132F0u;
            goto label_2132f0;
        }
    }
    ctx->pc = 0x2132BCu;
label_2132bc:
    // 0x2132bc: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x2132bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2132c0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2132C0u;
    {
        const bool branch_taken_0x2132c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2132c0) {
            ctx->pc = 0x2132DCu;
            goto label_2132dc;
        }
    }
    ctx->pc = 0x2132C8u;
    // 0x2132c8: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x2132c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2132cc: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2132CCu;
    {
        const bool branch_taken_0x2132cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2132cc) {
            ctx->pc = 0x2132DCu;
            goto label_2132dc;
        }
    }
    ctx->pc = 0x2132D4u;
    // 0x2132d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2132D4u;
    {
        const bool branch_taken_0x2132d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2132D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2132D4u;
        // 0x2132d8: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2132d4) {
            ctx->pc = 0x2132F0u;
            goto label_2132f0;
        }
    }
    ctx->pc = 0x2132DCu;
label_2132dc:
    // 0x2132dc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2132dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2132e0: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x2132e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2132e4: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2132E4u;
    {
        const bool branch_taken_0x2132e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2132E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2132E4u;
        // 0x2132e8: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2132e4) {
            ctx->pc = 0x2132BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2132bc;
        }
    }
    ctx->pc = 0x2132ECu;
    // 0x2132ec: 0x0  nop
    ctx->pc = 0x2132ecu;
    // NOP
label_2132f0:
    // 0x2132f0: 0x8e7000c4  lw          $s0, 0xC4($s3)
    ctx->pc = 0x2132f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 196)));
    // 0x2132f4: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x2132f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x2132f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2132f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2132fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2132fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213300: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x213300u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213304: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x213304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213308: 0xc08520c  jal         func_214830
    ctx->pc = 0x213308u;
    SET_GPR_U32(ctx, 31, 0x213310u);
    ctx->pc = 0x21330Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213308u;
    // 0x21330c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214830u, 0x213308u, 0x213310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213310u;
label_213310:
    // 0x213310: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x213310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x213314: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x213314u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x213318: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x213318u;
    {
        const bool branch_taken_0x213318 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x213318) {
            ctx->pc = 0x213324u;
            goto label_213324;
        }
    }
    ctx->pc = 0x213320u;
    // 0x213320: 0x2412ff85  addiu       $s2, $zero, -0x7B
    ctx->pc = 0x213320u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967173));
label_213324:
    // 0x213324: 0x8e640034  lw          $a0, 0x34($s3)
    ctx->pc = 0x213324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x213328: 0x24030032  addiu       $v1, $zero, 0x32
    ctx->pc = 0x213328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x21332c: 0x30840032  andi        $a0, $a0, 0x32
    ctx->pc = 0x21332cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)50);
    // 0x213330: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x213330u;
    {
        const bool branch_taken_0x213330 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x213330) {
            ctx->pc = 0x213350u;
            goto label_213350;
        }
    }
    ctx->pc = 0x213338u;
    // 0x213338: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x213338u;
    {
        const bool branch_taken_0x213338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x21333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213338u;
        // 0x21333c: 0x8e6300b0  lw          $v1, 0xB0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213338) {
            ctx->pc = 0x213344u;
            goto label_213344;
        }
    }
    ctx->pc = 0x213340u;
    // 0x213340: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x213340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_213344:
    // 0x213344: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x213344u;
    {
        const bool branch_taken_0x213344 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x213348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213344u;
        // 0x213348: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213344) {
            ctx->pc = 0x213350u;
            goto label_213350;
        }
    }
    ctx->pc = 0x21334Cu;
    // 0x21334c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x21334cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_213350:
    // 0x213350: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x213350u;
    {
        const bool branch_taken_0x213350 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x213354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213350u;
        // 0x213354: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213350) {
            ctx->pc = 0x2133E4u;
            goto label_2133e4;
        }
    }
    ctx->pc = 0x213358u;
    // 0x213358: 0xae720020  sw          $s2, 0x20($s3)
    ctx->pc = 0x213358u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 18));
    // 0x21335c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21335cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213360: 0x8e6600a8  lw          $a2, 0xA8($s3)
    ctx->pc = 0x213360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
    // 0x213364: 0x8e6300ac  lw          $v1, 0xAC($s3)
    ctx->pc = 0x213364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
    // 0x213368: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x213368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21336c: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x21336Cu;
    {
        const bool branch_taken_0x21336c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x213370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21336Cu;
        // 0x213370: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21336c) {
            ctx->pc = 0x2133B4u;
            goto label_2133b4;
        }
    }
    ctx->pc = 0x213374u;
    // 0x213374: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x213374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_213378:
    // 0x213378: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x21337c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x21337cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x213380: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x213380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213384: 0x0  nop
    ctx->pc = 0x213384u;
    // NOP
    // 0x213388: 0x0  nop
    ctx->pc = 0x213388u;
    // NOP
    // 0x21338c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21338Cu;
    {
        const bool branch_taken_0x21338c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21338c) {
            ctx->pc = 0x213378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213378;
        }
    }
    ctx->pc = 0x213394u;
    // 0x213394: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x213394u;
    {
        const bool branch_taken_0x213394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213394) {
            ctx->pc = 0x2133B4u;
            goto label_2133b4;
        }
    }
    ctx->pc = 0x21339Cu;
label_21339c:
    // 0x21339c: 0x87a4005c  lh          $a0, 0x5C($sp)
    ctx->pc = 0x21339cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2133a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2133a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2133a4: 0x1082ffd2  beq         $a0, $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x2133A4u;
    {
        const bool branch_taken_0x2133a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2133a4) {
            ctx->pc = 0x2132F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2132f0;
        }
    }
    ctx->pc = 0x2133ACu;
    // 0x2133ac: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2133ACu;
    {
        const bool branch_taken_0x2133ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2133B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133ACu;
        // 0x2133b0: 0x27a3005e  addiu       $v1, $sp, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2133ac) {
            ctx->pc = 0x2132A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2132a4;
        }
    }
    ctx->pc = 0x2133B4u;
label_2133b4:
    // 0x2133b4: 0x3c030021  lui         $v1, 0x21
    ctx->pc = 0x2133b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33 << 16));
    // 0x2133b8: 0x24630320  addiu       $v1, $v1, 0x320
    ctx->pc = 0x2133b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 800));
    // 0x2133bc: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2133BCu;
    {
        const bool branch_taken_0x2133bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2133bc) {
            ctx->pc = 0x2133E0u;
            goto label_2133e0;
        }
    }
    ctx->pc = 0x2133C4u;
label_2133c4:
    // 0x2133c4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2133c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2133c8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2133c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2133cc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2133ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2133d0: 0x0  nop
    ctx->pc = 0x2133d0u;
    // NOP
    // 0x2133d4: 0x0  nop
    ctx->pc = 0x2133d4u;
    // NOP
    // 0x2133d8: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2133D8u;
    {
        const bool branch_taken_0x2133d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2133d8) {
            ctx->pc = 0x2133C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2133c4;
        }
    }
    ctx->pc = 0x2133E0u;
label_2133e0:
    // 0x2133e0: 0xe81023  subu        $v0, $a3, $t0
    ctx->pc = 0x2133e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_2133e4:
    // 0x2133e4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2133e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2133e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2133e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2133ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2133ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2133f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2133f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2133f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2133f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2133f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2133F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2133FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2133F8u;
        // 0x2133fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2133F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213400u;
label_213400:
    // 0x213400: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x213400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x213404: 0x8084d04  j           func_213410
    ctx->pc = 0x213404u;
    ctx->pc = 0x213408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x213404u;
    // 0x213408: 0x24a50320  addiu       $a1, $a1, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x213410u;
    goto label_213410;
    ctx->pc = 0x21340Cu;
    // 0x21340c: 0x0  nop
    ctx->pc = 0x21340cu;
    // NOP
label_213410:
    // 0x213410: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x213410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x213414: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213418: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x213418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x21341c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21341cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213420: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x213420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x213424: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x213424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x213428: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x213428u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21342c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x21342cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x213430: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x213430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213434: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x213434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x213438: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21343c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x21343cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213440: 0x8485000c  lh          $a1, 0xC($a0)
    ctx->pc = 0x213440u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213444: 0x8483000e  lh          $v1, 0xE($a0)
    ctx->pc = 0x213444u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x213448: 0xa7a50064  sh          $a1, 0x64($sp)
    ctx->pc = 0x213448u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 5));
    // 0x21344c: 0x8c447c04  lw          $a0, 0x7C04($v0)
    ctx->pc = 0x21344cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517C04u));
    // 0x213450: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x213450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x213454: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x213454u;
    {
        const bool branch_taken_0x213454 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213454u;
        // 0x213458: 0xa7a30066  sh          $v1, 0x66($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 102), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213454) {
            ctx->pc = 0x213464u;
            goto label_213464;
        }
    }
    ctx->pc = 0x21345Cu;
    // 0x21345c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21345cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213460: 0x8c477c00  lw          $a3, 0x7C00($v0)
    ctx->pc = 0x213460u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x517C00u));
label_213464:
    // 0x213464: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x213468: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x213468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21346c: 0x8c427c00  lw          $v0, 0x7C00($v0)
    ctx->pc = 0x21346cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x517C00u));
    // 0x213470: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x213470u;
    {
        const bool branch_taken_0x213470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213470u;
        // 0x213474: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213470) {
            ctx->pc = 0x21354Cu;
            goto label_21354c;
        }
    }
    ctx->pc = 0x213478u;
    // 0x213478: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x213478u;
    {
        const bool branch_taken_0x213478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213478u;
        // 0x21347c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213478) {
            ctx->pc = 0x21354Cu;
            goto label_21354c;
        }
    }
    ctx->pc = 0x213480u;
label_213480:
    // 0x213480: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x213480u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x213484: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x213484u;
    {
        const bool branch_taken_0x213484 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x213484) {
            ctx->pc = 0x2134C8u;
            goto label_2134c8;
        }
    }
    ctx->pc = 0x21348Cu;
    // 0x21348c: 0x5082a  slt         $at, $zero, $a1
    ctx->pc = 0x21348cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x213490: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x213490u;
    {
        const bool branch_taken_0x213490 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x213494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213490u;
        // 0x213494: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213490) {
            ctx->pc = 0x2134C8u;
            goto label_2134c8;
        }
    }
    ctx->pc = 0x213498u;
label_213498:
    // 0x213498: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x213498u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x21349c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21349Cu;
    {
        const bool branch_taken_0x21349c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21349c) {
            ctx->pc = 0x2134B8u;
            goto label_2134b8;
        }
    }
    ctx->pc = 0x2134A4u;
    // 0x2134a4: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x2134a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2134a8: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2134A8u;
    {
        const bool branch_taken_0x2134a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2134a8) {
            ctx->pc = 0x2134B8u;
            goto label_2134b8;
        }
    }
    ctx->pc = 0x2134B0u;
    // 0x2134b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2134B0u;
    {
        const bool branch_taken_0x2134b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2134B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2134B0u;
        // 0x2134b4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2134b0) {
            ctx->pc = 0x2134C8u;
            goto label_2134c8;
        }
    }
    ctx->pc = 0x2134B8u;
label_2134b8:
    // 0x2134b8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2134b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2134bc: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x2134bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2134c0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2134C0u;
    {
        const bool branch_taken_0x2134c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2134C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2134C0u;
        // 0x2134c4: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2134c0) {
            ctx->pc = 0x213498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213498;
        }
    }
    ctx->pc = 0x2134C8u;
label_2134c8:
    // 0x2134c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2134c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2134cc: 0x27a5006c  addiu       $a1, $sp, 0x6C
    ctx->pc = 0x2134ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2134d0: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x2134d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2134d4: 0x24070012  addiu       $a3, $zero, 0x12
    ctx->pc = 0x2134d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2134d8: 0xc08517c  jal         func_2145F0
    ctx->pc = 0x2134D8u;
    SET_GPR_U32(ctx, 31, 0x2134E0u);
    ctx->pc = 0x2134DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2134D8u;
    // 0x2134dc: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2145F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2145F0u, 0x2134D8u, 0x2134E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2134E0u;
label_2134e0:
    // 0x2134e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2134e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2134e4: 0x2402ff82  addiu       $v0, $zero, -0x7E
    ctx->pc = 0x2134e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
    // 0x2134e8: 0x16420046  bne         $s2, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2134E8u;
    {
        const bool branch_taken_0x2134e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2134e8) {
            ctx->pc = 0x213604u;
            goto label_213604;
        }
    }
    ctx->pc = 0x2134F0u;
    // 0x2134f0: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x2134f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2134f4: 0x4a2001b  bltzl       $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2134F4u;
    {
        const bool branch_taken_0x2134f4 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x2134f4) {
            ctx->pc = 0x2134F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2134F4u;
            // 0x2134f8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x213564u;
            goto label_213564;
        }
    }
    ctx->pc = 0x2134FCu;
    // 0x2134fc: 0xae8500c4  sw          $a1, 0xC4($s4)
    ctx->pc = 0x2134fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 196), GPR_U32(ctx, 5));
label_213500:
    // 0x213500: 0x12200040  beqz        $s1, . + 4 + (0x40 << 2)
    ctx->pc = 0x213500u;
    {
        const bool branch_taken_0x213500 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x213500) {
            ctx->pc = 0x213604u;
            goto label_213604;
        }
    }
    ctx->pc = 0x213508u;
    // 0x213508: 0xae910020  sw          $s1, 0x20($s4)
    ctx->pc = 0x213508u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 17));
    // 0x21350c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x21350cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213510: 0x8e8600a8  lw          $a2, 0xA8($s4)
    ctx->pc = 0x213510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 168)));
    // 0x213514: 0x8e8400ac  lw          $a0, 0xAC($s4)
    ctx->pc = 0x213514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 172)));
    // 0x213518: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x213518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x21351c: 0x1064002f  beq         $v1, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x21351Cu;
    {
        const bool branch_taken_0x21351c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x213520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21351Cu;
        // 0x213520: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21351c) {
            ctx->pc = 0x2135DCu;
            goto label_2135dc;
        }
    }
    ctx->pc = 0x213524u;
    // 0x213524: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x213524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_213528:
    // 0x213528: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x213528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x21352c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x21352cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x213530: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x213530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x213534: 0x0  nop
    ctx->pc = 0x213534u;
    // NOP
    // 0x213538: 0x0  nop
    ctx->pc = 0x213538u;
    // NOP
    // 0x21353c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x21353Cu;
    {
        const bool branch_taken_0x21353c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x21353c) {
            ctx->pc = 0x213528u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213528;
        }
    }
    ctx->pc = 0x213544u;
    // 0x213544: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x213544u;
    {
        const bool branch_taken_0x213544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x213544) {
            ctx->pc = 0x2135DCu;
            goto label_2135dc;
        }
    }
    ctx->pc = 0x21354Cu;
label_21354c:
    // 0x21354c: 0x87a40064  lh          $a0, 0x64($sp)
    ctx->pc = 0x21354cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x213550: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x213550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x213554: 0x1082ffdc  beq         $a0, $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x213554u;
    {
        const bool branch_taken_0x213554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x213554) {
            ctx->pc = 0x2134C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2134c8;
        }
    }
    ctx->pc = 0x21355Cu;
    // 0x21355c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x21355Cu;
    {
        const bool branch_taken_0x21355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21355Cu;
        // 0x213560: 0x27a30066  addiu       $v1, $sp, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21355c) {
            ctx->pc = 0x213480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213480;
        }
    }
    ctx->pc = 0x213564u;
label_213564:
    // 0x213564: 0x18a00014  blez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x213564u;
    {
        const bool branch_taken_0x213564 = (GPR_S64(ctx, 5) <= 0);
        if (branch_taken_0x213564) {
            ctx->pc = 0x2135B8u;
            goto label_2135b8;
        }
    }
    ctx->pc = 0x21356Cu;
    // 0x21356c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21356Cu;
    {
        const bool branch_taken_0x21356c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21356Cu;
        // 0x213570: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21356c) {
            ctx->pc = 0x2135B8u;
            goto label_2135b8;
        }
    }
    ctx->pc = 0x213574u;
label_213574:
    // 0x213574: 0x21023  negu        $v0, $v0
    ctx->pc = 0x213574u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x213578: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x213578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x21357c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x21357cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x213580: 0x2463ba10  addiu       $v1, $v1, -0x45F0
    ctx->pc = 0x213580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949392));
    // 0x213584: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x213584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x213588: 0x2402ff83  addiu       $v0, $zero, -0x7D
    ctx->pc = 0x213588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967171));
    // 0x21358c: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x21358cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x213590: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x213590u;
    {
        const bool branch_taken_0x213590 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x213590) {
            ctx->pc = 0x2135CCu;
            goto label_2135cc;
        }
    }
    ctx->pc = 0x213598u;
    // 0x213598: 0x2402ff84  addiu       $v0, $zero, -0x7C
    ctx->pc = 0x213598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967172));
    // 0x21359c: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x21359Cu;
    {
        const bool branch_taken_0x21359c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x21359c) {
            ctx->pc = 0x2135CCu;
            goto label_2135cc;
        }
    }
    ctx->pc = 0x2135A4u;
    // 0x2135a4: 0x2402ff81  addiu       $v0, $zero, -0x7F
    ctx->pc = 0x2135a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
    // 0x2135a8: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2135A8u;
    {
        const bool branch_taken_0x2135a8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2135a8) {
            ctx->pc = 0x2135CCu;
            goto label_2135cc;
        }
    }
    ctx->pc = 0x2135B0u;
label_2135b0:
    // 0x2135b0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x2135B0u;
    {
        const bool branch_taken_0x2135b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135b0) {
            ctx->pc = 0x213500u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213500;
        }
    }
    ctx->pc = 0x2135B8u;
label_2135b8:
    // 0x2135b8: 0x28a1fff6  slti        $at, $a1, -0xA
    ctx->pc = 0x2135b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x2135bc: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2135BCu;
    {
        const bool branch_taken_0x2135bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135bc) {
            ctx->pc = 0x213574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213574;
        }
    }
    ctx->pc = 0x2135C4u;
    // 0x2135c4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2135C4u;
    {
        const bool branch_taken_0x2135c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2135C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2135C4u;
        // 0x2135c8: 0x2402fff6  addiu       $v0, $zero, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2135c4) {
            ctx->pc = 0x213574u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213574;
        }
    }
    ctx->pc = 0x2135CCu;
label_2135cc:
    // 0x2135cc: 0xc085234  jal         func_2148D0
    ctx->pc = 0x2135CCu;
    SET_GPR_U32(ctx, 31, 0x2135D4u);
    ctx->pc = 0x2135D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2135CCu;
    // 0x2135d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2148D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2148D0u, 0x2135CCu, 0x2135D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2135D4u;
label_2135d4:
    // 0x2135d4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2135D4u;
    {
        const bool branch_taken_0x2135d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2135d4) {
            ctx->pc = 0x2135B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2135b0;
        }
    }
    ctx->pc = 0x2135DCu;
label_2135dc:
    // 0x2135dc: 0x10730008  beq         $v1, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x2135DCu;
    {
        const bool branch_taken_0x2135dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x2135dc) {
            ctx->pc = 0x213600u;
            goto label_213600;
        }
    }
    ctx->pc = 0x2135E4u;
label_2135e4:
    // 0x2135e4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2135e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2135e8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2135e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2135ec: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2135ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2135f0: 0x0  nop
    ctx->pc = 0x2135f0u;
    // NOP
    // 0x2135f4: 0x0  nop
    ctx->pc = 0x2135f4u;
    // NOP
    // 0x2135f8: 0x1453fffa  bne         $v0, $s3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2135F8u;
    {
        const bool branch_taken_0x2135f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x2135f8) {
            ctx->pc = 0x2135E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2135e4;
        }
    }
    ctx->pc = 0x213600u;
label_213600:
    // 0x213600: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x213600u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_213604:
    // 0x213604: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x213604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213608: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x213608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21360c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x21360cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x213610: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x213610u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x213614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x213618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21361c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21361cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x213620: 0x3e00008  jr          $ra
    ctx->pc = 0x213620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x213624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213620u;
        // 0x213624: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213628u;
    // 0x213628: 0x0  nop
    ctx->pc = 0x213628u;
    // NOP
    // 0x21362c: 0x0  nop
    ctx->pc = 0x21362cu;
    // NOP
label_213630:
    // 0x213630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x213630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x213634: 0x3c06003b  lui         $a2, 0x3B
    ctx->pc = 0x213634u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59 << 16));
    // 0x213638: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x213638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21363c: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x21363cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x213640: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x213640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x213644: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x213644u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x213648: 0x8485000e  lh          $a1, 0xE($a0)
    ctx->pc = 0x213648u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x21364c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21364cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x213650: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213654: 0x24c662a8  addiu       $a2, $a2, 0x62A8
    ctx->pc = 0x213654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25256));
    // 0x213658: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x213658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x21365c: 0x8484000c  lh          $a0, 0xC($a0)
    ctx->pc = 0x21365cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x213660: 0xad007c28  sw          $zero, 0x7C28($t0)
    ctx->pc = 0x213660u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517C28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C28u, _value); } while (0);
    // 0x213664: 0xace47c2c  sw          $a0, 0x7C2C($a3)
    ctx->pc = 0x213664u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x517C2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C2Cu, _value); } while (0);
    // 0x213668: 0xac657c30  sw          $a1, 0x7C30($v1)
    ctx->pc = 0x213668u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517C30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517C30u, _value); } while (0);
    // 0x21366c: 0xc045abc  jal         func_116AF0
    ctx->pc = 0x21366Cu;
    SET_GPR_U32(ctx, 31, 0x213674u);
    ctx->pc = 0x213670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21366Cu;
    // 0x213670: 0xac467c34  sw          $a2, 0x7C34($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 31796), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116AF0u, 0x21366Cu, 0x213674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x213674u;
label_213674:
    // 0x213674: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x213674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x213678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x213678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21367c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21367Cu;
    {
        const bool branch_taken_0x21367c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21367Cu;
        // 0x213680: 0xac607c24  sw          $zero, 0x7C24($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 31780), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21367c) {
            ctx->pc = 0x21368Cu;
            goto label_21368c;
        }
    }
    ctx->pc = 0x213684u;
label_213684:
    // 0x213684: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x213684u;
    {
        const bool branch_taken_0x213684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213684u;
        // 0x213688: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213684) {
            ctx->pc = 0x213698u;
            goto label_213698;
        }
    }
    ctx->pc = 0x21368Cu;
label_21368c:
    // 0x21368c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x21368cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x213690: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x213690u;
    {
        const bool branch_taken_0x213690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213690u;
        // 0x213694: 0x2404ff81  addiu       $a0, $zero, -0x7F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213690) {
            ctx->pc = 0x213684u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_213684;
        }
    }
    ctx->pc = 0x213698u;
label_213698:
    // 0x213698: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x213698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21369c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21369cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2136a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2136A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2136A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136A0u;
        // 0x2136a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2136A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2136A8u;
    // 0x2136a8: 0x0  nop
    ctx->pc = 0x2136a8u;
    // NOP
    // 0x2136ac: 0x0  nop
    ctx->pc = 0x2136acu;
    // NOP
    ctx->pc = 0x2136b0u;
}
