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

// Function: sub_00345BD0
// Address: 0x345bd0 - 0x345d80
void sub_00345BD0_0x345bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345BD0_0x345bd0");
#endif

    switch (ctx->pc) {
        case 0x345ce4u: goto label_345ce4;
        case 0x345cecu: goto label_345cec;
        case 0x345cf4u: goto label_345cf4;
        case 0x345cfcu: goto label_345cfc;
        case 0x345d04u: goto label_345d04;
        case 0x345d0cu: goto label_345d0c;
        case 0x345d40u: goto label_345d40;
        case 0x345d50u: goto label_345d50;
        case 0x345d58u: goto label_345d58;
        case 0x345d64u: goto label_345d64;
        default: break;
    }

    ctx->pc = 0x345bd0u;

    // 0x345bd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x345bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x345bd4: 0x30a2ffff  andi        $v0, $a1, 0xFFFF
    ctx->pc = 0x345bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x345bd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x345bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x345bdc: 0x24030070  addiu       $v1, $zero, 0x70
    ctx->pc = 0x345bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x345be0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x345be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x345be4: 0x10430049  beq         $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x345BE4u;
    {
        const bool branch_taken_0x345be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x345BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BE4u;
        // 0x345be8: 0x24100018  addiu       $s0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345be4) {
            ctx->pc = 0x345D0Cu;
            goto label_345d0c;
        }
    }
    ctx->pc = 0x345BECu;
    // 0x345bec: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x345becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x345bf0: 0x10430044  beq         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x345BF0u;
    {
        const bool branch_taken_0x345bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345bf0) {
            ctx->pc = 0x345D04u;
            goto label_345d04;
        }
    }
    ctx->pc = 0x345BF8u;
    // 0x345bf8: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x345bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x345bfc: 0x10430041  beq         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x345BFCu;
    {
        const bool branch_taken_0x345bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345bfc) {
            ctx->pc = 0x345D04u;
            goto label_345d04;
        }
    }
    ctx->pc = 0x345C04u;
    // 0x345c04: 0x24030057  addiu       $v1, $zero, 0x57
    ctx->pc = 0x345c04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x345c08: 0x50430041  beql        $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x345C08u;
    {
        const bool branch_taken_0x345c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c08) {
            ctx->pc = 0x345C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345C08u;
            // 0x345c0c: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345C10u;
    // 0x345c10: 0x24030041  addiu       $v1, $zero, 0x41
    ctx->pc = 0x345c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x345c14: 0x5043003e  beql        $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x345C14u;
    {
        const bool branch_taken_0x345c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c14) {
            ctx->pc = 0x345C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345C14u;
            // 0x345c18: 0x2410000b  addiu       $s0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345C1Cu;
    // 0x345c1c: 0x24030043  addiu       $v1, $zero, 0x43
    ctx->pc = 0x345c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x345c20: 0x5043003b  beql        $v0, $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x345C20u;
    {
        const bool branch_taken_0x345c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c20) {
            ctx->pc = 0x345C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345C20u;
            // 0x345c24: 0x2410000a  addiu       $s0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345C28u;
    // 0x345c28: 0x2403005a  addiu       $v1, $zero, 0x5A
    ctx->pc = 0x345c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x345c2c: 0x50430038  beql        $v0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x345C2Cu;
    {
        const bool branch_taken_0x345c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c2c) {
            ctx->pc = 0x345C30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345C2Cu;
            // 0x345c30: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345C34u;
    // 0x345c34: 0x24030022  addiu       $v1, $zero, 0x22
    ctx->pc = 0x345c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x345c38: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x345C38u;
    {
        const bool branch_taken_0x345c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c38) {
            ctx->pc = 0x345CFCu;
            goto label_345cfc;
        }
    }
    ctx->pc = 0x345C40u;
    // 0x345c40: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x345c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x345c44: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x345C44u;
    {
        const bool branch_taken_0x345c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c44) {
            ctx->pc = 0x345CFCu;
            goto label_345cfc;
        }
    }
    ctx->pc = 0x345C4Cu;
    // 0x345c4c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x345c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x345c50: 0x10430028  beq         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x345C50u;
    {
        const bool branch_taken_0x345c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c50) {
            ctx->pc = 0x345CF4u;
            goto label_345cf4;
        }
    }
    ctx->pc = 0x345C58u;
    // 0x345c58: 0x24030051  addiu       $v1, $zero, 0x51
    ctx->pc = 0x345c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    // 0x345c5c: 0x10430025  beq         $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x345C5Cu;
    {
        const bool branch_taken_0x345c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c5c) {
            ctx->pc = 0x345CF4u;
            goto label_345cf4;
        }
    }
    ctx->pc = 0x345C64u;
    // 0x345c64: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x345c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x345c68: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x345C68u;
    {
        const bool branch_taken_0x345c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c68) {
            ctx->pc = 0x345CECu;
            goto label_345cec;
        }
    }
    ctx->pc = 0x345C70u;
    // 0x345c70: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x345c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x345c74: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x345C74u;
    {
        const bool branch_taken_0x345c74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c74) {
            ctx->pc = 0x345CECu;
            goto label_345cec;
        }
    }
    ctx->pc = 0x345C7Cu;
    // 0x345c7c: 0x2403002e  addiu       $v1, $zero, 0x2E
    ctx->pc = 0x345c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x345c80: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x345C80u;
    {
        const bool branch_taken_0x345c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c80) {
            ctx->pc = 0x345CECu;
            goto label_345cec;
        }
    }
    ctx->pc = 0x345C88u;
    // 0x345c88: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x345c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x345c8c: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x345C8Cu;
    {
        const bool branch_taken_0x345c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c8c) {
            ctx->pc = 0x345CECu;
            goto label_345cec;
        }
    }
    ctx->pc = 0x345C94u;
    // 0x345c94: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x345c94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x345c98: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x345C98u;
    {
        const bool branch_taken_0x345c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345c98) {
            ctx->pc = 0x345CE4u;
            goto label_345ce4;
        }
    }
    ctx->pc = 0x345CA0u;
    // 0x345ca0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x345ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x345ca4: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x345CA4u;
    {
        const bool branch_taken_0x345ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345ca4) {
            ctx->pc = 0x345CE4u;
            goto label_345ce4;
        }
    }
    ctx->pc = 0x345CACu;
    // 0x345cac: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x345cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x345cb0: 0x50430017  beql        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x345CB0u;
    {
        const bool branch_taken_0x345cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345cb0) {
            ctx->pc = 0x345CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345CB0u;
            // 0x345cb4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CB8u;
    // 0x345cb8: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x345cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x345cbc: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x345CBCu;
    {
        const bool branch_taken_0x345cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345cbc) {
            ctx->pc = 0x345CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345CBCu;
            // 0x345cc0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CC4u;
    // 0x345cc4: 0x24030025  addiu       $v1, $zero, 0x25
    ctx->pc = 0x345cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x345cc8: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x345CC8u;
    {
        const bool branch_taken_0x345cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345cc8) {
            ctx->pc = 0x345CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345CC8u;
            // 0x345ccc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CD0u;
    // 0x345cd0: 0x24030027  addiu       $v1, $zero, 0x27
    ctx->pc = 0x345cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x345cd4: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x345CD4u;
    {
        const bool branch_taken_0x345cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x345cd4) {
            ctx->pc = 0x345CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345CD4u;
            // 0x345cd8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CDCu;
    // 0x345cdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x345CDCu;
    {
        const bool branch_taken_0x345cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CDCu;
        // 0x345ce0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cdc) {
            ctx->pc = 0x345D14u;
            goto label_345d14;
        }
    }
    ctx->pc = 0x345CE4u;
label_345ce4:
    // 0x345ce4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x345CE4u;
    {
        const bool branch_taken_0x345ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CE4u;
        // 0x345ce8: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ce4) {
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CECu;
label_345cec:
    // 0x345cec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x345CECu;
    {
        const bool branch_taken_0x345cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CECu;
        // 0x345cf0: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cec) {
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CF4u;
label_345cf4:
    // 0x345cf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x345CF4u;
    {
        const bool branch_taken_0x345cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CF4u;
        // 0x345cf8: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cf4) {
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CFCu;
label_345cfc:
    // 0x345cfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x345CFCu;
    {
        const bool branch_taken_0x345cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CFCu;
        // 0x345d00: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cfc) {
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345D04u;
label_345d04:
    // 0x345d04: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x345D04u;
    {
        const bool branch_taken_0x345d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D04u;
        // 0x345d08: 0x2410000e  addiu       $s0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d04) {
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345D0Cu;
label_345d0c:
    // 0x345d0c: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x345d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_345d10:
    // 0x345d10: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x345d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_345d14:
    // 0x345d14: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x345D14u;
    {
        const bool branch_taken_0x345d14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x345d14) {
            ctx->pc = 0x345D64u;
            goto label_345d64;
        }
    }
    ctx->pc = 0x345D1Cu;
    // 0x345d1c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x345d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x345d20: 0x5082000d  beql        $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x345D20u;
    {
        const bool branch_taken_0x345d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x345d20) {
            ctx->pc = 0x345D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345D20u;
            // 0x345d24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D58u;
            goto label_345d58;
        }
    }
    ctx->pc = 0x345D28u;
    // 0x345d28: 0x14c00005  bnez        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x345D28u;
    {
        const bool branch_taken_0x345d28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x345d28) {
            ctx->pc = 0x345D40u;
            goto label_345d40;
        }
    }
    ctx->pc = 0x345D30u;
    // 0x345d30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345d34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x345d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345d38: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345D38u;
    SET_GPR_U32(ctx, 31, 0x345D40u);
    ctx->pc = 0x345D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345D38u;
    // 0x345d3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345D38u, 0x345D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345D40u;
label_345d40:
    // 0x345d40: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x345d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345d44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345d48: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345D48u;
    SET_GPR_U32(ctx, 31, 0x345D50u);
    ctx->pc = 0x345D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345D48u;
    // 0x345d4c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345D48u, 0x345D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345D50u;
label_345d50:
    // 0x345d50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x345D50u;
    {
        const bool branch_taken_0x345d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D50u;
        // 0x345d54: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d50) {
            ctx->pc = 0x345D68u;
            goto label_345d68;
        }
    }
    ctx->pc = 0x345D58u;
label_345d58:
    // 0x345d58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x345d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345d5c: 0xc06dea8  jal         func_1B7AA0
    ctx->pc = 0x345D5Cu;
    SET_GPR_U32(ctx, 31, 0x345D64u);
    ctx->pc = 0x345D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345D5Cu;
    // 0x345d60: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7AA0u, 0x345D5Cu, 0x345D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345D64u;
label_345d64:
    // 0x345d64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x345d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_345d68:
    // 0x345d68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x345d68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x345d6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x345d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x345d70: 0x3e00008  jr          $ra
    ctx->pc = 0x345D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x345D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D70u;
        // 0x345d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x345D78u;
    // 0x345d78: 0x0  nop
    ctx->pc = 0x345d78u;
    // NOP
    // 0x345d7c: 0x0  nop
    ctx->pc = 0x345d7cu;
    // NOP
    ctx->pc = 0x345d80u;
}
