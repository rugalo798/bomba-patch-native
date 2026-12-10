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

// Function: sub_00127D60
// Address: 0x127d60 - 0x1283b0
void sub_00127D60_0x127d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00127D60_0x127d60");
#endif

    switch (ctx->pc) {
        case 0x127dacu: goto label_127dac;
        case 0x127dd4u: goto label_127dd4;
        case 0x127ddcu: goto label_127ddc;
        case 0x127e14u: goto label_127e14;
        case 0x127e60u: goto label_127e60;
        case 0x127e64u: goto label_127e64;
        case 0x127e84u: goto label_127e84;
        case 0x127ef4u: goto label_127ef4;
        case 0x127f38u: goto label_127f38;
        case 0x127f40u: goto label_127f40;
        case 0x127fd4u: goto label_127fd4;
        case 0x127fdcu: goto label_127fdc;
        case 0x128008u: goto label_128008;
        case 0x128054u: goto label_128054;
        case 0x128058u: goto label_128058;
        case 0x128084u: goto label_128084;
        case 0x128090u: goto label_128090;
        case 0x128098u: goto label_128098;
        case 0x1280d0u: goto label_1280d0;
        case 0x1280e0u: goto label_1280e0;
        case 0x128120u: goto label_128120;
        case 0x128198u: goto label_128198;
        case 0x1281d0u: goto label_1281d0;
        case 0x1281f0u: goto label_1281f0;
        case 0x128220u: goto label_128220;
        case 0x128228u: goto label_128228;
        case 0x128244u: goto label_128244;
        case 0x1282a8u: goto label_1282a8;
        case 0x1282b8u: goto label_1282b8;
        case 0x1282d0u: goto label_1282d0;
        case 0x1282e0u: goto label_1282e0;
        case 0x12834cu: goto label_12834c;
        case 0x12836cu: goto label_12836c;
        case 0x128380u: goto label_128380;
        case 0x128388u: goto label_128388;
        case 0x128394u: goto label_128394;
        default: break;
    }

    ctx->pc = 0x127d60u;

    // 0x127d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x127d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x127d64: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x127d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x127d68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x127d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x127d6c: 0x2442ae60  addiu       $v0, $v0, -0x51A0
    ctx->pc = 0x127d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x127d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x127d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x127d74: 0x2ca1ffe0  sltiu       $at, $a1, -0x20
    ctx->pc = 0x127d74u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4294967264) ? 1 : 0);
    // 0x127d78: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x127d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x127d7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x127d7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127d80: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x127d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x127d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x127d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x127d88: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x127d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x127d8c: 0x1020006a  beqz        $at, . + 4 + (0x6A << 2)
    ctx->pc = 0x127D8Cu;
    {
        const bool branch_taken_0x127d8c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x127D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127D8Cu;
        // 0x127d90: 0x24580020  addiu       $t8, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127d8c) {
            ctx->pc = 0x127F38u;
            goto label_127f38;
        }
    }
    ctx->pc = 0x127D94u;
    // 0x127d94: 0x24a30013  addiu       $v1, $a1, 0x13
    ctx->pc = 0x127d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 19));
    // 0x127d98: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x127d98u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x127d9c: 0x50200003  beql        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x127D9Cu;
    {
        const bool branch_taken_0x127d9c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127d9c) {
            ctx->pc = 0x127DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127D9Cu;
            // 0x127da0: 0x2402fff0  addiu       $v0, $zero, -0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
            ctx->in_delay_slot = false;
            ctx->pc = 0x127DACu;
            goto label_127dac;
        }
    }
    ctx->pc = 0x127DA4u;
    // 0x127da4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x127DA4u;
    {
        const bool branch_taken_0x127da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127DA4u;
        // 0x127da8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127da4) {
            ctx->pc = 0x127DB0u;
            goto label_127db0;
        }
    }
    ctx->pc = 0x127DACu;
label_127dac:
    // 0x127dac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x127dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_127db0:
    // 0x127db0: 0x8f030000  lw          $v1, 0x0($t8)
    ctx->pc = 0x127db0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x127db4: 0x30640001  andi        $a0, $v1, 0x1
    ctx->pc = 0x127db4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x127db8: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x127DB8u;
    {
        const bool branch_taken_0x127db8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x127db8) {
            ctx->pc = 0x127DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127DB8u;
            // 0x127dbc: 0x62082b  sltu        $at, $v1, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x127DDCu;
            goto label_127ddc;
        }
    }
    ctx->pc = 0x127DC0u;
    // 0x127dc0: 0x1460004c  bnez        $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x127DC0u;
    {
        const bool branch_taken_0x127dc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x127dc0) {
            ctx->pc = 0x127EF4u;
            goto label_127ef4;
        }
    }
    ctx->pc = 0x127DC8u;
    // 0x127dc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x127dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127dcc: 0xc049e34  jal         func_1278D0
    ctx->pc = 0x127DCCu;
    SET_GPR_U32(ctx, 31, 0x127DD4u);
    ctx->pc = 0x127DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127DCCu;
    // 0x127dd0: 0x300282d  daddu       $a1, $t8, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1278D0u, 0x127DCCu, 0x127DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127DD4u;
label_127dd4:
    // 0x127dd4: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x127DD4u;
    {
        const bool branch_taken_0x127dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127DD4u;
        // 0x127dd8: 0x8f060030  lw          $a2, 0x30($t8) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127dd4) {
            ctx->pc = 0x127EF8u;
            goto label_127ef8;
        }
    }
    ctx->pc = 0x127DDCu;
label_127ddc:
    // 0x127ddc: 0x1420000d  bnez        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x127DDCu;
    {
        const bool branch_taken_0x127ddc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x127ddc) {
            ctx->pc = 0x127E14u;
            goto label_127e14;
        }
    }
    ctx->pc = 0x127DE4u;
    // 0x127de4: 0x220c2  srl         $a0, $v0, 3
    ctx->pc = 0x127de4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x127de8: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x127de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x127dec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x127decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x127df0: 0x3042021  addu        $a0, $t8, $a0
    ctx->pc = 0x127df0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x127df4: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x127df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x127df8: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x127df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x127dfc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x127DFCu;
    {
        const bool branch_taken_0x127dfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x127dfc) {
            ctx->pc = 0x127E14u;
            goto label_127e14;
        }
    }
    ctx->pc = 0x127E04u;
    // 0x127e04: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x127e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x127e08: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x127e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x127e0c: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x127E0Cu;
    {
        const bool branch_taken_0x127e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E0Cu;
        // 0x127e10: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127e0c) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x127E14u;
label_127e14:
    // 0x127e14: 0x2c410100  sltiu       $at, $v0, 0x100
    ctx->pc = 0x127e14u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x127e18: 0x50200049  beql        $at, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x127E18u;
    {
        const bool branch_taken_0x127e18 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127e18) {
            ctx->pc = 0x127E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127E18u;
            // 0x127e1c: 0x23a02  srl         $a3, $v0, 8 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x127F40u;
            goto label_127f40;
        }
    }
    ctx->pc = 0x127E20u;
    // 0x127e20: 0x2c8c2  srl         $t9, $v0, 3
    ctx->pc = 0x127e20u;
    SET_GPR_S32(ctx, 25, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x127e24: 0x1918c0  sll         $v1, $t9, 3
    ctx->pc = 0x127e24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x127e28: 0x3031821  addu        $v1, $t8, $v1
    ctx->pc = 0x127e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x127e2c: 0x24660030  addiu       $a2, $v1, 0x30
    ctx->pc = 0x127e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x127e30: 0x8c63003c  lw          $v1, 0x3C($v1)
    ctx->pc = 0x127e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x127e34: 0x1066000a  beq         $v1, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x127E34u;
    {
        const bool branch_taken_0x127e34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x127e34) {
            ctx->pc = 0x127E60u;
            goto label_127e60;
        }
    }
    ctx->pc = 0x127E3Cu;
    // 0x127e3c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x127e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x127e40: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x127e40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x127e44: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x127e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x127e48: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x127e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x127e4c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x127e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x127e50: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x127e50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x127e54: 0xacc5000c  sw          $a1, 0xC($a2)
    ctx->pc = 0x127e54u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 5));
    // 0x127e58: 0x1000014e  b           . + 4 + (0x14E << 2)
    ctx->pc = 0x127E58u;
    {
        const bool branch_taken_0x127e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E58u;
        // 0x127e5c: 0xaca60008  sw          $a2, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127e58) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x127E60u;
label_127e60:
    // 0x127e60: 0x8f0a0044  lw          $t2, 0x44($t8)
    ctx->pc = 0x127e60u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 68)));
label_127e64:
    // 0x127e64: 0x27080038  addiu       $t0, $t8, 0x38
    ctx->pc = 0x127e64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 24), 56));
    // 0x127e68: 0x11480077  beq         $t2, $t0, . + 4 + (0x77 << 2)
    ctx->pc = 0x127E68u;
    {
        const bool branch_taken_0x127e68 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        ctx->pc = 0x127E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E68u;
        // 0x127e6c: 0x2507000c  addiu       $a3, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127e68) {
            ctx->pc = 0x128048u;
            goto label_128048;
        }
    }
    ctx->pc = 0x127E70u;
    // 0x127e70: 0x24460010  addiu       $a2, $v0, 0x10
    ctx->pc = 0x127e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x127e74: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x127e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x127e78: 0x240e005f  addiu       $t6, $zero, 0x5F
    ctx->pc = 0x127e78u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x127e7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x127e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x127e80: 0x2405fffc  addiu       $a1, $zero, -0x4
    ctx->pc = 0x127e80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_127e84:
    // 0x127e84: 0x8d490004  lw          $t1, 0x4($t2)
    ctx->pc = 0x127e84u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x127e88: 0x2c410100  sltiu       $at, $v0, 0x100
    ctx->pc = 0x127e88u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x127e8c: 0x8d4b000c  lw          $t3, 0xC($t2)
    ctx->pc = 0x127e8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x127e90: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x127E90u;
    {
        const bool branch_taken_0x127e90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x127E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127E90u;
        // 0x127e94: 0x1256824  and         $t5, $t1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 9) & GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127e90) {
            ctx->pc = 0x127FDCu;
            goto label_127fdc;
        }
    }
    ctx->pc = 0x127E98u;
    // 0x127e98: 0x15680050  bne         $t3, $t0, . + 4 + (0x50 << 2)
    ctx->pc = 0x127E98u;
    {
        const bool branch_taken_0x127e98 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 8));
        if (branch_taken_0x127e98) {
            ctx->pc = 0x127FDCu;
            goto label_127fdc;
        }
    }
    ctx->pc = 0x127EA0u;
    // 0x127ea0: 0x8f090034  lw          $t1, 0x34($t8)
    ctx->pc = 0x127ea0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 52)));
    // 0x127ea4: 0x1549004d  bne         $t2, $t1, . + 4 + (0x4D << 2)
    ctx->pc = 0x127EA4u;
    {
        const bool branch_taken_0x127ea4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 9));
        if (branch_taken_0x127ea4) {
            ctx->pc = 0x127FDCu;
            goto label_127fdc;
        }
    }
    ctx->pc = 0x127EACu;
    // 0x127eac: 0xcd082b  sltu        $at, $a2, $t5
    ctx->pc = 0x127eacu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x127eb0: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
    ctx->pc = 0x127EB0u;
    {
        const bool branch_taken_0x127eb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127eb0) {
            ctx->pc = 0x127FDCu;
            goto label_127fdc;
        }
    }
    ctx->pc = 0x127EB8u;
    // 0x127eb8: 0x1423021  addu        $a2, $t2, $v0
    ctx->pc = 0x127eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x127ebc: 0x1a24823  subu        $t1, $t5, $v0
    ctx->pc = 0x127ebcu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x127ec0: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x127ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x127ec4: 0x34450001  ori         $a1, $v0, 0x1
    ctx->pc = 0x127ec4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x127ec8: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x127ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x127ecc: 0x35240001  ori         $a0, $t1, 0x1
    ctx->pc = 0x127eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)1);
    // 0x127ed0: 0xaf060034  sw          $a2, 0x34($t8)
    ctx->pc = 0x127ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 52), GPR_U32(ctx, 6));
    // 0x127ed4: 0xc91821  addu        $v1, $a2, $t1
    ctx->pc = 0x127ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x127ed8: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x127ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x127edc: 0x25420008  addiu       $v0, $t2, 0x8
    ctx->pc = 0x127edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x127ee0: 0xacc8000c  sw          $t0, 0xC($a2)
    ctx->pc = 0x127ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 8));
    // 0x127ee4: 0xad450004  sw          $a1, 0x4($t2)
    ctx->pc = 0x127ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 5));
    // 0x127ee8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x127ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x127eec: 0x10000129  b           . + 4 + (0x129 << 2)
    ctx->pc = 0x127EECu;
    {
        const bool branch_taken_0x127eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127EECu;
        // 0x127ef0: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127eec) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x127EF4u;
label_127ef4:
    // 0x127ef4: 0x8f060030  lw          $a2, 0x30($t8)
    ctx->pc = 0x127ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 48)));
label_127ef8:
    // 0x127ef8: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x127ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x127efc: 0x24430010  addiu       $v1, $v0, 0x10
    ctx->pc = 0x127efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x127f00: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x127f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x127f04: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x127f04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x127f08: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x127f08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x127f0c: 0x5460011e  bnel        $v1, $zero, . + 4 + (0x11E << 2)
    ctx->pc = 0x127F0Cu;
    {
        const bool branch_taken_0x127f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x127f0c) {
            ctx->pc = 0x127F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127F0Cu;
            // 0x127f10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128388u;
            goto label_128388;
        }
    }
    ctx->pc = 0x127F14u;
    // 0x127f14: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x127f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x127f18: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x127f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x127f1c: 0xaf030030  sw          $v1, 0x30($t8)
    ctx->pc = 0x127f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 48), GPR_U32(ctx, 3));
    // 0x127f20: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x127f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x127f24: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x127f24u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x127f28: 0x34820001  ori         $v0, $a0, 0x1
    ctx->pc = 0x127f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x127f2c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x127f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x127f30: 0x10000118  b           . + 4 + (0x118 << 2)
    ctx->pc = 0x127F30u;
    {
        const bool branch_taken_0x127f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127F30u;
        // 0x127f34: 0x24c20008  addiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127f30) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x127F38u;
label_127f38:
    // 0x127f38: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x127F38u;
    {
        const bool branch_taken_0x127f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127F38u;
        // 0x127f3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127f38) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x127F40u;
label_127f40:
    // 0x127f40: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x127f40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x127f44: 0xe1082b  sltu        $at, $a3, $at
    ctx->pc = 0x127f44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x127f48: 0x5020001c  beql        $at, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x127F48u;
    {
        const bool branch_taken_0x127f48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127f48) {
            ctx->pc = 0x127F4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127F48u;
            // 0x127f4c: 0x2419005f  addiu       $t9, $zero, 0x5F (Delay Slot)
            SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
            ctx->in_delay_slot = false;
            ctx->pc = 0x127FBCu;
            goto label_127fbc;
        }
    }
    ctx->pc = 0x127F50u;
    // 0x127f50: 0x24e5ff00  addiu       $a1, $a3, -0x100
    ctx->pc = 0x127f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967040));
    // 0x127f54: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x127f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x127f58: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x127f58u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x127f5c: 0x30a60008  andi        $a2, $a1, 0x8
    ctx->pc = 0x127f5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x127f60: 0xc73804  sllv        $a3, $a3, $a2
    ctx->pc = 0x127f60u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 6) & 0x1F));
    // 0x127f64: 0x24e5f000  addiu       $a1, $a3, -0x1000
    ctx->pc = 0x127f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963200));
    // 0x127f68: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x127f68u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x127f6c: 0x30a50004  andi        $a1, $a1, 0x4
    ctx->pc = 0x127f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x127f70: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x127f70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x127f74: 0xa73804  sllv        $a3, $a3, $a1
    ctx->pc = 0x127f74u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 5) & 0x1F));
    // 0x127f78: 0x24e5c000  addiu       $a1, $a3, -0x4000
    ctx->pc = 0x127f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950912));
    // 0x127f7c: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x127f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x127f80: 0x30a50002  andi        $a1, $a1, 0x2
    ctx->pc = 0x127f80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x127f84: 0xc53021  addu        $a2, $a2, $a1
    ctx->pc = 0x127f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x127f88: 0xa72804  sllv        $a1, $a3, $a1
    ctx->pc = 0x127f88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 5) & 0x1F));
    // 0x127f8c: 0x862023  subu        $a0, $a0, $a2
    ctx->pc = 0x127f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x127f90: 0x53382  srl         $a2, $a1, 14
    ctx->pc = 0x127f90u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
    // 0x127f94: 0x62842  srl         $a1, $a2, 1
    ctx->pc = 0x127f94u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x127f98: 0xa02827  not         $a1, $a1
    ctx->pc = 0x127f98u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 5) | GPR_U64(ctx, 0)));
    // 0x127f9c: 0xc52824  and         $a1, $a2, $a1
    ctx->pc = 0x127f9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 5));
    // 0x127fa0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x127fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x127fa4: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x127fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x127fa8: 0x24840006  addiu       $a0, $a0, 0x6
    ctx->pc = 0x127fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
    // 0x127fac: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x127facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x127fb0: 0x822006  srlv        $a0, $v0, $a0
    ctx->pc = 0x127fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x127fb4: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x127fb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x127fb8: 0xa4c821  addu        $t9, $a1, $a0
    ctx->pc = 0x127fb8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_127fbc:
    // 0x127fbc: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x127fbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x127fc0: 0x1060ffa7  beqz        $v1, . + 4 + (-0x59 << 2)
    ctx->pc = 0x127FC0u;
    {
        const bool branch_taken_0x127fc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x127fc0) {
            ctx->pc = 0x127E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127e60;
        }
    }
    ctx->pc = 0x127FC8u;
    // 0x127fc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x127fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x127fcc: 0xc049e34  jal         func_1278D0
    ctx->pc = 0x127FCCu;
    SET_GPR_U32(ctx, 31, 0x127FD4u);
    ctx->pc = 0x127FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x127FCCu;
    // 0x127fd0: 0x300282d  daddu       $a1, $t8, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1278D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1278D0u, 0x127FCCu, 0x127FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x127FD4u;
label_127fd4:
    // 0x127fd4: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x127FD4u;
    {
        const bool branch_taken_0x127fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x127FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127FD4u;
        // 0x127fd8: 0x8f0a0044  lw          $t2, 0x44($t8) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127fd4) {
            ctx->pc = 0x127E64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127e64;
        }
    }
    ctx->pc = 0x127FDCu;
label_127fdc:
    // 0x127fdc: 0xaceb0000  sw          $t3, 0x0($a3)
    ctx->pc = 0x127fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 11));
    // 0x127fe0: 0x11a20049  beq         $t5, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x127FE0u;
    {
        const bool branch_taken_0x127fe0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x127FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x127FE0u;
        // 0x127fe4: 0xad680008  sw          $t0, 0x8($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x127fe0) {
            ctx->pc = 0x128108u;
            goto label_128108;
        }
    }
    ctx->pc = 0x127FE8u;
    // 0x127fe8: 0x2da10100  sltiu       $at, $t5, 0x100
    ctx->pc = 0x127fe8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x127fec: 0x5020004c  beql        $at, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x127FECu;
    {
        const bool branch_taken_0x127fec = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x127fec) {
            ctx->pc = 0x127FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x127FECu;
            // 0x127ff0: 0xd6202  srl         $t4, $t5, 8 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128120u;
            goto label_128120;
        }
    }
    ctx->pc = 0x127FF4u;
    // 0x127ff4: 0xd60c2  srl         $t4, $t5, 3
    ctx->pc = 0x127ff4u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 13), 3));
    // 0x127ff8: 0xc48c0  sll         $t1, $t4, 3
    ctx->pc = 0x127ff8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x127ffc: 0x3095821  addu        $t3, $t8, $t1
    ctx->pc = 0x127ffcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 9)));
    // 0x128000: 0x25690030  addiu       $t1, $t3, 0x30
    ctx->pc = 0x128000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 48));
    // 0x128004: 0x8d6b0038  lw          $t3, 0x38($t3)
    ctx->pc = 0x128004u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 56)));
label_128008:
    // 0x128008: 0x318d001f  andi        $t5, $t4, 0x1F
    ctx->pc = 0x128008u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)31);
    // 0x12800c: 0xc6143  sra         $t4, $t4, 5
    ctx->pc = 0x12800cu;
    SET_GPR_S32(ctx, 12, SRA32(GPR_S32(ctx, 12), 5));
    // 0x128010: 0x1a47804  sllv        $t7, $a0, $t5
    ctx->pc = 0x128010u;
    SET_GPR_S32(ctx, 15, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 13) & 0x1F));
    // 0x128014: 0xc6080  sll         $t4, $t4, 2
    ctx->pc = 0x128014u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), 2));
    // 0x128018: 0x30c6821  addu        $t5, $t8, $t4
    ctx->pc = 0x128018u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 12)));
    // 0x12801c: 0x8dac0338  lw          $t4, 0x338($t5)
    ctx->pc = 0x12801cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 824)));
    // 0x128020: 0x18f6025  or          $t4, $t4, $t7
    ctx->pc = 0x128020u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 15));
    // 0x128024: 0xadac0338  sw          $t4, 0x338($t5)
    ctx->pc = 0x128024u;
    WRITE32(ADD32(GPR_U32(ctx, 13), 824), GPR_U32(ctx, 12));
    // 0x128028: 0xad49000c  sw          $t1, 0xC($t2)
    ctx->pc = 0x128028u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 9));
    // 0x12802c: 0xad4b0008  sw          $t3, 0x8($t2)
    ctx->pc = 0x12802cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 11));
    // 0x128030: 0xad6a000c  sw          $t2, 0xC($t3)
    ctx->pc = 0x128030u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 10));
    // 0x128034: 0xad2a0008  sw          $t2, 0x8($t1)
    ctx->pc = 0x128034u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 10));
    // 0x128038: 0x8cea0000  lw          $t2, 0x0($a3)
    ctx->pc = 0x128038u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12803c: 0x1548ff91  bne         $t2, $t0, . + 4 + (-0x6F << 2)
    ctx->pc = 0x12803Cu;
    {
        const bool branch_taken_0x12803c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 8));
        if (branch_taken_0x12803c) {
            ctx->pc = 0x127E84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127e84;
        }
    }
    ctx->pc = 0x128044u;
    // 0x128044: 0x0  nop
    ctx->pc = 0x128044u;
    // NOP
label_128048:
    // 0x128048: 0x2c410100  sltiu       $at, $v0, 0x100
    ctx->pc = 0x128048u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x12804c: 0x10200076  beqz        $at, . + 4 + (0x76 << 2)
    ctx->pc = 0x12804Cu;
    {
        const bool branch_taken_0x12804c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12804c) {
            ctx->pc = 0x128228u;
            goto label_128228;
        }
    }
    ctx->pc = 0x128054u;
label_128054:
    // 0x128054: 0x27290001  addiu       $t1, $t9, 0x1
    ctx->pc = 0x128054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
label_128058:
    // 0x128058: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x128058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12805c: 0x920c0  sll         $a0, $t1, 3
    ctx->pc = 0x12805cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x128060: 0x91942  srl         $v1, $t1, 5
    ctx->pc = 0x128060u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 9), 5));
    // 0x128064: 0x3043021  addu        $a2, $t8, $a0
    ctx->pc = 0x128064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x128068: 0x35180  sll         $t2, $v1, 6
    ctx->pc = 0x128068u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x12806c: 0x3124001f  andi        $a0, $t1, 0x1F
    ctx->pc = 0x12806cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)31);
    // 0x128070: 0x856804  sllv        $t5, $a1, $a0
    ctx->pc = 0x128070u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x128074: 0x24c90030  addiu       $t1, $a2, 0x30
    ctx->pc = 0x128074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 48));
    // 0x128078: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x128078u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12807c: 0x985821  addu        $t3, $a0, $t8
    ctx->pc = 0x12807cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 24)));
    // 0x128080: 0x8d6c0338  lw          $t4, 0x338($t3)
    ctx->pc = 0x128080u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 824)));
label_128084:
    // 0x128084: 0x18d082b  sltu        $at, $t4, $t5
    ctx->pc = 0x128084u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x128088: 0x10200091  beqz        $at, . + 4 + (0x91 << 2)
    ctx->pc = 0x128088u;
    {
        const bool branch_taken_0x128088 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x128088) {
            ctx->pc = 0x1282D0u;
            goto label_1282d0;
        }
    }
    ctx->pc = 0x128090u;
label_128090:
    // 0x128090: 0x160202d  daddu       $a0, $t3, $zero
    ctx->pc = 0x128090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128094: 0x0  nop
    ctx->pc = 0x128094u;
    // NOP
label_128098:
    // 0x128098: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x128098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12809c: 0x2c610003  sltiu       $at, $v1, 0x3
    ctx->pc = 0x12809cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1280a0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1280a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1280a4: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1280a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1280a8: 0x1020ff92  beqz        $at, . + 4 + (-0x6E << 2)
    ctx->pc = 0x1280A8u;
    {
        const bool branch_taken_0x1280a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1280ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1280A8u;
        // 0x1280ac: 0x254a0040  addiu       $t2, $t2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1280a8) {
            ctx->pc = 0x127EF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_127ef4;
        }
    }
    ctx->pc = 0x1280B0u;
    // 0x1280b0: 0x8c8c0338  lw          $t4, 0x338($a0)
    ctx->pc = 0x1280b0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 824)));
    // 0x1280b4: 0x1180fff8  beqz        $t4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1280B4u;
    {
        const bool branch_taken_0x1280b4 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        if (branch_taken_0x1280b4) {
            ctx->pc = 0x128098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128098;
        }
    }
    ctx->pc = 0x1280BCu;
    // 0x1280bc: 0xa2080  sll         $a0, $t2, 2
    ctx->pc = 0x1280bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 10), 2));
    // 0x1280c0: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x1280c0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1280c4: 0x3042021  addu        $a0, $t8, $a0
    ctx->pc = 0x1280c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x1280c8: 0x24890030  addiu       $t1, $a0, 0x30
    ctx->pc = 0x1280c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x1280cc: 0x0  nop
    ctx->pc = 0x1280ccu;
    // NOP
label_1280d0:
    // 0x1280d0: 0x1ac2024  and         $a0, $t5, $t4
    ctx->pc = 0x1280d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1280d4: 0x14800082  bnez        $a0, . + 4 + (0x82 << 2)
    ctx->pc = 0x1280D4u;
    {
        const bool branch_taken_0x1280d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1280d4) {
            ctx->pc = 0x1282E0u;
            goto label_1282e0;
        }
    }
    ctx->pc = 0x1280DCu;
    // 0x1280dc: 0x0  nop
    ctx->pc = 0x1280dcu;
    // NOP
label_1280e0:
    // 0x1280e0: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1280e0u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1280e4: 0x1ac2024  and         $a0, $t5, $t4
    ctx->pc = 0x1280e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) & GPR_U64(ctx, 12));
    // 0x1280e8: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1280e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1280ec: 0x0  nop
    ctx->pc = 0x1280ecu;
    // NOP
    // 0x1280f0: 0x0  nop
    ctx->pc = 0x1280f0u;
    // NOP
    // 0x1280f4: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1280F4u;
    {
        const bool branch_taken_0x1280f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1280f4) {
            ctx->pc = 0x1280E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1280e0;
        }
    }
    ctx->pc = 0x1280FCu;
    // 0x1280fc: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x1280FCu;
    {
        const bool branch_taken_0x1280fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1280fc) {
            ctx->pc = 0x1282E0u;
            goto label_1282e0;
        }
    }
    ctx->pc = 0x128104u;
    // 0x128104: 0x0  nop
    ctx->pc = 0x128104u;
    // NOP
label_128108:
    // 0x128108: 0x14d2021  addu        $a0, $t2, $t5
    ctx->pc = 0x128108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 13)));
    // 0x12810c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x12810cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x128110: 0x25420008  addiu       $v0, $t2, 0x8
    ctx->pc = 0x128110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x128114: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x128114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x128118: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x128118u;
    {
        const bool branch_taken_0x128118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128118u;
        // 0x12811c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128118) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x128120u;
label_128120:
    // 0x128120: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x128120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x128124: 0x181082b  sltu        $at, $t4, $at
    ctx->pc = 0x128124u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 1)) ? 1 : 0);
    // 0x128128: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x128128u;
    {
        const bool branch_taken_0x128128 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x128128) {
            ctx->pc = 0x128218u;
            goto label_128218;
        }
    }
    ctx->pc = 0x128130u;
    // 0x128130: 0x2589ff00  addiu       $t1, $t4, -0x100
    ctx->pc = 0x128130u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 4294967040));
    // 0x128134: 0x94c02  srl         $t1, $t1, 16
    ctx->pc = 0x128134u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x128138: 0x312b0008  andi        $t3, $t1, 0x8
    ctx->pc = 0x128138u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)8);
    // 0x12813c: 0x16c6004  sllv        $t4, $t4, $t3
    ctx->pc = 0x12813cu;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 11) & 0x1F));
    // 0x128140: 0x2589f000  addiu       $t1, $t4, -0x1000
    ctx->pc = 0x128140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 4294963200));
    // 0x128144: 0x94c02  srl         $t1, $t1, 16
    ctx->pc = 0x128144u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x128148: 0x31290004  andi        $t1, $t1, 0x4
    ctx->pc = 0x128148u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)4);
    // 0x12814c: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x12814cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x128150: 0x12c6004  sllv        $t4, $t4, $t1
    ctx->pc = 0x128150u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 9) & 0x1F));
    // 0x128154: 0x2589c000  addiu       $t1, $t4, -0x4000
    ctx->pc = 0x128154u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 12), 4294950912));
    // 0x128158: 0x94c02  srl         $t1, $t1, 16
    ctx->pc = 0x128158u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 9), 16));
    // 0x12815c: 0x31290002  andi        $t1, $t1, 0x2
    ctx->pc = 0x12815cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)2);
    // 0x128160: 0x1695821  addu        $t3, $t3, $t1
    ctx->pc = 0x128160u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x128164: 0x12c4804  sllv        $t1, $t4, $t1
    ctx->pc = 0x128164u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), GPR_U32(ctx, 9) & 0x1F));
    // 0x128168: 0x96382  srl         $t4, $t1, 14
    ctx->pc = 0x128168u;
    SET_GPR_S32(ctx, 12, (int32_t)SRL32(GPR_U32(ctx, 9), 14));
    // 0x12816c: 0x6b4823  subu        $t1, $v1, $t3
    ctx->pc = 0x12816cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x128170: 0xc5842  srl         $t3, $t4, 1
    ctx->pc = 0x128170u;
    SET_GPR_S32(ctx, 11, (int32_t)SRL32(GPR_U32(ctx, 12), 1));
    // 0x128174: 0x1605827  not         $t3, $t3
    ctx->pc = 0x128174u;
    SET_GPR_U64(ctx, 11, ~(GPR_U64(ctx, 11) | GPR_U64(ctx, 0)));
    // 0x128178: 0x18b5824  and         $t3, $t4, $t3
    ctx->pc = 0x128178u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 12) & GPR_U64(ctx, 11));
    // 0x12817c: 0x12b4821  addu        $t1, $t1, $t3
    ctx->pc = 0x12817cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 11)));
    // 0x128180: 0x95880  sll         $t3, $t1, 2
    ctx->pc = 0x128180u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x128184: 0x25290006  addiu       $t1, $t1, 0x6
    ctx->pc = 0x128184u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 6));
    // 0x128188: 0x256b0020  addiu       $t3, $t3, 0x20
    ctx->pc = 0x128188u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 32));
    // 0x12818c: 0x12d4806  srlv        $t1, $t5, $t1
    ctx->pc = 0x12818cu;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 13), GPR_U32(ctx, 9) & 0x1F));
    // 0x128190: 0x31290003  andi        $t1, $t1, 0x3
    ctx->pc = 0x128190u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)3);
    // 0x128194: 0x1696021  addu        $t4, $t3, $t1
    ctx->pc = 0x128194u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
label_128198:
    // 0x128198: 0xc48c0  sll         $t1, $t4, 3
    ctx->pc = 0x128198u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x12819c: 0x3095821  addu        $t3, $t8, $t1
    ctx->pc = 0x12819cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 9)));
    // 0x1281a0: 0x25690030  addiu       $t1, $t3, 0x30
    ctx->pc = 0x1281a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 48));
    // 0x1281a4: 0x8d6b0038  lw          $t3, 0x38($t3)
    ctx->pc = 0x1281a4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 56)));
    // 0x1281a8: 0x1169ff97  beq         $t3, $t1, . + 4 + (-0x69 << 2)
    ctx->pc = 0x1281A8u;
    {
        const bool branch_taken_0x1281a8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 9));
        if (branch_taken_0x1281a8) {
            ctx->pc = 0x128008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128008;
        }
    }
    ctx->pc = 0x1281B0u;
    // 0x1281b0: 0x8d31000c  lw          $s1, 0xC($t1)
    ctx->pc = 0x1281b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1281b4: 0x8e2f0004  lw          $t7, 0x4($s1)
    ctx->pc = 0x1281b4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1281b8: 0x1af082b  sltu        $at, $t5, $t7
    ctx->pc = 0x1281b8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 15)) ? 1 : 0);
    // 0x1281bc: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1281BCu;
    {
        const bool branch_taken_0x1281bc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1281bc) {
            ctx->pc = 0x1281D0u;
            goto label_1281d0;
        }
    }
    ctx->pc = 0x1281C4u;
    // 0x1281c4: 0x120582d  daddu       $t3, $t1, $zero
    ctx->pc = 0x1281c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1281c8: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x1281C8u;
    {
        const bool branch_taken_0x1281c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1281CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1281C8u;
        // 0x1281cc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1281c8) {
            ctx->pc = 0x128008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128008;
        }
    }
    ctx->pc = 0x1281D0u;
label_1281d0:
    // 0x1281d0: 0x2daf0100  sltiu       $t7, $t5, 0x100
    ctx->pc = 0x1281d0u;
    SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x1281d4: 0x15e0ff8c  bnez        $t7, . + 4 + (-0x74 << 2)
    ctx->pc = 0x1281D4u;
    {
        const bool branch_taken_0x1281d4 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        if (branch_taken_0x1281d4) {
            ctx->pc = 0x128008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128008;
        }
    }
    ctx->pc = 0x1281DCu;
    // 0x1281dc: 0x8d690004  lw          $t1, 0x4($t3)
    ctx->pc = 0x1281dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1281e0: 0x35ad0001  ori         $t5, $t5, 0x1
    ctx->pc = 0x1281e0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)1);
    // 0x1281e4: 0x1a9082b  sltu        $at, $t5, $t1
    ctx->pc = 0x1281e4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1281e8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x1281E8u;
    {
        const bool branch_taken_0x1281e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1281e8) {
            ctx->pc = 0x128220u;
            goto label_128220;
        }
    }
    ctx->pc = 0x1281F0u;
label_1281f0:
    // 0x1281f0: 0x8d6b0008  lw          $t3, 0x8($t3)
    ctx->pc = 0x1281f0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1281f4: 0x8d690004  lw          $t1, 0x4($t3)
    ctx->pc = 0x1281f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1281f8: 0x1a9482b  sltu        $t1, $t5, $t1
    ctx->pc = 0x1281f8u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x1281fc: 0x0  nop
    ctx->pc = 0x1281fcu;
    // NOP
    // 0x128200: 0x0  nop
    ctx->pc = 0x128200u;
    // NOP
    // 0x128204: 0x1520fffa  bnez        $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x128204u;
    {
        const bool branch_taken_0x128204 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x128204) {
            ctx->pc = 0x1281F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1281f0;
        }
    }
    ctx->pc = 0x12820Cu;
    // 0x12820c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12820Cu;
    {
        const bool branch_taken_0x12820c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12820c) {
            ctx->pc = 0x128220u;
            goto label_128220;
        }
    }
    ctx->pc = 0x128214u;
    // 0x128214: 0x0  nop
    ctx->pc = 0x128214u;
    // NOP
label_128218:
    // 0x128218: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x128218u;
    {
        const bool branch_taken_0x128218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128218u;
        // 0x12821c: 0x1c0602d  daddu       $t4, $t6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128218) {
            ctx->pc = 0x128198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128198;
        }
    }
    ctx->pc = 0x128220u;
label_128220:
    // 0x128220: 0x1000ff79  b           . + 4 + (-0x87 << 2)
    ctx->pc = 0x128220u;
    {
        const bool branch_taken_0x128220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128220u;
        // 0x128224: 0x8d69000c  lw          $t1, 0xC($t3) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128220) {
            ctx->pc = 0x128008u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128008;
        }
    }
    ctx->pc = 0x128228u;
label_128228:
    // 0x128228: 0x1918c0  sll         $v1, $t9, 3
    ctx->pc = 0x128228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 25), 3));
    // 0x12822c: 0x3031821  addu        $v1, $t8, $v1
    ctx->pc = 0x12822cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x128230: 0x8c6a003c  lw          $t2, 0x3C($v1)
    ctx->pc = 0x128230u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x128234: 0x24650030  addiu       $a1, $v1, 0x30
    ctx->pc = 0x128234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x128238: 0x1145ff86  beq         $t2, $a1, . + 4 + (-0x7A << 2)
    ctx->pc = 0x128238u;
    {
        const bool branch_taken_0x128238 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 5));
        if (branch_taken_0x128238) {
            ctx->pc = 0x128054u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128054;
        }
    }
    ctx->pc = 0x128240u;
    // 0x128240: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x128240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_128244:
    // 0x128244: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x128244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x128248: 0x643024  and         $a2, $v1, $a0
    ctx->pc = 0x128248u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x12824c: 0xc2182b  sltu        $v1, $a2, $v0
    ctx->pc = 0x12824cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x128250: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x128250u;
    {
        const bool branch_taken_0x128250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x128250) {
            ctx->pc = 0x128254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128250u;
            // 0x128254: 0x8d4a000c  lw          $t2, 0xC($t2) (Delay Slot)
            SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1282A8u;
            goto label_1282a8;
        }
    }
    ctx->pc = 0x128258u;
    // 0x128258: 0x8d450008  lw          $a1, 0x8($t2)
    ctx->pc = 0x128258u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x12825c: 0xc24823  subu        $t1, $a2, $v0
    ctx->pc = 0x12825cu;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x128260: 0x8d44000c  lw          $a0, 0xC($t2)
    ctx->pc = 0x128260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x128264: 0x2d230010  sltiu       $v1, $t1, 0x10
    ctx->pc = 0x128264u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x128268: 0xaca4000c  sw          $a0, 0xC($a1)
    ctx->pc = 0x128268u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
    // 0x12826c: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x12826Cu;
    {
        const bool branch_taken_0x12826c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x128270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12826Cu;
        // 0x128270: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12826c) {
            ctx->pc = 0x1282B8u;
            goto label_1282b8;
        }
    }
    ctx->pc = 0x128274u;
    // 0x128274: 0x1423021  addu        $a2, $t2, $v0
    ctx->pc = 0x128274u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x128278: 0x34450001  ori         $a1, $v0, 0x1
    ctx->pc = 0x128278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x12827c: 0xad060008  sw          $a2, 0x8($t0)
    ctx->pc = 0x12827cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 6));
    // 0x128280: 0x35240001  ori         $a0, $t1, 0x1
    ctx->pc = 0x128280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)1);
    // 0x128284: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x128284u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x128288: 0xc91821  addu        $v1, $a2, $t1
    ctx->pc = 0x128288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x12828c: 0xacc80008  sw          $t0, 0x8($a2)
    ctx->pc = 0x12828cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 8));
    // 0x128290: 0x25420008  addiu       $v0, $t2, 0x8
    ctx->pc = 0x128290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x128294: 0xacc8000c  sw          $t0, 0xC($a2)
    ctx->pc = 0x128294u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 8));
    // 0x128298: 0xad450004  sw          $a1, 0x4($t2)
    ctx->pc = 0x128298u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 5));
    // 0x12829c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x12829cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
    // 0x1282a0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1282A0u;
    {
        const bool branch_taken_0x1282a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1282A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1282A0u;
        // 0x1282a4: 0xac690000  sw          $t1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1282a0) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x1282A8u;
label_1282a8:
    // 0x1282a8: 0x1545ffe6  bne         $t2, $a1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1282A8u;
    {
        const bool branch_taken_0x1282a8 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 5));
        if (branch_taken_0x1282a8) {
            ctx->pc = 0x128244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128244;
        }
    }
    ctx->pc = 0x1282B0u;
    // 0x1282b0: 0x1000ff69  b           . + 4 + (-0x97 << 2)
    ctx->pc = 0x1282B0u;
    {
        const bool branch_taken_0x1282b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1282B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1282B0u;
        // 0x1282b4: 0x27290001  addiu       $t1, $t9, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1282b0) {
            ctx->pc = 0x128058u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128058;
        }
    }
    ctx->pc = 0x1282B8u;
label_1282b8:
    // 0x1282b8: 0x1462021  addu        $a0, $t2, $a2
    ctx->pc = 0x1282b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1282bc: 0x25420008  addiu       $v0, $t2, 0x8
    ctx->pc = 0x1282bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 8));
    // 0x1282c0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x1282c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1282c4: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1282c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1282c8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1282C8u;
    {
        const bool branch_taken_0x1282c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1282CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1282C8u;
        // 0x1282cc: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1282c8) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x1282D0u;
label_1282d0:
    // 0x1282d0: 0x15a0ff7f  bnez        $t5, . + 4 + (-0x81 << 2)
    ctx->pc = 0x1282D0u;
    {
        const bool branch_taken_0x1282d0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x1282d0) {
            ctx->pc = 0x1280D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1280d0;
        }
    }
    ctx->pc = 0x1282D8u;
    // 0x1282d8: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x1282D8u;
    {
        const bool branch_taken_0x1282d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1282d8) {
            ctx->pc = 0x128090u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128090;
        }
    }
    ctx->pc = 0x1282E0u;
label_1282e0:
    // 0x1282e0: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x1282e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x1282e4: 0x14c90008  bne         $a2, $t1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1282E4u;
    {
        const bool branch_taken_0x1282e4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 9));
        if (branch_taken_0x1282e4) {
            ctx->pc = 0x128308u;
            goto label_128308;
        }
    }
    ctx->pc = 0x1282ECu;
    // 0x1282ec: 0x1a02027  not         $a0, $t5
    ctx->pc = 0x1282ecu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 13) | GPR_U64(ctx, 0)));
    // 0x1282f0: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x1282f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x1282f4: 0x1846024  and         $t4, $t4, $a0
    ctx->pc = 0x1282f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) & GPR_U64(ctx, 4));
    // 0x1282f8: 0xd6840  sll         $t5, $t5, 1
    ctx->pc = 0x1282f8u;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 13), 1));
    // 0x1282fc: 0x1000ff61  b           . + 4 + (-0x9F << 2)
    ctx->pc = 0x1282FCu;
    {
        const bool branch_taken_0x1282fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1282FCu;
        // 0x128300: 0xad6c0338  sw          $t4, 0x338($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 824), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1282fc) {
            ctx->pc = 0x128084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128084;
        }
    }
    ctx->pc = 0x128304u;
    // 0x128304: 0x0  nop
    ctx->pc = 0x128304u;
    // NOP
label_128308:
    // 0x128308: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x128308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x12830c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x12830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x128310: 0x2404fffc  addiu       $a0, $zero, -0x4
    ctx->pc = 0x128310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x128314: 0xa42024  and         $a0, $a1, $a0
    ctx->pc = 0x128314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x128318: 0xad23000c  sw          $v1, 0xC($t1)
    ctx->pc = 0x128318u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 3));
    // 0x12831c: 0x822823  subu        $a1, $a0, $v0
    ctx->pc = 0x12831cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x128320: 0xac690008  sw          $t1, 0x8($v1)
    ctx->pc = 0x128320u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 9));
    // 0x128324: 0x2ca30010  sltiu       $v1, $a1, 0x10
    ctx->pc = 0x128324u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x128328: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x128328u;
    {
        const bool branch_taken_0x128328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x128328) {
            ctx->pc = 0x12832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128328u;
            // 0x12832c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12836Cu;
            goto label_12836c;
        }
    }
    ctx->pc = 0x128330u;
    // 0x128330: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x128330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x128334: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x128334u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x128338: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x128338u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x12833c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x12833cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x128340: 0xac880008  sw          $t0, 0x8($a0)
    ctx->pc = 0x128340u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 8));
    // 0x128344: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x128344u;
    {
        const bool branch_taken_0x128344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x128348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128344u;
        // 0x128348: 0xac88000c  sw          $t0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128344) {
            ctx->pc = 0x128380u;
            goto label_128380;
        }
    }
    ctx->pc = 0x12834Cu;
label_12834c:
    // 0x12834c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x12834cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x128350: 0x34a30001  ori         $v1, $a1, 0x1
    ctx->pc = 0x128350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1);
    // 0x128354: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x128354u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x128358: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x128358u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x12835c: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x12835cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x128360: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x128360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x128364: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x128364u;
    {
        const bool branch_taken_0x128364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128364u;
        // 0x128368: 0xac650000  sw          $a1, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128364) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x12836Cu;
label_12836c:
    // 0x12836c: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x12836cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x128370: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x128370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x128374: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x128374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x128378: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x128378u;
    {
        const bool branch_taken_0x128378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128378u;
        // 0x12837c: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128378) {
            ctx->pc = 0x128394u;
            goto label_128394;
        }
    }
    ctx->pc = 0x128380u;
label_128380:
    // 0x128380: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x128380u;
    {
        const bool branch_taken_0x128380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128380u;
        // 0x128384: 0xaf040034  sw          $a0, 0x34($t8) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 24), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128380) {
            ctx->pc = 0x12834Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12834c;
        }
    }
    ctx->pc = 0x128388u;
label_128388:
    // 0x128388: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x128388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12838c: 0xc04a0ec  jal         func_1283B0
    ctx->pc = 0x12838Cu;
    SET_GPR_U32(ctx, 31, 0x128394u);
    ctx->pc = 0x128390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12838Cu;
    // 0x128390: 0x300302d  daddu       $a2, $t8, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1283B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1283B0u, 0x12838Cu, 0x128394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128394u;
label_128394:
    // 0x128394: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x128394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128398: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12839c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12839cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1283a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1283A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1283A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1283A0u;
        // 0x1283a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1283A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1283A8u;
    // 0x1283a8: 0x0  nop
    ctx->pc = 0x1283a8u;
    // NOP
    // 0x1283ac: 0x0  nop
    ctx->pc = 0x1283acu;
    // NOP
    ctx->pc = 0x1283b0u;
}
