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

// Function: sub_00240D70
// Address: 0x240d70 - 0x2410f0
void sub_00240D70_0x240d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240D70_0x240d70");
#endif

    switch (ctx->pc) {
        case 0x240dd4u: goto label_240dd4;
        case 0x240dd8u: goto label_240dd8;
        case 0x240df0u: goto label_240df0;
        case 0x240e00u: goto label_240e00;
        case 0x240e10u: goto label_240e10;
        case 0x240e18u: goto label_240e18;
        case 0x240e20u: goto label_240e20;
        case 0x240e2cu: goto label_240e2c;
        case 0x240e3cu: goto label_240e3c;
        case 0x240e5cu: goto label_240e5c;
        case 0x240e70u: goto label_240e70;
        case 0x240eacu: goto label_240eac;
        case 0x240ec0u: goto label_240ec0;
        case 0x240ed8u: goto label_240ed8;
        case 0x240ef0u: goto label_240ef0;
        case 0x240efcu: goto label_240efc;
        case 0x240f04u: goto label_240f04;
        case 0x240f18u: goto label_240f18;
        case 0x240f2cu: goto label_240f2c;
        case 0x240f40u: goto label_240f40;
        case 0x240f4cu: goto label_240f4c;
        case 0x240f54u: goto label_240f54;
        case 0x240f60u: goto label_240f60;
        case 0x240f68u: goto label_240f68;
        case 0x240f74u: goto label_240f74;
        case 0x240f80u: goto label_240f80;
        case 0x240f88u: goto label_240f88;
        case 0x240f90u: goto label_240f90;
        case 0x240fa0u: goto label_240fa0;
        case 0x240fb8u: goto label_240fb8;
        case 0x240fe8u: goto label_240fe8;
        case 0x241000u: goto label_241000;
        case 0x241008u: goto label_241008;
        case 0x241010u: goto label_241010;
        case 0x241028u: goto label_241028;
        case 0x241040u: goto label_241040;
        case 0x241048u: goto label_241048;
        case 0x241064u: goto label_241064;
        case 0x241078u: goto label_241078;
        case 0x241080u: goto label_241080;
        case 0x24108cu: goto label_24108c;
        case 0x2410a4u: goto label_2410a4;
        case 0x2410bcu: goto label_2410bc;
        case 0x2410c4u: goto label_2410c4;
        default: break;
    }

    ctx->pc = 0x240d70u;

    // 0x240d70: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x240d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x240d74: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x240d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x240d78: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x240d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x240d7c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x240d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x240d80: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x240d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x240d84: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x240d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x240d88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x240d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x240d8c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x240d8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240d90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x240d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x240d94: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x240d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x240d98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x240d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x240d9c: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x240d9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x240da0: 0x14640079  bne         $v1, $a0, . + 4 + (0x79 << 2)
    ctx->pc = 0x240DA0u;
    {
        const bool branch_taken_0x240da0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x240da0) {
            ctx->pc = 0x240F88u;
            goto label_240f88;
        }
    }
    ctx->pc = 0x240DA8u;
    // 0x240da8: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x240da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x240dac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x240dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x240db0: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x240db0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x240db4: 0x14640018  bne         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x240DB4u;
    {
        const bool branch_taken_0x240db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x240db4) {
            ctx->pc = 0x240E18u;
            goto label_240e18;
        }
    }
    ctx->pc = 0x240DBCu;
    // 0x240dbc: 0x8f84aa48  lw          $a0, -0x55B8($gp)
    ctx->pc = 0x240dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294945352)));
    // 0x240dc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240dc4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x240DC4u;
    {
        const bool branch_taken_0x240dc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x240dc4) {
            ctx->pc = 0x240DD4u;
            goto label_240dd4;
        }
    }
    ctx->pc = 0x240DCCu;
    // 0x240dcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x240DCCu;
    {
        const bool branch_taken_0x240dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240DCCu;
        // 0x240dd0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240dcc) {
            ctx->pc = 0x240DD8u;
            goto label_240dd8;
        }
    }
    ctx->pc = 0x240DD4u;
label_240dd4:
    // 0x240dd4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x240dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_240dd8:
    // 0x240dd8: 0x3263c  dsll32      $a0, $v1, 24
    ctx->pc = 0x240dd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
    // 0x240ddc: 0x4263f  dsra32      $a0, $a0, 24
    ctx->pc = 0x240ddcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    // 0x240de0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x240de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240de4: 0x10830011  beq         $a0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x240DE4u;
    {
        const bool branch_taken_0x240de4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240de4) {
            ctx->pc = 0x240E2Cu;
            goto label_240e2c;
        }
    }
    ctx->pc = 0x240DECu;
    // 0x240dec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x240decu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_240df0:
    // 0x240df0: 0x82640000  lb          $a0, 0x0($s3)
    ctx->pc = 0x240df0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x240df4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240df8: 0x1083005b  beq         $a0, $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x240DF8u;
    {
        const bool branch_taken_0x240df8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240df8) {
            ctx->pc = 0x240F68u;
            goto label_240f68;
        }
    }
    ctx->pc = 0x240E00u;
label_240e00:
    // 0x240e00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x240e00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x240e04: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x240e04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240e08: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x240E08u;
    {
        const bool branch_taken_0x240e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x240E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E08u;
        // 0x240e0c: 0x26730034  addiu       $s3, $s3, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e08) {
            ctx->pc = 0x240DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240df0;
        }
    }
    ctx->pc = 0x240E10u;
label_240e10:
    // 0x240e10: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x240E10u;
    {
        const bool branch_taken_0x240e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E10u;
        // 0x240e14: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e10) {
            ctx->pc = 0x2410C8u;
            goto label_2410c8;
        }
    }
    ctx->pc = 0x240E18u;
label_240e18:
    // 0x240e18: 0xc096298  jal         func_258A60
    ctx->pc = 0x240E18u;
    SET_GPR_U32(ctx, 31, 0x240E20u);
    ctx->pc = 0x258A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A60u, 0x240E18u, 0x240E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240E20u;
label_240e20:
    // 0x240e20: 0x21e3c  dsll32      $v1, $v0, 24
    ctx->pc = 0x240e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 24));
    // 0x240e24: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x240E24u;
    {
        const bool branch_taken_0x240e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E24u;
        // 0x240e28: 0x31e3f  dsra32      $v1, $v1, 24 (Delay Slot)
        SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e24) {
            ctx->pc = 0x240DD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240dd8;
        }
    }
    ctx->pc = 0x240E2Cu;
label_240e2c:
    // 0x240e2c: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x240e2cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x240e30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x240e30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e34: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x240e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e38: 0x2610c910  addiu       $s0, $s0, -0x36F0
    ctx->pc = 0x240e38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953232));
label_240e3c:
    // 0x240e3c: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x240e3cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x240e40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240e44: 0x14830023  bne         $a0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x240E44u;
    {
        const bool branch_taken_0x240e44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x240e44) {
            ctx->pc = 0x240ED4u;
            goto label_240ed4;
        }
    }
    ctx->pc = 0x240E4Cu;
    // 0x240e4c: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x240E4Cu;
    {
        const bool branch_taken_0x240e4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x240e4c) {
            ctx->pc = 0x240EF0u;
            goto label_240ef0;
        }
    }
    ctx->pc = 0x240E54u;
    // 0x240e54: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x240e54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240e58: 0x260a82d  daddu       $s5, $s3, $zero
    ctx->pc = 0x240e58u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_240e5c:
    // 0x240e5c: 0x82a40001  lb          $a0, 0x1($s5)
    ctx->pc = 0x240e5cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x240e60: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x240E60u;
    {
        const bool branch_taken_0x240e60 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x240e60) {
            ctx->pc = 0x240E70u;
            goto label_240e70;
        }
    }
    ctx->pc = 0x240E68u;
    // 0x240e68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x240E68u;
    {
        const bool branch_taken_0x240e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E68u;
        // 0x240e6c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e68) {
            ctx->pc = 0x240E78u;
            goto label_240e78;
        }
    }
    ctx->pc = 0x240E70u;
label_240e70:
    // 0x240e70: 0x42023  negu        $a0, $a0
    ctx->pc = 0x240e70u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x240e74: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x240e74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_240e78:
    // 0x240e78: 0x1483000c  bne         $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x240E78u;
    {
        const bool branch_taken_0x240e78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x240e78) {
            ctx->pc = 0x240EACu;
            goto label_240eac;
        }
    }
    ctx->pc = 0x240E80u;
    // 0x240e80: 0x1254000a  beq         $s2, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x240E80u;
    {
        const bool branch_taken_0x240e80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        if (branch_taken_0x240e80) {
            ctx->pc = 0x240EACu;
            goto label_240eac;
        }
    }
    ctx->pc = 0x240E88u;
    // 0x240e88: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x240e88u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x240e8c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x240E8Cu;
    {
        const bool branch_taken_0x240e8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240e8c) {
            ctx->pc = 0x240EACu;
            goto label_240eac;
        }
    }
    ctx->pc = 0x240E94u;
    // 0x240e94: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x240e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x240e98: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x240E98u;
    {
        const bool branch_taken_0x240e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240e98) {
            ctx->pc = 0x240EACu;
            goto label_240eac;
        }
    }
    ctx->pc = 0x240EA0u;
    // 0x240ea0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x240ea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240ea4: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240EA4u;
    SET_GPR_U32(ctx, 31, 0x240EACu);
    ctx->pc = 0x240EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EA4u;
    // 0x240ea8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240EA4u, 0x240EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240EACu;
label_240eac:
    // 0x240eac: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x240eacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x240eb0: 0x2a830008  slti        $v1, $s4, 0x8
    ctx->pc = 0x240eb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240eb4: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x240EB4u;
    {
        const bool branch_taken_0x240eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x240EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EB4u;
        // 0x240eb8: 0x26b50034  addiu       $s5, $s5, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240eb4) {
            ctx->pc = 0x240E5Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e5c;
        }
    }
    ctx->pc = 0x240EBCu;
    // 0x240ebc: 0x82040001  lb          $a0, 0x1($s0)
    ctx->pc = 0x240ebcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
label_240ec0:
    // 0x240ec0: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x240EC0u;
    {
        const bool branch_taken_0x240ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ec0) {
            ctx->pc = 0x240F54u;
            goto label_240f54;
        }
    }
    ctx->pc = 0x240EC8u;
    // 0x240ec8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x240ec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x240ecc: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x240ECCu;
    {
        const bool branch_taken_0x240ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240ecc) {
            ctx->pc = 0x240F54u;
            goto label_240f54;
        }
    }
    ctx->pc = 0x240ED4u;
label_240ed4:
    // 0x240ed4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x240ed4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_240ed8:
    // 0x240ed8: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x240ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x240edc: 0x2a430008  slti        $v1, $s2, 0x8
    ctx->pc = 0x240edcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240ee0: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x240EE0u;
    {
        const bool branch_taken_0x240ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x240EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EE0u;
        // 0x240ee4: 0x26100034  addiu       $s0, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240ee0) {
            ctx->pc = 0x240E3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e3c;
        }
    }
    ctx->pc = 0x240EE8u;
    // 0x240ee8: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x240EE8u;
    {
        const bool branch_taken_0x240ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ee8) {
            ctx->pc = 0x240E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e10;
        }
    }
    ctx->pc = 0x240EF0u;
label_240ef0:
    // 0x240ef0: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x240ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x240ef4: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240EF4u;
    SET_GPR_U32(ctx, 31, 0x240EFCu);
    ctx->pc = 0x240EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240EF4u;
    // 0x240ef8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240EF4u, 0x240EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240EFCu;
label_240efc:
    // 0x240efc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x240efcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240f00: 0x26740034  addiu       $s4, $s3, 0x34
    ctx->pc = 0x240f00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_240f04:
    // 0x240f04: 0x82840001  lb          $a0, 0x1($s4)
    ctx->pc = 0x240f04u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x240f08: 0x18800003  blez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x240F08u;
    {
        const bool branch_taken_0x240f08 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x240f08) {
            ctx->pc = 0x240F18u;
            goto label_240f18;
        }
    }
    ctx->pc = 0x240F10u;
    // 0x240f10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x240F10u;
    {
        const bool branch_taken_0x240f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F10u;
        // 0x240f14: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f10) {
            ctx->pc = 0x240F20u;
            goto label_240f20;
        }
    }
    ctx->pc = 0x240F18u;
label_240f18:
    // 0x240f18: 0x42023  negu        $a0, $a0
    ctx->pc = 0x240f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x240f1c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x240f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_240f20:
    // 0x240f20: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x240F20u;
    {
        const bool branch_taken_0x240f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240f20) {
            ctx->pc = 0x240F40u;
            goto label_240f40;
        }
    }
    ctx->pc = 0x240F28u;
    // 0x240f28: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x240f28u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_240f2c:
    // 0x240f2c: 0x2aa30008  slti        $v1, $s5, 0x8
    ctx->pc = 0x240f2cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240f30: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x240F30u;
    {
        const bool branch_taken_0x240f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x240F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F30u;
        // 0x240f34: 0x26940034  addiu       $s4, $s4, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f30) {
            ctx->pc = 0x240F04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240f04;
        }
    }
    ctx->pc = 0x240F38u;
    // 0x240f38: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x240F38u;
    {
        const bool branch_taken_0x240f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F38u;
        // 0x240f3c: 0x82040001  lb          $a0, 0x1($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f38) {
            ctx->pc = 0x240EC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240ec0;
        }
    }
    ctx->pc = 0x240F40u;
label_240f40:
    // 0x240f40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x240f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f44: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240F44u;
    SET_GPR_U32(ctx, 31, 0x240F4Cu);
    ctx->pc = 0x240F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F44u;
    // 0x240f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240F44u, 0x240F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F4Cu;
label_240f4c:
    // 0x240f4c: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x240F4Cu;
    {
        const bool branch_taken_0x240f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F4Cu;
        // 0x240f50: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f4c) {
            ctx->pc = 0x240F2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240f2c;
        }
    }
    ctx->pc = 0x240F54u;
label_240f54:
    // 0x240f54: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x240f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x240f58: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240F58u;
    SET_GPR_U32(ctx, 31, 0x240F60u);
    ctx->pc = 0x240F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F58u;
    // 0x240f5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240F58u, 0x240F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F60u;
label_240f60:
    // 0x240f60: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x240F60u;
    {
        const bool branch_taken_0x240f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F60u;
        // 0x240f64: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240f60) {
            ctx->pc = 0x240ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240ed8;
        }
    }
    ctx->pc = 0x240F68u;
label_240f68:
    // 0x240f68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x240f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240f6c: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240F6Cu;
    SET_GPR_U32(ctx, 31, 0x240F74u);
    ctx->pc = 0x240F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F6Cu;
    // 0x240f70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240F6Cu, 0x240F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F74u;
label_240f74:
    // 0x240f74: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x240f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x240f78: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240F78u;
    SET_GPR_U32(ctx, 31, 0x240F80u);
    ctx->pc = 0x240F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240F78u;
    // 0x240f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240F78u, 0x240F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F80u;
label_240f80:
    // 0x240f80: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x240F80u;
    {
        const bool branch_taken_0x240f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f80) {
            ctx->pc = 0x240E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e00;
        }
    }
    ctx->pc = 0x240F88u;
label_240f88:
    // 0x240f88: 0xc08d048  jal         func_234120
    ctx->pc = 0x240F88u;
    SET_GPR_U32(ctx, 31, 0x240F90u);
    ctx->pc = 0x234120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234120u, 0x240F88u, 0x240F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240F90u;
label_240f90:
    // 0x240f90: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x240F90u;
    {
        const bool branch_taken_0x240f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x240f90) {
            ctx->pc = 0x241040u;
            goto label_241040;
        }
    }
    ctx->pc = 0x240F98u;
    // 0x240f98: 0xc0875d4  jal         func_21D750
    ctx->pc = 0x240F98u;
    SET_GPR_U32(ctx, 31, 0x240FA0u);
    ctx->pc = 0x21D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D750u, 0x240F98u, 0x240FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240FA0u;
label_240fa0:
    // 0x240fa0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x240fa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x240fa4: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x240fa4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x240fa8: 0x10200046  beqz        $at, . + 4 + (0x46 << 2)
    ctx->pc = 0x240FA8u;
    {
        const bool branch_taken_0x240fa8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fa8) {
            ctx->pc = 0x2410C4u;
            goto label_2410c4;
        }
    }
    ctx->pc = 0x240FB0u;
    // 0x240fb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x240fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240fb4: 0x260882d  daddu       $s1, $s3, $zero
    ctx->pc = 0x240fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_240fb8:
    // 0x240fb8: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x240fb8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x240fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240fc0: 0x14830019  bne         $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x240FC0u;
    {
        const bool branch_taken_0x240fc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x240fc0) {
            ctx->pc = 0x241028u;
            goto label_241028;
        }
    }
    ctx->pc = 0x240FC8u;
    // 0x240fc8: 0x82630001  lb          $v1, 0x1($s3)
    ctx->pc = 0x240fc8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x240fcc: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x240fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x240fd0: 0x2c610003  sltiu       $at, $v1, 0x3
    ctx->pc = 0x240fd0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x240fd4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x240FD4u;
    {
        const bool branch_taken_0x240fd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fd4) {
            ctx->pc = 0x241008u;
            goto label_241008;
        }
    }
    ctx->pc = 0x240FDCu;
    // 0x240fdc: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x240FDCu;
    {
        const bool branch_taken_0x240fdc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x240fdc) {
            ctx->pc = 0x241080u;
            goto label_241080;
        }
    }
    ctx->pc = 0x240FE4u;
    // 0x240fe4: 0x0  nop
    ctx->pc = 0x240fe4u;
    // NOP
label_240fe8:
    // 0x240fe8: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x240fe8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x240fec: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x240FECu;
    {
        const bool branch_taken_0x240fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x240fec) {
            ctx->pc = 0x241028u;
            goto label_241028;
        }
    }
    ctx->pc = 0x240FF4u;
    // 0x240ff4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x240ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x240ff8: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x240FF8u;
    SET_GPR_U32(ctx, 31, 0x241000u);
    ctx->pc = 0x240FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240FF8u;
    // 0x240ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x240FF8u, 0x241000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241000u;
label_241000:
    // 0x241000: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x241000u;
    {
        const bool branch_taken_0x241000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241000) {
            ctx->pc = 0x241028u;
            goto label_241028;
        }
    }
    ctx->pc = 0x241008u;
label_241008:
    // 0x241008: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x241008u;
    {
        const bool branch_taken_0x241008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x241008) {
            ctx->pc = 0x241098u;
            goto label_241098;
        }
    }
    ctx->pc = 0x241010u;
label_241010:
    // 0x241010: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x241010u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x241014: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x241014u;
    {
        const bool branch_taken_0x241014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x241014) {
            ctx->pc = 0x241028u;
            goto label_241028;
        }
    }
    ctx->pc = 0x24101Cu;
    // 0x24101c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24101cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241020: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241020u;
    SET_GPR_U32(ctx, 31, 0x241028u);
    ctx->pc = 0x241024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241020u;
    // 0x241024: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241020u, 0x241028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241028u;
label_241028:
    // 0x241028: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x241028u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24102c: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x24102cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x241030: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x241030u;
    {
        const bool branch_taken_0x241030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x241034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241030u;
        // 0x241034: 0x26310034  addiu       $s1, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241030) {
            ctx->pc = 0x240FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240fb8;
        }
    }
    ctx->pc = 0x241038u;
    // 0x241038: 0x1000ff75  b           . + 4 + (-0x8B << 2)
    ctx->pc = 0x241038u;
    {
        const bool branch_taken_0x241038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241038) {
            ctx->pc = 0x240E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e10;
        }
    }
    ctx->pc = 0x241040u;
label_241040:
    // 0x241040: 0xc0bc500  jal         func_2F1400
    ctx->pc = 0x241040u;
    SET_GPR_U32(ctx, 31, 0x241048u);
    ctx->pc = 0x2F1400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1400u, 0x241040u, 0x241048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241048u;
label_241048:
    // 0x241048: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x241048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24104c: 0x1444ff70  bne         $v0, $a0, . + 4 + (-0x90 << 2)
    ctx->pc = 0x24104Cu;
    {
        const bool branch_taken_0x24104c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x24104c) {
            ctx->pc = 0x240E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e10;
        }
    }
    ctx->pc = 0x241054u;
    // 0x241054: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x241054u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x241058: 0x10640015  beq         $v1, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x241058u;
    {
        const bool branch_taken_0x241058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x241058) {
            ctx->pc = 0x2410B0u;
            goto label_2410b0;
        }
    }
    ctx->pc = 0x241060u;
    // 0x241060: 0x82630034  lb          $v1, 0x34($s3)
    ctx->pc = 0x241060u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
label_241064:
    // 0x241064: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x241064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241068: 0x1464ff69  bne         $v1, $a0, . + 4 + (-0x97 << 2)
    ctx->pc = 0x241068u;
    {
        const bool branch_taken_0x241068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x241068) {
            ctx->pc = 0x240E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e10;
        }
    }
    ctx->pc = 0x241070u;
    // 0x241070: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241070u;
    SET_GPR_U32(ctx, 31, 0x241078u);
    ctx->pc = 0x241074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241070u;
    // 0x241074: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241070u, 0x241078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241078u;
label_241078:
    // 0x241078: 0x1000ff65  b           . + 4 + (-0x9B << 2)
    ctx->pc = 0x241078u;
    {
        const bool branch_taken_0x241078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241078) {
            ctx->pc = 0x240E10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240e10;
        }
    }
    ctx->pc = 0x241080u;
label_241080:
    // 0x241080: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x241080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x241084: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x241084u;
    SET_GPR_U32(ctx, 31, 0x24108Cu);
    ctx->pc = 0x241088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241084u;
    // 0x241088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x241084u, 0x24108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24108Cu;
label_24108c:
    // 0x24108c: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x24108Cu;
    {
        const bool branch_taken_0x24108c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24108c) {
            ctx->pc = 0x240FE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240fe8;
        }
    }
    ctx->pc = 0x241094u;
    // 0x241094: 0x0  nop
    ctx->pc = 0x241094u;
    // NOP
label_241098:
    // 0x241098: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x241098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24109c: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x24109Cu;
    SET_GPR_U32(ctx, 31, 0x2410A4u);
    ctx->pc = 0x2410A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24109Cu;
    // 0x2410a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x24109Cu, 0x2410A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2410A4u;
label_2410a4:
    // 0x2410a4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2410A4u;
    {
        const bool branch_taken_0x2410a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2410a4) {
            ctx->pc = 0x241010u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241010;
        }
    }
    ctx->pc = 0x2410ACu;
    // 0x2410ac: 0x0  nop
    ctx->pc = 0x2410acu;
    // NOP
label_2410b0:
    // 0x2410b0: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2410b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2410b4: 0xc08c8a0  jal         func_232280
    ctx->pc = 0x2410B4u;
    SET_GPR_U32(ctx, 31, 0x2410BCu);
    ctx->pc = 0x2410B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2410B4u;
    // 0x2410b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232280u, 0x2410B4u, 0x2410BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2410BCu;
label_2410bc:
    // 0x2410bc: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2410BCu;
    {
        const bool branch_taken_0x2410bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2410C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410BCu;
        // 0x2410c0: 0x82630034  lb          $v1, 0x34($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2410bc) {
            ctx->pc = 0x241064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241064;
        }
    }
    ctx->pc = 0x2410C4u;
label_2410c4:
    // 0x2410c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2410c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_2410c8:
    // 0x2410c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2410c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2410cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2410ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2410d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2410d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2410d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2410d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2410d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2410d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2410dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2410dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2410e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2410E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2410E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2410E0u;
        // 0x2410e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2410E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2410E8u;
    // 0x2410e8: 0x0  nop
    ctx->pc = 0x2410e8u;
    // NOP
    // 0x2410ec: 0x0  nop
    ctx->pc = 0x2410ecu;
    // NOP
    ctx->pc = 0x2410f0u;
}
