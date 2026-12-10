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

// Function: sub_00224D50
// Address: 0x224d50 - 0x225b30
void sub_00224D50_0x224d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224D50_0x224d50");
#endif

    switch (ctx->pc) {
        case 0x224dc0u: goto label_224dc0;
        case 0x224dd8u: goto label_224dd8;
        case 0x224de0u: goto label_224de0;
        case 0x224df8u: goto label_224df8;
        case 0x224e3cu: goto label_224e3c;
        case 0x224ea4u: goto label_224ea4;
        case 0x224ec0u: goto label_224ec0;
        case 0x224ed0u: goto label_224ed0;
        case 0x224ef0u: goto label_224ef0;
        case 0x224ef8u: goto label_224ef8;
        case 0x224f00u: goto label_224f00;
        case 0x224f08u: goto label_224f08;
        case 0x224f10u: goto label_224f10;
        case 0x224f20u: goto label_224f20;
        case 0x224f38u: goto label_224f38;
        case 0x224fc0u: goto label_224fc0;
        case 0x224fd4u: goto label_224fd4;
        case 0x224fe0u: goto label_224fe0;
        case 0x225060u: goto label_225060;
        case 0x225070u: goto label_225070;
        case 0x225128u: goto label_225128;
        case 0x225150u: goto label_225150;
        case 0x22515cu: goto label_22515c;
        case 0x225180u: goto label_225180;
        case 0x225198u: goto label_225198;
        case 0x2251b8u: goto label_2251b8;
        case 0x2251c0u: goto label_2251c0;
        case 0x225214u: goto label_225214;
        case 0x225350u: goto label_225350;
        case 0x22536cu: goto label_22536c;
        case 0x225378u: goto label_225378;
        case 0x225388u: goto label_225388;
        case 0x2253c8u: goto label_2253c8;
        case 0x22545cu: goto label_22545c;
        case 0x2254a4u: goto label_2254a4;
        case 0x2254acu: goto label_2254ac;
        case 0x2254b8u: goto label_2254b8;
        case 0x225554u: goto label_225554;
        case 0x225560u: goto label_225560;
        case 0x225598u: goto label_225598;
        case 0x2255a0u: goto label_2255a0;
        case 0x2255a8u: goto label_2255a8;
        case 0x2255b4u: goto label_2255b4;
        case 0x2255d8u: goto label_2255d8;
        case 0x2255e0u: goto label_2255e0;
        case 0x2255f8u: goto label_2255f8;
        case 0x225608u: goto label_225608;
        case 0x225664u: goto label_225664;
        case 0x22566cu: goto label_22566c;
        case 0x2256a8u: goto label_2256a8;
        case 0x2256ecu: goto label_2256ec;
        case 0x2256f0u: goto label_2256f0;
        case 0x2256f8u: goto label_2256f8;
        case 0x225704u: goto label_225704;
        case 0x225728u: goto label_225728;
        case 0x225740u: goto label_225740;
        case 0x225748u: goto label_225748;
        case 0x225760u: goto label_225760;
        case 0x225778u: goto label_225778;
        case 0x225788u: goto label_225788;
        case 0x22579cu: goto label_22579c;
        case 0x2257b0u: goto label_2257b0;
        case 0x225830u: goto label_225830;
        case 0x225850u: goto label_225850;
        case 0x225860u: goto label_225860;
        case 0x22587cu: goto label_22587c;
        case 0x225898u: goto label_225898;
        case 0x2258a4u: goto label_2258a4;
        case 0x2258b8u: goto label_2258b8;
        case 0x2258e8u: goto label_2258e8;
        case 0x225900u: goto label_225900;
        case 0x225918u: goto label_225918;
        case 0x225968u: goto label_225968;
        case 0x225978u: goto label_225978;
        case 0x225980u: goto label_225980;
        case 0x225998u: goto label_225998;
        case 0x2259acu: goto label_2259ac;
        case 0x2259c0u: goto label_2259c0;
        case 0x2259ccu: goto label_2259cc;
        case 0x2259e0u: goto label_2259e0;
        case 0x2259fcu: goto label_2259fc;
        case 0x225a30u: goto label_225a30;
        case 0x225a40u: goto label_225a40;
        case 0x225aa0u: goto label_225aa0;
        case 0x225ad0u: goto label_225ad0;
        case 0x225af0u: goto label_225af0;
        case 0x225b14u: goto label_225b14;
        default: break;
    }

    ctx->pc = 0x224d50u;

    // 0x224d50: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x224d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x224d54: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x224d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x224d58: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x224d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x224d5c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x224d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x224d60: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x224d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x224d64: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x224d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x224d68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x224d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x224d6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x224d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x224d70: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x224d70u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x224d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x224d78: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x224d78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224d7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x224d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x224d80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x224d84: 0x8f8383b0  lw          $v1, -0x7C50($gp)
    ctx->pc = 0x224d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x224d88: 0x8f8283ac  lw          $v0, -0x7C54($gp)
    ctx->pc = 0x224d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x224d8c: 0x9070002c  lbu         $s0, 0x2C($v1)
    ctx->pc = 0x224d8cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x224d90: 0x9072002d  lbu         $s2, 0x2D($v1)
    ctx->pc = 0x224d90u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 45)));
    // 0x224d94: 0x2456000c  addiu       $s6, $v0, 0xC
    ctx->pc = 0x224d94u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x224d98: 0x12c00055  beqz        $s6, . + 4 + (0x55 << 2)
    ctx->pc = 0x224D98u;
    {
        const bool branch_taken_0x224d98 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x224D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224D98u;
        // 0x224d9c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224d98) {
            ctx->pc = 0x224EF0u;
            goto label_224ef0;
        }
    }
    ctx->pc = 0x224DA0u;
    // 0x224da0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x224da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x224da4: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x224da4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x224da8: 0x10200053  beqz        $at, . + 4 + (0x53 << 2)
    ctx->pc = 0x224DA8u;
    {
        const bool branch_taken_0x224da8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DA8u;
        // 0x224dac: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224da8) {
            ctx->pc = 0x224EF8u;
            goto label_224ef8;
        }
    }
    ctx->pc = 0x224DB0u;
    // 0x224db0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x224DB0u;
    {
        const bool branch_taken_0x224db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224db0) {
            ctx->pc = 0x224DD8u;
            goto label_224dd8;
        }
    }
    ctx->pc = 0x224DB8u;
    // 0x224db8: 0xc08932c  jal         func_224CB0
    ctx->pc = 0x224DB8u;
    SET_GPR_U32(ctx, 31, 0x224DC0u);
    ctx->pc = 0x224CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224CB0u, 0x224DB8u, 0x224DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224DC0u;
label_224dc0:
    // 0x224dc0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x224dc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x224dc4: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x224dc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x224dc8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x224DC8u;
    {
        const bool branch_taken_0x224dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DC8u;
        // 0x224dcc: 0x97839d28  lhu         $v1, -0x62D8($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224dc8) {
            ctx->pc = 0x224DF8u;
            goto label_224df8;
        }
    }
    ctx->pc = 0x224DD0u;
    // 0x224dd0: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x224DD0u;
    {
        const bool branch_taken_0x224dd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DD0u;
        // 0x224dd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224dd0) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224DD8u;
label_224dd8:
    // 0x224dd8: 0xc0892d8  jal         func_224B60
    ctx->pc = 0x224DD8u;
    SET_GPR_U32(ctx, 31, 0x224DE0u);
    ctx->pc = 0x224B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x224B60u, 0x224DD8u, 0x224DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224DE0u;
label_224de0:
    // 0x224de0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x224de0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x224de4: 0x2e220020  sltiu       $v0, $s1, 0x20
    ctx->pc = 0x224de4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x224de8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224DE8u;
    {
        const bool branch_taken_0x224de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DE8u;
        // 0x224dec: 0x97839d24  lhu         $v1, -0x62DC($gp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941988)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224de8) {
            ctx->pc = 0x224DF8u;
            goto label_224df8;
        }
    }
    ctx->pc = 0x224DF0u;
    // 0x224df0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x224DF0u;
    {
        const bool branch_taken_0x224df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224DF0u;
        // 0x224df4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224df0) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224DF8u;
label_224df8:
    // 0x224df8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x224df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x224dfc: 0x222082b  sltu        $at, $s1, $v0
    ctx->pc = 0x224dfcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x224e00: 0x1020003f  beqz        $at, . + 4 + (0x3F << 2)
    ctx->pc = 0x224E00u;
    {
        const bool branch_taken_0x224e00 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E00u;
        // 0x224e04: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e00) {
            ctx->pc = 0x224F00u;
            goto label_224f00;
        }
    }
    ctx->pc = 0x224E08u;
    // 0x224e08: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x224e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x224e0c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x224E0Cu;
    {
        const bool branch_taken_0x224e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x224E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E0Cu;
        // 0x224e10: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e0c) {
            ctx->pc = 0x224F08u;
            goto label_224f08;
        }
    }
    ctx->pc = 0x224E14u;
    // 0x224e14: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x224e14u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x224e18: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x224e18u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x224e1c: 0x10200032  beqz        $at, . + 4 + (0x32 << 2)
    ctx->pc = 0x224E1Cu;
    {
        const bool branch_taken_0x224e1c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x224E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E1Cu;
        // 0x224e20: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e1c) {
            ctx->pc = 0x224EE8u;
            goto label_224ee8;
        }
    }
    ctx->pc = 0x224E24u;
    // 0x224e24: 0x325e00ff  andi        $fp, $s2, 0xFF
    ctx->pc = 0x224e24u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x224e28: 0x3c110052  lui         $s1, 0x52
    ctx->pc = 0x224e28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)82 << 16));
    // 0x224e2c: 0x3c120052  lui         $s2, 0x52
    ctx->pc = 0x224e2cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)82 << 16));
    // 0x224e30: 0x321700ff  andi        $s7, $s0, 0xFF
    ctx->pc = 0x224e30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x224e34: 0x2652a250  addiu       $s2, $s2, -0x5DB0
    ctx->pc = 0x224e34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294943312));
    // 0x224e38: 0x2631a210  addiu       $s1, $s1, -0x5DF0
    ctx->pc = 0x224e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294943248));
label_224e3c:
    // 0x224e3c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x224e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x224e40: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x224E40u;
    {
        const bool branch_taken_0x224e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224e40) {
            ctx->pc = 0x224E60u;
            goto label_224e60;
        }
    }
    ctx->pc = 0x224E48u;
    // 0x224e48: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x224e48u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x224e4c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x224e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x224e50: 0x2c28021  addu        $s0, $s6, $v0
    ctx->pc = 0x224e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x224e54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x224E54u;
    {
        const bool branch_taken_0x224e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224E54u;
        // 0x224e58: 0x96021556  lhu         $v0, 0x1556($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5462)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224e54) {
            ctx->pc = 0x224E70u;
            goto label_224e70;
        }
    }
    ctx->pc = 0x224E5Cu;
    // 0x224e5c: 0x0  nop
    ctx->pc = 0x224e5cu;
    // NOP
label_224e60:
    // 0x224e60: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x224e60u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x224e64: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x224e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x224e68: 0x2c28021  addu        $s0, $s6, $v0
    ctx->pc = 0x224e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x224e6c: 0x96021558  lhu         $v0, 0x1558($s0)
    ctx->pc = 0x224e6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5464)));
label_224e70:
    // 0x224e70: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x224e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x224e74: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x224e74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x224e78: 0x14430015  bne         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x224E78u;
    {
        const bool branch_taken_0x224e78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x224e78) {
            ctx->pc = 0x224ED0u;
            goto label_224ed0;
        }
    }
    ctx->pc = 0x224E80u;
    // 0x224e80: 0x92021554  lbu         $v0, 0x1554($s0)
    ctx->pc = 0x224e80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5460)));
    // 0x224e84: 0x12e20022  beq         $s7, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x224E84u;
    {
        const bool branch_taken_0x224e84 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        if (branch_taken_0x224e84) {
            ctx->pc = 0x224F10u;
            goto label_224f10;
        }
    }
    ctx->pc = 0x224E8Cu;
    // 0x224e8c: 0x17c2000c  bne         $fp, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x224E8Cu;
    {
        const bool branch_taken_0x224e8c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x224e8c) {
            ctx->pc = 0x224EC0u;
            goto label_224ec0;
        }
    }
    ctx->pc = 0x224E94u;
    // 0x224e94: 0x1680000e  bnez        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x224E94u;
    {
        const bool branch_taken_0x224e94 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x224e94) {
            ctx->pc = 0x224ED0u;
            goto label_224ed0;
        }
    }
    ctx->pc = 0x224E9Cu;
    // 0x224e9c: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x224E9Cu;
    SET_GPR_U32(ctx, 31, 0x224EA4u);
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x224E9Cu, 0x224EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224EA4u;
label_224ea4:
    // 0x224ea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224ea8: 0x13c20003  beq         $fp, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224EA8u;
    {
        const bool branch_taken_0x224ea8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        if (branch_taken_0x224ea8) {
            ctx->pc = 0x224EB8u;
            goto label_224eb8;
        }
    }
    ctx->pc = 0x224EB0u;
    // 0x224eb0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x224eb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224eb4: 0x0  nop
    ctx->pc = 0x224eb4u;
    // NOP
label_224eb8:
    // 0x224eb8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x224EB8u;
    {
        const bool branch_taken_0x224eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EB8u;
        // 0x224ebc: 0x96131552  lhu         $s3, 0x1552($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5458)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224eb8) {
            ctx->pc = 0x224ED0u;
            goto label_224ed0;
        }
    }
    ctx->pc = 0x224EC0u;
label_224ec0:
    // 0x224ec0: 0x3262ffff  andi        $v0, $s3, 0xFFFF
    ctx->pc = 0x224ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x224ec4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x224EC4u;
    {
        const bool branch_taken_0x224ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224ec4) {
            ctx->pc = 0x224ED0u;
            goto label_224ed0;
        }
    }
    ctx->pc = 0x224ECCu;
    // 0x224ecc: 0x96131552  lhu         $s3, 0x1552($s0)
    ctx->pc = 0x224eccu;
    SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5458)));
label_224ed0:
    // 0x224ed0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x224ed0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x224ed4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x224ed4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x224ed8: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x224ed8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x224edc: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x224edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x224ee0: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x224EE0u;
    {
        const bool branch_taken_0x224ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x224EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EE0u;
        // 0x224ee4: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ee0) {
            ctx->pc = 0x224E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224e3c;
        }
    }
    ctx->pc = 0x224EE8u;
label_224ee8:
    // 0x224ee8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x224EE8u;
    {
        const bool branch_taken_0x224ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EE8u;
        // 0x224eec: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ee8) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224EF0u;
label_224ef0:
    // 0x224ef0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x224EF0u;
    {
        const bool branch_taken_0x224ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EF0u;
        // 0x224ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ef0) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224EF8u;
label_224ef8:
    // 0x224ef8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x224EF8u;
    {
        const bool branch_taken_0x224ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224EF8u;
        // 0x224efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224ef8) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224F00u;
label_224f00:
    // 0x224f00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x224F00u;
    {
        const bool branch_taken_0x224f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F00u;
        // 0x224f04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f00) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224F08u;
label_224f08:
    // 0x224f08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x224F08u;
    {
        const bool branch_taken_0x224f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F08u;
        // 0x224f0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f08) {
            ctx->pc = 0x224F38u;
            goto label_224f38;
        }
    }
    ctx->pc = 0x224F10u;
label_224f10:
    // 0x224f10: 0x1680ffef  bnez        $s4, . + 4 + (-0x11 << 2)
    ctx->pc = 0x224F10u;
    {
        const bool branch_taken_0x224f10 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x224f10) {
            ctx->pc = 0x224ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224ed0;
        }
    }
    ctx->pc = 0x224F18u;
    // 0x224f18: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x224F18u;
    SET_GPR_U32(ctx, 31, 0x224F20u);
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x224F18u, 0x224F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224F20u;
label_224f20:
    // 0x224f20: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x224f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x224f24: 0x12e20002  beq         $s7, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x224F24u;
    {
        const bool branch_taken_0x224f24 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        if (branch_taken_0x224f24) {
            ctx->pc = 0x224F30u;
            goto label_224f30;
        }
    }
    ctx->pc = 0x224F2Cu;
    // 0x224f2c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x224f2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_224f30:
    // 0x224f30: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x224F30u;
    {
        const bool branch_taken_0x224f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x224F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F30u;
        // 0x224f34: 0x96131552  lhu         $s3, 0x1552($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 5458)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224f30) {
            ctx->pc = 0x224ED0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224ed0;
        }
    }
    ctx->pc = 0x224F38u;
label_224f38:
    // 0x224f38: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x224f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x224f3c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x224f3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x224f40: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x224f40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224f44: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x224f44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x224f48: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x224f48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224f4c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x224f4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224f50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x224f50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x224f54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x224f54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224f58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x224f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224f5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x224f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224f60: 0x3e00008  jr          $ra
    ctx->pc = 0x224F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F60u;
        // 0x224f64: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224F68u;
    // 0x224f68: 0x0  nop
    ctx->pc = 0x224f68u;
    // NOP
    // 0x224f6c: 0x0  nop
    ctx->pc = 0x224f6cu;
    // NOP
    // 0x224f70: 0x3e00008  jr          $ra
    ctx->pc = 0x224F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F70u;
        // 0x224f74: 0xa7849d24  sh          $a0, -0x62DC($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294941988), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224F78u;
    // 0x224f78: 0x0  nop
    ctx->pc = 0x224f78u;
    // NOP
    // 0x224f7c: 0x0  nop
    ctx->pc = 0x224f7cu;
    // NOP
    // 0x224f80: 0x3e00008  jr          $ra
    ctx->pc = 0x224F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F80u;
        // 0x224f84: 0xa7849d28  sh          $a0, -0x62D8($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294941992), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224F88u;
    // 0x224f88: 0x0  nop
    ctx->pc = 0x224f88u;
    // NOP
    // 0x224f8c: 0x0  nop
    ctx->pc = 0x224f8cu;
    // NOP
    // 0x224f90: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x224f90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x224f94: 0x3e00008  jr          $ra
    ctx->pc = 0x224F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224F94u;
        // 0x224f98: 0x2442a210  addiu       $v0, $v0, -0x5DF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224F9Cu;
    // 0x224f9c: 0x0  nop
    ctx->pc = 0x224f9cu;
    // NOP
    // 0x224fa0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x224fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x224fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x224FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FA4u;
        // 0x224fa8: 0x2442a250  addiu       $v0, $v0, -0x5DB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943312));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224FACu;
    // 0x224fac: 0x0  nop
    ctx->pc = 0x224facu;
    // NOP
    // 0x224fb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224fb8: 0xc082324  jal         func_208C90
    ctx->pc = 0x224FB8u;
    SET_GPR_U32(ctx, 31, 0x224FC0u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x224FB8u, 0x224FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FC0u;
label_224fc0:
    // 0x224fc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x224fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x224fc4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x224FC4u;
    {
        const bool branch_taken_0x224fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x224fc4) {
            ctx->pc = 0x224FC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224FC4u;
            // 0x224fc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224FD4u;
            goto label_224fd4;
        }
    }
    ctx->pc = 0x224FCCu;
    // 0x224fcc: 0xc2b520c  jal         func_AD4830
    ctx->pc = 0x224FCCu;
    SET_GPR_U32(ctx, 31, 0x224FD4u);
    ctx->pc = 0xAD4830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAD4830u, 0x224FCCu, 0x224FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FD4u;
label_224fd4:
    // 0x224fd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224fd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x224FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224FD8u;
        // 0x224fdc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224FE0u;
label_224fe0:
    // 0x224fe0: 0x27bdfcd0  addiu       $sp, $sp, -0x330
    ctx->pc = 0x224fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966480));
    // 0x224fe4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x224fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x224fe8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x224fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x224fec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x224fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x224ff0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x224ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x224ff4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x224ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x224ff8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x224ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x224ffc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x224ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x225000: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x225000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x225004: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x225004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x225008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x225008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22500c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x22500cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x225010: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x225010u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x225014: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x225014u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x225018: 0x8f8380e8  lw          $v1, -0x7F18($gp)
    ctx->pc = 0x225018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934760)));
    // 0x22501c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x22501cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x225020: 0x8f8483ac  lw          $a0, -0x7C54($gp)
    ctx->pc = 0x225020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x225024: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x225024u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
    // 0x225028: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x225028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x22502c: 0x640300ff  daddiu      $v1, $zero, 0xFF
    ctx->pc = 0x22502cu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
    // 0x225030: 0xa3a30190  sb          $v1, 0x190($sp)
    ctx->pc = 0x225030u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 400), (uint8_t)GPR_U32(ctx, 3));
    // 0x225034: 0x93a30190  lbu         $v1, 0x190($sp)
    ctx->pc = 0x225034u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x225038: 0xa3a30180  sb          $v1, 0x180($sp)
    ctx->pc = 0x225038u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 3));
    // 0x22503c: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x22503cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x225040: 0x7fa30120  sq          $v1, 0x120($sp)
    ctx->pc = 0x225040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
    // 0x225044: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x225044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225048: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x225048u;
    {
        const bool branch_taken_0x225048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225048u;
        // 0x22504c: 0x4600b506  mov.s       $f20, $f22 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225048) {
            ctx->pc = 0x2251B8u;
            goto label_2251b8;
        }
    }
    ctx->pc = 0x225050u;
    // 0x225050: 0x3c040052  lui         $a0, 0x52
    ctx->pc = 0x225050u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)82 << 16));
    // 0x225054: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x225054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225058: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x225058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22505c: 0x2484a1d0  addiu       $a0, $a0, -0x5E30
    ctx->pc = 0x22505cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943184));
label_225060:
    // 0x225060: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x225060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x225064: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x225064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225068: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x225068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x22506c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x22506cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_225070:
    // 0x225070: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x225070u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x225074: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x225074u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x225078: 0x24a70001  addiu       $a3, $a1, 0x1
    ctx->pc = 0x225078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x22507c: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x22507cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x225080: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x225080u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x225084: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x225084u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x225088: 0x24a70002  addiu       $a3, $a1, 0x2
    ctx->pc = 0x225088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x22508c: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x22508cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x225090: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x225090u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x225094: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x225094u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x225098: 0x24a70003  addiu       $a3, $a1, 0x3
    ctx->pc = 0x225098u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 3));
    // 0x22509c: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x22509cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250a0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2250a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2250a4: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x2250a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2250a8: 0x24a70004  addiu       $a3, $a1, 0x4
    ctx->pc = 0x2250a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2250ac: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x2250acu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250b0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2250b0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2250b4: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x2250b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2250b8: 0x24a70005  addiu       $a3, $a1, 0x5
    ctx->pc = 0x2250b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 5));
    // 0x2250bc: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x2250bcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250c0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2250c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2250c4: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x2250c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2250c8: 0x24a70006  addiu       $a3, $a1, 0x6
    ctx->pc = 0x2250c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 6));
    // 0x2250cc: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x2250ccu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250d0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2250d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2250d4: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x2250d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2250d8: 0x24a70007  addiu       $a3, $a1, 0x7
    ctx->pc = 0x2250d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2250dc: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x2250dcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250e0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x2250e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x2250e4: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x2250e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x2250e8: 0x673821  addu        $a3, $v1, $a3
    ctx->pc = 0x2250e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2250ec: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2250ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2250f0: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x2250f0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250f4: 0x28a70020  slti        $a3, $a1, 0x20
    ctx->pc = 0x2250f4u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2250f8: 0x14e0ffdd  bnez        $a3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x2250F8u;
    {
        const bool branch_taken_0x2250f8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x2250f8) {
            ctx->pc = 0x225070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225070;
        }
    }
    ctx->pc = 0x225100u;
    // 0x225100: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x225100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x225104: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x225104u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x225108: 0x28c30002  slti        $v1, $a2, 0x2
    ctx->pc = 0x225108u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x22510c: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x22510Cu;
    {
        const bool branch_taken_0x22510c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22510c) {
            ctx->pc = 0x225060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225060;
        }
    }
    ctx->pc = 0x225114u;
    // 0x225114: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x225114u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x225118: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x225118u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22511c: 0x27b50260  addiu       $s5, $sp, 0x260
    ctx->pc = 0x22511cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
    // 0x225120: 0x27b202e0  addiu       $s2, $sp, 0x2E0
    ctx->pc = 0x225120u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x225124: 0x26312380  addiu       $s1, $s1, 0x2380
    ctx->pc = 0x225124u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9088));
label_225128:
    // 0x225128: 0x6810004  bgez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x225128u;
    {
        const bool branch_taken_0x225128 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x22512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225128u;
        // 0x22512c: 0x32830001  andi        $v1, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225128) {
            ctx->pc = 0x22513Cu;
            goto label_22513c;
        }
    }
    ctx->pc = 0x225130u;
    // 0x225130: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x225130u;
    {
        const bool branch_taken_0x225130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225130) {
            ctx->pc = 0x22513Cu;
            goto label_22513c;
        }
    }
    ctx->pc = 0x225138u;
    // 0x225138: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x225138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_22513c:
    // 0x22513c: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x22513cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x225140: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x225140u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225144: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x225144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x225148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22514c: 0x9056002c  lbu         $s6, 0x2C($v0)
    ctx->pc = 0x22514cu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
label_225150:
    // 0x225150: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x225150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x225154: 0xc087250  jal         func_21C940
    ctx->pc = 0x225154u;
    SET_GPR_U32(ctx, 31, 0x22515Cu);
    ctx->pc = 0x225158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225154u;
    // 0x225158: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C940u, 0x225154u, 0x22515Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22515Cu;
label_22515c:
    // 0x22515c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x22515cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x225160: 0x2531021  addu        $v0, $s2, $s3
    ctx->pc = 0x225160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x225164: 0xa0530000  sb          $s3, 0x0($v0)
    ctx->pc = 0x225164u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x225168: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x225168u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x22516c: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x22516cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x225170: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x225170u;
    {
        const bool branch_taken_0x225170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225170u;
        // 0x225174: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225170) {
            ctx->pc = 0x225150u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225150;
        }
    }
    ctx->pc = 0x225178u;
    // 0x225178: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22517c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22517cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_225180:
    // 0x225180: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x225180u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x225184: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x225184u;
    {
        const bool branch_taken_0x225184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225184) {
            ctx->pc = 0x2251D0u;
            goto label_2251d0;
        }
    }
    ctx->pc = 0x22518Cu;
    // 0x22518c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x22518cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225190: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x225190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225194: 0x0  nop
    ctx->pc = 0x225194u;
    // NOP
label_225198:
    // 0x225198: 0x94a20046  lhu         $v0, 0x46($a1)
    ctx->pc = 0x225198u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 70)));
    // 0x22519c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22519Cu;
    {
        const bool branch_taken_0x22519c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22519c) {
            ctx->pc = 0x2251C0u;
            goto label_2251c0;
        }
    }
    ctx->pc = 0x2251A4u;
    // 0x2251a4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2251A4u;
    {
        const bool branch_taken_0x2251a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2251a4) {
            ctx->pc = 0x2251C0u;
            goto label_2251c0;
        }
    }
    ctx->pc = 0x2251ACu;
    // 0x2251ac: 0x2471021  addu        $v0, $s2, $a3
    ctx->pc = 0x2251acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x2251b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2251B0u;
    {
        const bool branch_taken_0x2251b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2251B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251B0u;
        // 0x2251b4: 0xa0440000  sb          $a0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251b0) {
            ctx->pc = 0x2251D0u;
            goto label_2251d0;
        }
    }
    ctx->pc = 0x2251B8u;
label_2251b8:
    // 0x2251b8: 0x10000225  b           . + 4 + (0x225 << 2)
    ctx->pc = 0x2251B8u;
    {
        const bool branch_taken_0x2251b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2251b8) {
            ctx->pc = 0x225A50u;
            goto label_225a50;
        }
    }
    ctx->pc = 0x2251C0u;
label_2251c0:
    // 0x2251c0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2251c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2251c4: 0x28e20020  slti        $v0, $a3, 0x20
    ctx->pc = 0x2251c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2251c8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x2251C8u;
    {
        const bool branch_taken_0x2251c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2251CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251C8u;
        // 0x2251cc: 0x24a50348  addiu       $a1, $a1, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251c8) {
            ctx->pc = 0x225198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225198;
        }
    }
    ctx->pc = 0x2251D0u;
label_2251d0:
    // 0x2251d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2251d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2251d4: 0x28820020  slti        $v0, $a0, 0x20
    ctx->pc = 0x2251d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2251d8: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x2251D8u;
    {
        const bool branch_taken_0x2251d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2251DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251D8u;
        // 0x2251dc: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251d8) {
            ctx->pc = 0x225180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225180;
        }
    }
    ctx->pc = 0x2251E0u;
    // 0x2251e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2251e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x2251e4: 0x26b50040  addiu       $s5, $s5, 0x40
    ctx->pc = 0x2251e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 64));
    // 0x2251e8: 0x2a820002  slti        $v0, $s4, 0x2
    ctx->pc = 0x2251e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2251ec: 0x26520020  addiu       $s2, $s2, 0x20
    ctx->pc = 0x2251ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x2251f0: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x2251F0u;
    {
        const bool branch_taken_0x2251f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2251F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2251F0u;
        // 0x2251f4: 0x26316900  addiu       $s1, $s1, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2251f0) {
            ctx->pc = 0x225128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225128;
        }
    }
    ctx->pc = 0x2251F8u;
    // 0x2251f8: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x2251f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2251fc: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2251fcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225200: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x225200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x225204: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x225204u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x225208: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x225208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x22520c: 0x8c425cf0  lw          $v0, 0x5CF0($v0)
    ctx->pc = 0x22520cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x225210: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x225210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
label_225214:
    // 0x225214: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x225214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225218: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x225218u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x22521c: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x22521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x225220: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x225220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x225224: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x225224u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x225228: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x225228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22522c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x22522cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x225230: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x225230u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x225234: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x225234u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x225238: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x225238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x22523c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x22523cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x225240: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x225240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x225244: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x225244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x225248: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x225248u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x22524c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x22524cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x225250: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x225250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x225254: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x225254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x225258: 0xa0440004  sb          $a0, 0x4($v0)
    ctx->pc = 0x225258u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x22525c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x22525cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x225260: 0x84440002  lh          $a0, 0x2($v0)
    ctx->pc = 0x225260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x225264: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x225264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x225268: 0xa0440005  sb          $a0, 0x5($v0)
    ctx->pc = 0x225268u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x22526c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x22526cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x225270: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x225270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x225274: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x225274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x225278: 0xa0440006  sb          $a0, 0x6($v0)
    ctx->pc = 0x225278u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 4));
    // 0x22527c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x22527cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x225280: 0x84440006  lh          $a0, 0x6($v0)
    ctx->pc = 0x225280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x225284: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x225284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x225288: 0xa0440007  sb          $a0, 0x7($v0)
    ctx->pc = 0x225288u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 4));
    // 0x22528c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x22528cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x225290: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x225290u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x225294: 0xa062000c  sb          $v0, 0xC($v1)
    ctx->pc = 0x225294u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x225298: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x225298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x22529c: 0x8042001c  lb          $v0, 0x1C($v0)
    ctx->pc = 0x22529cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2252a0: 0x17c0000d  bnez        $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x2252A0u;
    {
        const bool branch_taken_0x2252a0 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x2252A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252A0u;
        // 0x2252a4: 0xa062000e  sb          $v0, 0xE($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252a0) {
            ctx->pc = 0x2252D8u;
            goto label_2252d8;
        }
    }
    ctx->pc = 0x2252A8u;
    // 0x2252a8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2252a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2252ac: 0x2403ff80  addiu       $v1, $zero, -0x80
    ctx->pc = 0x2252acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x2252b0: 0x8044001d  lb          $a0, 0x1D($v0)
    ctx->pc = 0x2252b0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x2252b4: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x2252b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2252b8: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x2252b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x2252bc: 0x90420010  lbu         $v0, 0x10($v0)
    ctx->pc = 0x2252bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2252c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2252c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2252c4: 0x441825  or          $v1, $v0, $a0
    ctx->pc = 0x2252c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x2252c8: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x2252c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2252cc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2252CCu;
    {
        const bool branch_taken_0x2252cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2252D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2252CCu;
        // 0x2252d0: 0xa0430010  sb          $v1, 0x10($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2252cc) {
            ctx->pc = 0x225308u;
            goto label_225308;
        }
    }
    ctx->pc = 0x2252D4u;
    // 0x2252d4: 0x0  nop
    ctx->pc = 0x2252d4u;
    // NOP
label_2252d8:
    // 0x2252d8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2252d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2252dc: 0x8043001d  lb          $v1, 0x1D($v0)
    ctx->pc = 0x2252dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 29)));
    // 0x2252e0: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x2252e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2252e4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x2252e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x2252e8: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x2252e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x2252ec: 0x94440010  lhu         $a0, 0x10($v0)
    ctx->pc = 0x2252ecu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2252f0: 0x2402c07f  addiu       $v0, $zero, -0x3F81
    ctx->pc = 0x2252f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294951039));
    // 0x2252f4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x2252f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x2252f8: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x2252f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2252fc: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x2252fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225300: 0xa4430010  sh          $v1, 0x10($v0)
    ctx->pc = 0x225300u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 3));
    // 0x225304: 0x0  nop
    ctx->pc = 0x225304u;
    // NOP
label_225308:
    // 0x225308: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x225308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x22530c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x22530cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x225310: 0x1e2140  sll         $a0, $fp, 5
    ctx->pc = 0x225310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 30), 5));
    // 0x225314: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x225314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x225318: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x225318u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22531c: 0x9d1021  addu        $v0, $a0, $sp
    ctx->pc = 0x22531cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x225320: 0x244202e0  addiu       $v0, $v0, 0x2E0
    ctx->pc = 0x225320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 736));
    // 0x225324: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x225324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x225328: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x225328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x22532c: 0x5e1821  addu        $v1, $v0, $fp
    ctx->pc = 0x22532cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x225330: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x225330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x225334: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x225334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x225338: 0x2442a1d0  addiu       $v0, $v0, -0x5E30
    ctx->pc = 0x225338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943184));
    // 0x22533c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x22533cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x225340: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x225340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x225344: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x225344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225348: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x225348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22534c: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x22534cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
label_225350:
    // 0x225350: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x225350u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x225354: 0x32e500ff  andi        $a1, $s7, 0xFF
    ctx->pc = 0x225354u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x225358: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x225358u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x22535c: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x22535cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x225360: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x225360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x225364: 0xc2f8694  jal         func_BE1A50
    ctx->pc = 0x225364u;
    SET_GPR_U32(ctx, 31, 0x22536Cu);
    ctx->pc = 0x225368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225364u;
    // 0x225368: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE1A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE1A50u, 0x225364u, 0x22536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22536Cu;
label_22536c:
    // 0x22536c: 0xa3a20170  sb          $v0, 0x170($sp)
    ctx->pc = 0x22536cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 368), (uint8_t)GPR_U32(ctx, 2));
    // 0x225370: 0xc0acf70  jal         func_2B3DC0
    ctx->pc = 0x225370u;
    SET_GPR_U32(ctx, 31, 0x225378u);
    ctx->pc = 0x225374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225370u;
    // 0x225374: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3DC0u, 0x225370u, 0x225378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225378u;
label_225378:
    // 0x225378: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x225378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22537c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x22537cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225380: 0xc0acf24  jal         func_2B3C90
    ctx->pc = 0x225380u;
    SET_GPR_U32(ctx, 31, 0x225388u);
    ctx->pc = 0x225384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225380u;
    // 0x225384: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3C90u, 0x225380u, 0x225388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225388u;
label_225388:
    // 0x225388: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x225388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22538c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x22538cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x225390: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x225390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x225394: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x225394u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x225398: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x225398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x22539c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x22539cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2253a0: 0x93a20170  lbu         $v0, 0x170($sp)
    ctx->pc = 0x2253a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2253a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2253a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2253a8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2253a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2253ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2253acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2253b0: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x2253b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2253b4: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x2253b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2253b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2253b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2253bc: 0xa040005e  sb          $zero, 0x5E($v0)
    ctx->pc = 0x2253bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 94), (uint8_t)GPR_U32(ctx, 0));
    // 0x2253c0: 0x1483012e  bne         $a0, $v1, . + 4 + (0x12E << 2)
    ctx->pc = 0x2253C0u;
    {
        const bool branch_taken_0x2253c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2253C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2253C0u;
        // 0x2253c4: 0x2455004c  addiu       $s5, $v0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2253c0) {
            ctx->pc = 0x22587Cu;
            goto label_22587c;
        }
    }
    ctx->pc = 0x2253C8u;
label_2253c8:
    // 0x2253c8: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2253c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x2253cc: 0x2ae20020  slti        $v0, $s7, 0x20
    ctx->pc = 0x2253ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x2253d0: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2253D0u;
    {
        const bool branch_taken_0x2253d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2253d0) {
            ctx->pc = 0x225350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225350;
        }
    }
    ctx->pc = 0x2253D8u;
    // 0x2253d8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2253d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2253dc: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x2253dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x2253e0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2253e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2253e4: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x2253e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x2253e8: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x2253e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2253ec: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2253ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2253f0: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x2253f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x2253f4: 0x2bc20002  slti        $v0, $fp, 0x2
    ctx->pc = 0x2253f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2253f8: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x2253F8u;
    {
        const bool branch_taken_0x2253f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2253f8) {
            ctx->pc = 0x225214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225214;
        }
    }
    ctx->pc = 0x225400u;
    // 0x225400: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x225400u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x225404: 0x10400176  beqz        $v0, . + 4 + (0x176 << 2)
    ctx->pc = 0x225404u;
    {
        const bool branch_taken_0x225404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225404) {
            ctx->pc = 0x2259E0u;
            goto label_2259e0;
        }
    }
    ctx->pc = 0x22540Cu;
    // 0x22540c: 0x93a20190  lbu         $v0, 0x190($sp)
    ctx->pc = 0x22540cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x225410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x225410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225414: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x225414u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x225418: 0xa44007cc  sh          $zero, 0x7CC($v0)
    ctx->pc = 0x225418u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1996), (uint16_t)GPR_U32(ctx, 0));
    // 0x22541c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x22541cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x225420: 0x1082016f  beq         $a0, $v0, . + 4 + (0x16F << 2)
    ctx->pc = 0x225420u;
    {
        const bool branch_taken_0x225420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x225420) {
            ctx->pc = 0x2259E0u;
            goto label_2259e0;
        }
    }
    ctx->pc = 0x225428u;
    // 0x225428: 0x93a20180  lbu         $v0, 0x180($sp)
    ctx->pc = 0x225428u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x22542c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x22542cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225430: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x225430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x225434: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x225434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x225438: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x225438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x22543c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22543cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x225440: 0x94430260  lhu         $v1, 0x260($v0)
    ctx->pc = 0x225440u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 608)));
    // 0x225444: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x225444u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x225448: 0xa44307cc  sh          $v1, 0x7CC($v0)
    ctx->pc = 0x225448u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 1996), (uint16_t)GPR_U32(ctx, 3));
    // 0x22544c: 0x944307cc  lhu         $v1, 0x7CC($v0)
    ctx->pc = 0x22544cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1996)));
    // 0x225450: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x225450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225454: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x225454u;
    {
        const bool branch_taken_0x225454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225454u;
        // 0x225458: 0xa4430012  sh          $v1, 0x12($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225454) {
            ctx->pc = 0x2259E0u;
            goto label_2259e0;
        }
    }
    ctx->pc = 0x22545Cu;
label_22545c:
    // 0x22545c: 0x90421ce9  lbu         $v0, 0x1CE9($v0)
    ctx->pc = 0x22545cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7401)));
    // 0x225460: 0x50430166  beql        $v0, $v1, . + 4 + (0x166 << 2)
    ctx->pc = 0x225460u;
    {
        const bool branch_taken_0x225460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x225460) {
            ctx->pc = 0x225464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225460u;
            // 0x225464: 0x8fa20140  lw          $v0, 0x140($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2259FCu;
            goto label_2259fc;
        }
    }
    ctx->pc = 0x225468u;
    // 0x225468: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x225468u;
    {
        const bool branch_taken_0x225468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225468) {
            ctx->pc = 0x2254A4u;
            goto label_2254a4;
        }
    }
    ctx->pc = 0x225470u;
    // 0x225470: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x225470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225474: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x225474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x225478: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x225478u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x22547c: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x22547cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x225480: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x225480u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x225484: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x225484u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x225488: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x225488u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x22548c: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x22548cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x225490: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x225490u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x225494: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x225494u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x225498: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x225498u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x22549c: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x22549cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254a0: 0xa0430008  sb          $v1, 0x8($v0)
    ctx->pc = 0x2254a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 3));
label_2254a4:
    // 0x2254a4: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x2254a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2254a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2254a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2254ac:
    // 0x2254ac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2254acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254b0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2254b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2254b4: 0x0  nop
    ctx->pc = 0x2254b4u;
    // NOP
label_2254b8:
    // 0x2254b8: 0x24a2004c  addiu       $v0, $a1, 0x4C
    ctx->pc = 0x2254b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 76));
    // 0x2254bc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2254BCu;
    {
        const bool branch_taken_0x2254bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2254bc) {
            ctx->pc = 0x225508u;
            goto label_225508;
        }
    }
    ctx->pc = 0x2254C4u;
    // 0x2254c4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2254c4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254c8: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x2254c8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254cc: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x2254ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254d0: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x2254d0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254d4: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x2254d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254d8: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x2254d8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254dc: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x2254dcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254e0: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x2254e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254e4: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x2254e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254e8: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x2254e8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254ec: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x2254ecu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254f0: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x2254f0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254f4: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x2254f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254f8: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x2254f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2254fc: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x2254fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x225500: 0xa040000f  sb          $zero, 0xF($v0)
    ctx->pc = 0x225500u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x225504: 0x0  nop
    ctx->pc = 0x225504u;
    // NOP
label_225508:
    // 0x225508: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x225508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x22550c: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x22550cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x225510: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x225510u;
    {
        const bool branch_taken_0x225510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225510u;
        // 0x225514: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225510) {
            ctx->pc = 0x2254B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2254b8;
        }
    }
    ctx->pc = 0x225518u;
    // 0x225518: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x225518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22551c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x22551cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x225520: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x225520u;
    {
        const bool branch_taken_0x225520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225520u;
        // 0x225524: 0x24c60280  addiu       $a2, $a2, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 640));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225520) {
            ctx->pc = 0x2254ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2254ac;
        }
    }
    ctx->pc = 0x225528u;
    // 0x225528: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x225528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x22552c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x22552cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x225530: 0x90631ce8  lbu         $v1, 0x1CE8($v1)
    ctx->pc = 0x225530u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571CE8u));
    // 0x225534: 0x90440011  lbu         $a0, 0x11($v0)
    ctx->pc = 0x225534u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x225538: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x225538u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x22553c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x22553cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x225540: 0x2402ff3f  addiu       $v0, $zero, -0xC1
    ctx->pc = 0x225540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x225544: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x225544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x225548: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x225548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22554c: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x22554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225550: 0xa0430011  sb          $v1, 0x11($v0)
    ctx->pc = 0x225550u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 17), (uint8_t)GPR_U32(ctx, 3));
label_225554:
    // 0x225554: 0x27b601a0  addiu       $s6, $sp, 0x1A0
    ctx->pc = 0x225554u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x225558: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x225558u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22555c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x22555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_225560:
    // 0x225560: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x225560u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x225564: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x225564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x225568: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x225568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x22556c: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x22556cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x225570: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x225570u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x225574: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x225574u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x225578: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x225578u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x22557c: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x22557cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x225580: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x225580u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x225584: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x225584u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x225588: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x225588u;
    {
        const bool branch_taken_0x225588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225588u;
        // 0x22558c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225588) {
            ctx->pc = 0x225560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225560;
        }
    }
    ctx->pc = 0x225590u;
    // 0x225590: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x225590u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225594: 0x2c0a82d  daddu       $s5, $s6, $zero
    ctx->pc = 0x225594u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_225598:
    // 0x225598: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x225598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22559c: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x22559cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2255a0:
    // 0x2255a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2255a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2255a4: 0x0  nop
    ctx->pc = 0x2255a4u;
    // NOP
label_2255a8:
    // 0x2255a8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x2255a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2255ac: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x2255ACu;
    SET_GPR_U32(ctx, 31, 0x2255B4u);
    ctx->pc = 0x2255B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2255ACu;
    // 0x2255b0: 0x9050002c  lbu         $s0, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x2255ACu, 0x2255B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2255B4u;
label_2255b4:
    // 0x2255b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2255b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2255b8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2255B8u;
    {
        const bool branch_taken_0x2255b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2255b8) {
            ctx->pc = 0x2255E0u;
            goto label_2255e0;
        }
    }
    ctx->pc = 0x2255C0u;
    // 0x2255c0: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x2255c0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2255c4: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x2255c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x2255c8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2255c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2255cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2255ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2255d0: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x2255D0u;
    SET_GPR_U32(ctx, 31, 0x2255D8u);
    ctx->pc = 0x2255D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2255D0u;
    // 0x2255d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x2255D0u, 0x2255D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2255D8u;
label_2255d8:
    // 0x2255d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2255D8u;
    {
        const bool branch_taken_0x2255d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2255d8) {
            ctx->pc = 0x2255F8u;
            goto label_2255f8;
        }
    }
    ctx->pc = 0x2255E0u;
label_2255e0:
    // 0x2255e0: 0x322800ff  andi        $t0, $s1, 0xFF
    ctx->pc = 0x2255e0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2255e4: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x2255e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x2255e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2255e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2255ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2255ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2255f0: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x2255F0u;
    SET_GPR_U32(ctx, 31, 0x2255F8u);
    ctx->pc = 0x2255F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2255F0u;
    // 0x2255f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x2255F0u, 0x2255F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2255F8u;
label_2255f8:
    // 0x2255f8: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x2255f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x2255fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2255fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225600: 0xc0ac758  jal         func_2B1D60
    ctx->pc = 0x225600u;
    SET_GPR_U32(ctx, 31, 0x225608u);
    ctx->pc = 0x225604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225600u;
    // 0x225604: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D60u, 0x225600u, 0x225608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225608u;
label_225608:
    // 0x225608: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x225608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x22560c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22560cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x225610: 0x4600b580  add.s       $f22, $f22, $f0
    ctx->pc = 0x225610u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x225614: 0x2a220005  slti        $v0, $s1, 0x5
    ctx->pc = 0x225614u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x225618: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x225618u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x22561c: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x22561Cu;
    {
        const bool branch_taken_0x22561c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22561Cu;
        // 0x225620: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22561c) {
            ctx->pc = 0x2255A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2255a8;
        }
    }
    ctx->pc = 0x225624u;
    // 0x225624: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x225624u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x225628: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x225628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x22562c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x22562Cu;
    {
        const bool branch_taken_0x22562c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22562Cu;
        // 0x225630: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22562c) {
            ctx->pc = 0x2255A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2255a0;
        }
    }
    ctx->pc = 0x225634u;
    // 0x225634: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x225634u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x225638: 0x2a620006  slti        $v0, $s3, 0x6
    ctx->pc = 0x225638u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22563c: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x22563Cu;
    {
        const bool branch_taken_0x22563c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22563Cu;
        // 0x225640: 0x26b50020  addiu       $s5, $s5, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22563c) {
            ctx->pc = 0x225598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225598;
        }
    }
    ctx->pc = 0x225644u;
    // 0x225644: 0x8fa80140  lw          $t0, 0x140($sp)
    ctx->pc = 0x225644u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x225648: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x225648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x22564c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x22564cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x225650: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x225650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225654: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x225654u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x225658: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x225658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x22565c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x22565cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x225660: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x225660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
label_225664:
    // 0x225664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x225664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225668: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x225668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_22566c:
    // 0x22566c: 0x46161832  c.eq.s      $f3, $f22
    ctx->pc = 0x22566cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x225670: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x225670u;
    {
        const bool branch_taken_0x225670 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x225670) {
            ctx->pc = 0x225674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225670u;
            // 0x225674: 0xc4e00000  lwc1        $f0, 0x0($a3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x225680u;
            goto label_225680;
        }
    }
    ctx->pc = 0x225678u;
    // 0x225678: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x225678u;
    {
        const bool branch_taken_0x225678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225678u;
        // 0x22567c: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225678) {
            ctx->pc = 0x22568Cu;
            goto label_22568c;
        }
    }
    ctx->pc = 0x225680u;
label_225680:
    // 0x225680: 0x0  nop
    ctx->pc = 0x225680u;
    // NOP
    // 0x225684: 0x46160003  div.s       $f0, $f0, $f22
    ctx->pc = 0x225684u;
    { if (ctx->f[22] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[22]); }
    // 0x225688: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x225688u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_22568c:
    // 0x22568c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x22568cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x225690: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x225690u;
    {
        const bool branch_taken_0x225690 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x225690) {
            ctx->pc = 0x225694u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225690u;
            // 0x225694: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2256A8u;
            goto label_2256a8;
        }
    }
    ctx->pc = 0x225698u;
    // 0x225698: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x225698u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x22569c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x22569cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2256a0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2256A0u;
    {
        const bool branch_taken_0x2256a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2256A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256A0u;
        // 0x2256a4: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2256a0) {
            ctx->pc = 0x2256BCu;
            goto label_2256bc;
        }
    }
    ctx->pc = 0x2256A8u;
label_2256a8:
    // 0x2256a8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2256a8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2256ac: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2256acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2256b0: 0x0  nop
    ctx->pc = 0x2256b0u;
    // NOP
    // 0x2256b4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2256b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x2256b8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x2256b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_2256bc:
    // 0x2256bc: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x2256bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x2256c0: 0xa0440014  sb          $a0, 0x14($v0)
    ctx->pc = 0x2256c0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 4));
    // 0x2256c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2256c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2256c8: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x2256c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2256cc: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2256CCu;
    {
        const bool branch_taken_0x2256cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2256D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256CCu;
        // 0x2256d0: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2256cc) {
            ctx->pc = 0x22566Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22566c;
        }
    }
    ctx->pc = 0x2256D4u;
    // 0x2256d4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2256d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2256d8: 0x26d60020  addiu       $s6, $s6, 0x20
    ctx->pc = 0x2256d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
    // 0x2256dc: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x2256dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2256e0: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2256E0u;
    {
        const bool branch_taken_0x2256e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2256E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2256E0u;
        // 0x2256e4: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2256e0) {
            ctx->pc = 0x225664u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225664;
        }
    }
    ctx->pc = 0x2256E8u;
    // 0x2256e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2256e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2256ec:
    // 0x2256ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2256ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2256f0:
    // 0x2256f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2256f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2256f4: 0x0  nop
    ctx->pc = 0x2256f4u;
    // NOP
label_2256f8:
    // 0x2256f8: 0x8f8283b0  lw          $v0, -0x7C50($gp)
    ctx->pc = 0x2256f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935472)));
    // 0x2256fc: 0xc087568  jal         func_21D5A0
    ctx->pc = 0x2256FCu;
    SET_GPR_U32(ctx, 31, 0x225704u);
    ctx->pc = 0x225700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2256FCu;
    // 0x225700: 0x9053002c  lbu         $s3, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D5A0u, 0x2256FCu, 0x225704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225704u;
label_225704:
    // 0x225704: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x225704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225708: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x225708u;
    {
        const bool branch_taken_0x225708 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x225708) {
            ctx->pc = 0x225748u;
            goto label_225748;
        }
    }
    ctx->pc = 0x225710u;
    // 0x225710: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x225710u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x225714: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x225714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x225718: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x225718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22571c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22571cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225720: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x225720u;
    SET_GPR_U32(ctx, 31, 0x225728u);
    ctx->pc = 0x225724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225720u;
    // 0x225724: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x225720u, 0x225728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225728u;
label_225728:
    // 0x225728: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x225728u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22572c: 0x27a40320  addiu       $a0, $sp, 0x320
    ctx->pc = 0x22572cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x225730: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x225730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x225734: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x225734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225738: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x225738u;
    SET_GPR_U32(ctx, 31, 0x225740u);
    ctx->pc = 0x22573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225738u;
    // 0x22573c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x225738u, 0x225740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225740u;
label_225740:
    // 0x225740: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x225740u;
    {
        const bool branch_taken_0x225740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225740) {
            ctx->pc = 0x225778u;
            goto label_225778;
        }
    }
    ctx->pc = 0x225748u;
label_225748:
    // 0x225748: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x225748u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x22574c: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x22574cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x225750: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x225750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x225754: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x225754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225758: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x225758u;
    SET_GPR_U32(ctx, 31, 0x225760u);
    ctx->pc = 0x22575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225758u;
    // 0x22575c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x225758u, 0x225760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225760u;
label_225760:
    // 0x225760: 0x320800ff  andi        $t0, $s0, 0xFF
    ctx->pc = 0x225760u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x225764: 0x27a40320  addiu       $a0, $sp, 0x320
    ctx->pc = 0x225764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x225768: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x225768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22576c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22576cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225770: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x225770u;
    SET_GPR_U32(ctx, 31, 0x225778u);
    ctx->pc = 0x225774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225770u;
    // 0x225774: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x225770u, 0x225778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225778u;
label_225778:
    // 0x225778: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x225778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x22577c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22577cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225780: 0xc0ac758  jal         func_2B1D60
    ctx->pc = 0x225780u;
    SET_GPR_U32(ctx, 31, 0x225788u);
    ctx->pc = 0x225784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225780u;
    // 0x225784: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D60u, 0x225780u, 0x225788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225788u;
label_225788:
    // 0x225788: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x225788u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x22578c: 0x27a40328  addiu       $a0, $sp, 0x328
    ctx->pc = 0x22578cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 808));
    // 0x225790: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x225790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225794: 0xc0ac758  jal         func_2B1D60
    ctx->pc = 0x225794u;
    SET_GPR_U32(ctx, 31, 0x22579Cu);
    ctx->pc = 0x225798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225794u;
    // 0x225798: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D60u, 0x225794u, 0x22579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22579Cu;
label_22579c:
    // 0x22579c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x22579cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x2257a0: 0x27a40320  addiu       $a0, $sp, 0x320
    ctx->pc = 0x2257a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
    // 0x2257a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2257a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2257a8: 0xc0ac758  jal         func_2B1D60
    ctx->pc = 0x2257A8u;
    SET_GPR_U32(ctx, 31, 0x2257B0u);
    ctx->pc = 0x2257ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2257A8u;
    // 0x2257ac: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D60u, 0x2257A8u, 0x2257B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2257B0u;
label_2257b0:
    // 0x2257b0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2257b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2257b4: 0x2a230008  slti        $v1, $s1, 0x8
    ctx->pc = 0x2257b4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2257b8: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x2257B8u;
    {
        const bool branch_taken_0x2257b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2257BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2257B8u;
        // 0x2257bc: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2257b8) {
            ctx->pc = 0x2256F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2256f8;
        }
    }
    ctx->pc = 0x2257C0u;
    // 0x2257c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2257c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2257c4: 0x2a430006  slti        $v1, $s2, 0x6
    ctx->pc = 0x2257c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2257c8: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x2257C8u;
    {
        const bool branch_taken_0x2257c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2257c8) {
            ctx->pc = 0x2256F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2256f0;
        }
    }
    ctx->pc = 0x2257D0u;
    // 0x2257d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2257d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2257d4: 0x0  nop
    ctx->pc = 0x2257d4u;
    // NOP
    // 0x2257d8: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x2257d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2257dc: 0x45030094  bc1tl       . + 4 + (0x94 << 2)
    ctx->pc = 0x2257DCu;
    {
        const bool branch_taken_0x2257dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2257dc) {
            ctx->pc = 0x2257E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2257DCu;
            // 0x2257e0: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225A30u;
            goto label_225a30;
        }
    }
    ctx->pc = 0x2257E4u;
    // 0x2257e4: 0x0  nop
    ctx->pc = 0x2257e4u;
    // NOP
    // 0x2257e8: 0x0  nop
    ctx->pc = 0x2257e8u;
    // NOP
    // 0x2257ec: 0x4614a883  div.s       $f2, $f21, $f20
    ctx->pc = 0x2257ecu;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[21], ctx->f[20]); }
    // 0x2257f0: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x2257f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2257f4: 0x3c0442c8  lui         $a0, 0x42C8
    ctx->pc = 0x2257f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17096 << 16));
    // 0x2257f8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2257f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2257fc: 0x24650044  addiu       $a1, $v1, 0x44
    ctx->pc = 0x2257fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x225800: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x225800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x225804: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x225804u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x225808: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x225808u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22580c: 0x0  nop
    ctx->pc = 0x22580cu;
    // NOP
    // 0x225810: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x225810u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x225814: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x225814u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x225818: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x225818u;
    {
        const bool branch_taken_0x225818 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x225818) {
            ctx->pc = 0x22581Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225818u;
            // 0x22581c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x225830u;
            goto label_225830;
        }
    }
    ctx->pc = 0x225820u;
    // 0x225820: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x225820u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x225824: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x225824u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x225828: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x225828u;
    {
        const bool branch_taken_0x225828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225828u;
        // 0x22582c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225828) {
            ctx->pc = 0x225848u;
            goto label_225848;
        }
    }
    ctx->pc = 0x225830u;
label_225830:
    // 0x225830: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x225830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x225834: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x225834u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x225838: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x225838u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x22583c: 0x0  nop
    ctx->pc = 0x22583cu;
    // NOP
    // 0x225840: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x225840u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x225844: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x225844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_225848:
    // 0x225848: 0xa0a40000  sb          $a0, 0x0($a1)
    ctx->pc = 0x225848u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x22584c: 0x0  nop
    ctx->pc = 0x22584cu;
    // NOP
label_225850:
    // 0x225850: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x225850u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x225854: 0x28610065  slti        $at, $v1, 0x65
    ctx->pc = 0x225854u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x225858: 0x10200079  beqz        $at, . + 4 + (0x79 << 2)
    ctx->pc = 0x225858u;
    {
        const bool branch_taken_0x225858 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x225858) {
            ctx->pc = 0x225A40u;
            goto label_225a40;
        }
    }
    ctx->pc = 0x225860u;
label_225860:
    // 0x225860: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x225860u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x225864: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x225864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x225868: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x225868u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x22586c: 0x1420ff9f  bnez        $at, . + 4 + (-0x61 << 2)
    ctx->pc = 0x22586Cu;
    {
        const bool branch_taken_0x22586c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x225870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22586Cu;
        // 0x225870: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22586c) {
            ctx->pc = 0x2256ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2256ec;
        }
    }
    ctx->pc = 0x225874u;
    // 0x225874: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x225874u;
    {
        const bool branch_taken_0x225874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x225874) {
            ctx->pc = 0x225A50u;
            goto label_225a50;
        }
    }
    ctx->pc = 0x22587Cu;
label_22587c:
    // 0x22587c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x22587cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x225880: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x225880u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225884: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x225884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x225888: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x225888u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x22588c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x22588cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x225890: 0x43b021  addu        $s6, $v0, $v1
    ctx->pc = 0x225890u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x225894: 0x0  nop
    ctx->pc = 0x225894u;
    // NOP
label_225898:
    // 0x225898: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x225898u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22589c: 0xc2f8a78  jal         func_BE29E0
    ctx->pc = 0x22589Cu;
    SET_GPR_U32(ctx, 31, 0x2258A4u);
    ctx->pc = 0x2258A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22589Cu;
    // 0x2258a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29E0u, 0x22589Cu, 0x2258A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2258A4u;
label_2258a4:
    // 0x2258a4: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x2258a4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2258a8: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2258a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2258ac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2258acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2258b0: 0xc2f8a78  jal         func_BE29E0
    ctx->pc = 0x2258B0u;
    SET_GPR_U32(ctx, 31, 0x2258B8u);
    ctx->pc = 0x2258B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2258B0u;
    // 0x2258b4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE29E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE29E0u, 0x2258B0u, 0x2258B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2258B8u;
label_2258b8:
    // 0x2258b8: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2258b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2258bc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2258bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2258c0: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2258c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2258c4: 0x2b18021  addu        $s0, $s5, $s1
    ctx->pc = 0x2258c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x2258c8: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x2258c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2258cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2258ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258d0: 0x84420024  lh          $v0, 0x24($v0)
    ctx->pc = 0x2258d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2258d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2258d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258d8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2258d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2258dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2258e0: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2258E0u;
    SET_GPR_U32(ctx, 31, 0x2258E8u);
    ctx->pc = 0x2258E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2258E0u;
    // 0x2258e4: 0xa2020000  sb          $v0, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2258E0u, 0x2258E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2258E8u;
label_2258e8:
    // 0x2258e8: 0xa2020004  sb          $v0, 0x4($s0)
    ctx->pc = 0x2258e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x2258ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2258ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2258f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2258f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2258f8: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x2258F8u;
    SET_GPR_U32(ctx, 31, 0x225900u);
    ctx->pc = 0x2258FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2258F8u;
    // 0x2258fc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x2258F8u, 0x225900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225900u;
label_225900:
    // 0x225900: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x225900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225904: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x225904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225908: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x225908u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x22590c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x22590cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225910: 0xc0ac0d8  jal         func_2B0360
    ctx->pc = 0x225910u;
    SET_GPR_U32(ctx, 31, 0x225918u);
    ctx->pc = 0x225914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225910u;
    // 0x225914: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B0360u, 0x225910u, 0x225918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225918u;
label_225918:
    // 0x225918: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x225918u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x22591c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x22591cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x225920: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x225920u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x225924: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x225924u;
    {
        const bool branch_taken_0x225924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225924) {
            ctx->pc = 0x225898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225898;
        }
    }
    ctx->pc = 0x22592Cu;
    // 0x22592c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x22592cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x225930: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x225930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x225934: 0x93a50170  lbu         $a1, 0x170($sp)
    ctx->pc = 0x225934u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x225938: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x225938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22593c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x22593cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x225940: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x225940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x225944: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x225944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225948: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x225948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x22594c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x22594cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x225950: 0x82c30040  lb          $v1, 0x40($s6)
    ctx->pc = 0x225950u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 64)));
    // 0x225954: 0xa2a30010  sb          $v1, 0x10($s5)
    ctx->pc = 0x225954u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x225958: 0x82c30041  lb          $v1, 0x41($s6)
    ctx->pc = 0x225958u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 22), 65)));
    // 0x22595c: 0xa2a30011  sb          $v1, 0x11($s5)
    ctx->pc = 0x22595cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x225960: 0xc233c00  jal         func_8CF000
    ctx->pc = 0x225960u;
    SET_GPR_U32(ctx, 31, 0x225968u);
    ctx->pc = 0x225964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225960u;
    // 0x225964: 0xa2a20012  sb          $v0, 0x12($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 18), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CF000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CF000u, 0x225960u, 0x225968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225968u;
label_225968:
    // 0x225968: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x225968u;
    {
        const bool branch_taken_0x225968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225968) {
            ctx->pc = 0x2259C0u;
            goto label_2259c0;
        }
    }
    ctx->pc = 0x225970u;
    // 0x225970: 0xa2a00013  sb          $zero, 0x13($s5)
    ctx->pc = 0x225970u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x225974: 0x0  nop
    ctx->pc = 0x225974u;
    // NOP
label_225978:
    // 0x225978: 0xc0acba0  jal         func_2B2E80
    ctx->pc = 0x225978u;
    SET_GPR_U32(ctx, 31, 0x225980u);
    ctx->pc = 0x22597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225978u;
    // 0x22597c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2E80u, 0x225978u, 0x225980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225980u;
label_225980:
    // 0x225980: 0x7ba300d0  lq          $v1, 0xD0($sp)
    ctx->pc = 0x225980u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x225984: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x225984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x225988: 0x93a50170  lbu         $a1, 0x170($sp)
    ctx->pc = 0x225988u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x22598c: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x22598cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x225990: 0xc233be8  jal         func_8CEFA0
    ctx->pc = 0x225990u;
    SET_GPR_U32(ctx, 31, 0x225998u);
    ctx->pc = 0x225994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225990u;
    // 0x225994: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CEFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEFA0u, 0x225990u, 0x225998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225998u;
label_225998:
    // 0x225998: 0x1040fe8b  beqz        $v0, . + 4 + (-0x175 << 2)
    ctx->pc = 0x225998u;
    {
        const bool branch_taken_0x225998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225998) {
            ctx->pc = 0x2253C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2253c8;
        }
    }
    ctx->pc = 0x2259A0u;
    // 0x2259a0: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x2259a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2259a4: 0xc2fb1f0  jal         func_BEC7C0
    ctx->pc = 0x2259A4u;
    SET_GPR_U32(ctx, 31, 0x2259ACu);
    ctx->pc = 0x2259A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259A4u;
    // 0x2259a8: 0x32e500ff  andi        $a1, $s7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEC7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEC7C0u, 0x2259A4u, 0x2259ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259ACu;
label_2259ac:
    // 0x2259ac: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x2259acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2259b0: 0xa3a20180  sb          $v0, 0x180($sp)
    ctx->pc = 0x2259b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 2));
    // 0x2259b4: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x2259b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2259b8: 0x1000fe83  b           . + 4 + (-0x17D << 2)
    ctx->pc = 0x2259B8u;
    {
        const bool branch_taken_0x2259b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2259BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259B8u;
        // 0x2259bc: 0xa3a20190  sb          $v0, 0x190($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 400), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259b8) {
            ctx->pc = 0x2253C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2253c8;
        }
    }
    ctx->pc = 0x2259C0u;
label_2259c0:
    // 0x2259c0: 0x33c400ff  andi        $a0, $fp, 0xFF
    ctx->pc = 0x2259c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x2259c4: 0xc2fb1d4  jal         func_BEC750
    ctx->pc = 0x2259C4u;
    SET_GPR_U32(ctx, 31, 0x2259CCu);
    ctx->pc = 0x2259C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259C4u;
    // 0x2259c8: 0x32e500ff  andi        $a1, $s7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0xBEC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBEC750u, 0x2259C4u, 0x2259CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259CCu;
label_2259cc:
    // 0x2259cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2259ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2259d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2259d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2259d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2259d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2259d8: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2259D8u;
    {
        const bool branch_taken_0x2259d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2259DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259D8u;
        // 0x2259dc: 0xa2a20013  sb          $v0, 0x13($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259d8) {
            ctx->pc = 0x225978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225978;
        }
    }
    ctx->pc = 0x2259E0u;
label_2259e0:
    // 0x2259e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2259e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2259e4: 0x90421ce8  lbu         $v0, 0x1CE8($v0)
    ctx->pc = 0x2259e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571CE8u));
    // 0x2259e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2259e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2259ec: 0x1443fed9  bne         $v0, $v1, . + 4 + (-0x127 << 2)
    ctx->pc = 0x2259ECu;
    {
        const bool branch_taken_0x2259ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2259ec) {
            ctx->pc = 0x225554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225554;
        }
    }
    ctx->pc = 0x2259F4u;
    // 0x2259f4: 0x1000fe99  b           . + 4 + (-0x167 << 2)
    ctx->pc = 0x2259F4u;
    {
        const bool branch_taken_0x2259f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2259F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259F4u;
        // 0x2259f8: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259f4) {
            ctx->pc = 0x22545Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22545c;
        }
    }
    ctx->pc = 0x2259FCu;
label_2259fc:
    // 0x2259fc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2259fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x225a00: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x225a00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x225a04: 0xa4400002  sh          $zero, 0x2($v0)
    ctx->pc = 0x225a04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x225a08: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x225a08u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a0c: 0xa0400008  sb          $zero, 0x8($v0)
    ctx->pc = 0x225a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a10: 0xa0400005  sb          $zero, 0x5($v0)
    ctx->pc = 0x225a10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a14: 0xa0400009  sb          $zero, 0x9($v0)
    ctx->pc = 0x225a14u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a18: 0xa0400006  sb          $zero, 0x6($v0)
    ctx->pc = 0x225a18u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a1c: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x225a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a20: 0xa0400007  sb          $zero, 0x7($v0)
    ctx->pc = 0x225a20u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a24: 0xa040000b  sb          $zero, 0xB($v0)
    ctx->pc = 0x225a24u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a28: 0x1000fe9e  b           . + 4 + (-0x162 << 2)
    ctx->pc = 0x225A28u;
    {
        const bool branch_taken_0x225a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A28u;
        // 0x225a2c: 0xa0430004  sb          $v1, 0x4($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a28) {
            ctx->pc = 0x2254A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2254a4;
        }
    }
    ctx->pc = 0x225A30u;
label_225a30:
    // 0x225a30: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x225a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x225a34: 0xa0600044  sb          $zero, 0x44($v1)
    ctx->pc = 0x225a34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x225a38: 0x1000ff85  b           . + 4 + (-0x7B << 2)
    ctx->pc = 0x225A38u;
    {
        const bool branch_taken_0x225a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A38u;
        // 0x225a3c: 0x24650044  addiu       $a1, $v1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a38) {
            ctx->pc = 0x225850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225850;
        }
    }
    ctx->pc = 0x225A40u;
label_225a40:
    // 0x225a40: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x225a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x225a44: 0x1000ff86  b           . + 4 + (-0x7A << 2)
    ctx->pc = 0x225A44u;
    {
        const bool branch_taken_0x225a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A44u;
        // 0x225a48: 0xa0a30000  sb          $v1, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a44) {
            ctx->pc = 0x225860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_225860;
        }
    }
    ctx->pc = 0x225A4Cu;
    // 0x225a4c: 0x0  nop
    ctx->pc = 0x225a4cu;
    // NOP
label_225a50:
    // 0x225a50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x225a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x225a54: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x225a54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x225a58: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x225a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x225a5c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x225a5cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x225a60: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x225a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x225a64: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x225a64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x225a68: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x225a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x225a6c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x225a6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225a70: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x225a70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225a74: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x225a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225a78: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x225a78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225a7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x225a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x225a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225a84: 0x3e00008  jr          $ra
    ctx->pc = 0x225A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A84u;
        // 0x225a88: 0x27bd0330  addiu       $sp, $sp, 0x330 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 816));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225A8Cu;
    // 0x225a8c: 0x0  nop
    ctx->pc = 0x225a8cu;
    // NOP
    // 0x225a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x225a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x225a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x225a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x225a98: 0xc089918  jal         func_226460
    ctx->pc = 0x225A98u;
    SET_GPR_U32(ctx, 31, 0x225AA0u);
    ctx->pc = 0x226460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226460u, 0x225A98u, 0x225AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225AA0u;
label_225aa0:
    // 0x225aa0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x225aa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x225aa4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x225aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x225aa8: 0x5082000e  beql        $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x225AA8u;
    {
        const bool branch_taken_0x225aa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x225aa8) {
            ctx->pc = 0x225AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225AA8u;
            // 0x225aac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225AE4u;
            goto label_225ae4;
        }
    }
    ctx->pc = 0x225AB0u;
    // 0x225ab0: 0x8f8383ac  lw          $v1, -0x7C54($gp)
    ctx->pc = 0x225ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x225ab4: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x225AB4u;
    {
        const bool branch_taken_0x225ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225ab4) {
            ctx->pc = 0x225AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225AB4u;
            // 0x225ab8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225AE4u;
            goto label_225ae4;
        }
    }
    ctx->pc = 0x225ABCu;
    // 0x225abc: 0x28820013  slti        $v0, $a0, 0x13
    ctx->pc = 0x225abcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x225ac0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x225AC0u;
    {
        const bool branch_taken_0x225ac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225ac0) {
            ctx->pc = 0x225AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225AC0u;
            // 0x225ac4: 0x24021bdc  addiu       $v0, $zero, 0x1BDC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225AD0u;
            goto label_225ad0;
        }
    }
    ctx->pc = 0x225AC8u;
    // 0x225ac8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x225AC8u;
    {
        const bool branch_taken_0x225ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225AC8u;
        // 0x225acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225ac8) {
            ctx->pc = 0x225AE4u;
            goto label_225ae4;
        }
    }
    ctx->pc = 0x225AD0u;
label_225ad0:
    // 0x225ad0: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x225ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x225ad4: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x225ad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x225ad8: 0x3421b500  ori         $at, $at, 0xB500
    ctx->pc = 0x225ad8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46336);
    // 0x225adc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x225adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x225ae0: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x225ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_225ae4:
    // 0x225ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x225ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x225AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225AE8u;
        // 0x225aec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225AF0u;
label_225af0:
    // 0x225af0: 0x8f8583ac  lw          $a1, -0x7C54($gp)
    ctx->pc = 0x225af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
    // 0x225af4: 0x50a0000c  beql        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x225AF4u;
    {
        const bool branch_taken_0x225af4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x225af4) {
            ctx->pc = 0x225AF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225AF4u;
            // 0x225af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225B28u;
            goto label_225b28;
        }
    }
    ctx->pc = 0x225AFCu;
    // 0x225afc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x225afcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x225b00: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x225b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x225b04: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x225B04u;
    {
        const bool branch_taken_0x225b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x225b04) {
            ctx->pc = 0x225B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225B04u;
            // 0x225b08: 0x24021bdc  addiu       $v0, $zero, 0x1BDC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225B14u;
            goto label_225b14;
        }
    }
    ctx->pc = 0x225B0Cu;
    // 0x225b0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x225B0Cu;
    {
        const bool branch_taken_0x225b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x225B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B0Cu;
        // 0x225b10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b0c) {
            ctx->pc = 0x225B28u;
            goto label_225b28;
        }
    }
    ctx->pc = 0x225B14u;
label_225b14:
    // 0x225b14: 0x3c010008  lui         $at, 0x8
    ctx->pc = 0x225b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)8 << 16));
    // 0x225b18: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x225b18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x225b1c: 0x3421b500  ori         $at, $at, 0xB500
    ctx->pc = 0x225b1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46336);
    // 0x225b20: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x225b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x225b24: 0x411021  addu        $v0, $v0, $at
    ctx->pc = 0x225b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
label_225b28:
    // 0x225b28: 0x3e00008  jr          $ra
    ctx->pc = 0x225B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225B30u;
}
