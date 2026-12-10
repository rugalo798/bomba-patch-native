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

// Function: sub_00123ED0
// Address: 0x123ed0 - 0x124130
void sub_00123ED0_0x123ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123ED0_0x123ed0");
#endif

    switch (ctx->pc) {
        case 0x123ed0u: goto label_123ed0;
        case 0x123ed4u: goto label_123ed4;
        case 0x123ed8u: goto label_123ed8;
        case 0x123edcu: goto label_123edc;
        case 0x123ee0u: goto label_123ee0;
        case 0x123ee4u: goto label_123ee4;
        case 0x123ee8u: goto label_123ee8;
        case 0x123eecu: goto label_123eec;
        case 0x123ef0u: goto label_123ef0;
        case 0x123ef4u: goto label_123ef4;
        case 0x123ef8u: goto label_123ef8;
        case 0x123efcu: goto label_123efc;
        case 0x123f00u: goto label_123f00;
        case 0x123f04u: goto label_123f04;
        case 0x123f08u: goto label_123f08;
        case 0x123f0cu: goto label_123f0c;
        case 0x123f10u: goto label_123f10;
        case 0x123f14u: goto label_123f14;
        case 0x123f18u: goto label_123f18;
        case 0x123f1cu: goto label_123f1c;
        case 0x123f20u: goto label_123f20;
        case 0x123f24u: goto label_123f24;
        case 0x123f28u: goto label_123f28;
        case 0x123f2cu: goto label_123f2c;
        case 0x123f30u: goto label_123f30;
        case 0x123f34u: goto label_123f34;
        case 0x123f38u: goto label_123f38;
        case 0x123f3cu: goto label_123f3c;
        case 0x123f40u: goto label_123f40;
        case 0x123f44u: goto label_123f44;
        case 0x123f48u: goto label_123f48;
        case 0x123f4cu: goto label_123f4c;
        case 0x123f50u: goto label_123f50;
        case 0x123f54u: goto label_123f54;
        case 0x123f58u: goto label_123f58;
        case 0x123f5cu: goto label_123f5c;
        case 0x123f60u: goto label_123f60;
        case 0x123f64u: goto label_123f64;
        case 0x123f68u: goto label_123f68;
        case 0x123f6cu: goto label_123f6c;
        case 0x123f70u: goto label_123f70;
        case 0x123f74u: goto label_123f74;
        case 0x123f78u: goto label_123f78;
        case 0x123f7cu: goto label_123f7c;
        case 0x123f80u: goto label_123f80;
        case 0x123f84u: goto label_123f84;
        case 0x123f88u: goto label_123f88;
        case 0x123f8cu: goto label_123f8c;
        case 0x123f90u: goto label_123f90;
        case 0x123f94u: goto label_123f94;
        case 0x123f98u: goto label_123f98;
        case 0x123f9cu: goto label_123f9c;
        case 0x123fa0u: goto label_123fa0;
        case 0x123fa4u: goto label_123fa4;
        case 0x123fa8u: goto label_123fa8;
        case 0x123facu: goto label_123fac;
        case 0x123fb0u: goto label_123fb0;
        case 0x123fb4u: goto label_123fb4;
        case 0x123fb8u: goto label_123fb8;
        case 0x123fbcu: goto label_123fbc;
        case 0x123fc0u: goto label_123fc0;
        case 0x123fc4u: goto label_123fc4;
        case 0x123fc8u: goto label_123fc8;
        case 0x123fccu: goto label_123fcc;
        case 0x123fd0u: goto label_123fd0;
        case 0x123fd4u: goto label_123fd4;
        case 0x123fd8u: goto label_123fd8;
        case 0x123fdcu: goto label_123fdc;
        case 0x123fe0u: goto label_123fe0;
        case 0x123fe4u: goto label_123fe4;
        case 0x123fe8u: goto label_123fe8;
        case 0x123fecu: goto label_123fec;
        case 0x123ff0u: goto label_123ff0;
        case 0x123ff4u: goto label_123ff4;
        case 0x123ff8u: goto label_123ff8;
        case 0x123ffcu: goto label_123ffc;
        case 0x124000u: goto label_124000;
        case 0x124004u: goto label_124004;
        case 0x124008u: goto label_124008;
        case 0x12400cu: goto label_12400c;
        case 0x124010u: goto label_124010;
        case 0x124014u: goto label_124014;
        case 0x124018u: goto label_124018;
        case 0x12401cu: goto label_12401c;
        case 0x124020u: goto label_124020;
        case 0x124024u: goto label_124024;
        case 0x124028u: goto label_124028;
        case 0x12402cu: goto label_12402c;
        case 0x124030u: goto label_124030;
        case 0x124034u: goto label_124034;
        case 0x124038u: goto label_124038;
        case 0x12403cu: goto label_12403c;
        case 0x124040u: goto label_124040;
        case 0x124044u: goto label_124044;
        case 0x124048u: goto label_124048;
        case 0x12404cu: goto label_12404c;
        case 0x124050u: goto label_124050;
        case 0x124054u: goto label_124054;
        case 0x124058u: goto label_124058;
        case 0x12405cu: goto label_12405c;
        case 0x124060u: goto label_124060;
        case 0x124064u: goto label_124064;
        case 0x124068u: goto label_124068;
        case 0x12406cu: goto label_12406c;
        case 0x124070u: goto label_124070;
        case 0x124074u: goto label_124074;
        case 0x124078u: goto label_124078;
        case 0x12407cu: goto label_12407c;
        case 0x124080u: goto label_124080;
        case 0x124084u: goto label_124084;
        case 0x124088u: goto label_124088;
        case 0x12408cu: goto label_12408c;
        case 0x124090u: goto label_124090;
        case 0x124094u: goto label_124094;
        case 0x124098u: goto label_124098;
        case 0x12409cu: goto label_12409c;
        case 0x1240a0u: goto label_1240a0;
        case 0x1240a4u: goto label_1240a4;
        case 0x1240a8u: goto label_1240a8;
        case 0x1240acu: goto label_1240ac;
        case 0x1240b0u: goto label_1240b0;
        case 0x1240b4u: goto label_1240b4;
        case 0x1240b8u: goto label_1240b8;
        case 0x1240bcu: goto label_1240bc;
        case 0x1240c0u: goto label_1240c0;
        case 0x1240c4u: goto label_1240c4;
        case 0x1240c8u: goto label_1240c8;
        case 0x1240ccu: goto label_1240cc;
        case 0x1240d0u: goto label_1240d0;
        case 0x1240d4u: goto label_1240d4;
        case 0x1240d8u: goto label_1240d8;
        case 0x1240dcu: goto label_1240dc;
        case 0x1240e0u: goto label_1240e0;
        case 0x1240e4u: goto label_1240e4;
        case 0x1240e8u: goto label_1240e8;
        case 0x1240ecu: goto label_1240ec;
        case 0x1240f0u: goto label_1240f0;
        case 0x1240f4u: goto label_1240f4;
        case 0x1240f8u: goto label_1240f8;
        case 0x1240fcu: goto label_1240fc;
        case 0x124100u: goto label_124100;
        case 0x124104u: goto label_124104;
        case 0x124108u: goto label_124108;
        case 0x12410cu: goto label_12410c;
        case 0x124110u: goto label_124110;
        case 0x124114u: goto label_124114;
        case 0x124118u: goto label_124118;
        case 0x12411cu: goto label_12411c;
        case 0x124120u: goto label_124120;
        case 0x124124u: goto label_124124;
        case 0x124128u: goto label_124128;
        case 0x12412cu: goto label_12412c;
        default: break;
    }

    ctx->pc = 0x123ed0u;

label_123ed0:
    // 0x123ed0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x123ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_123ed4:
    // 0x123ed4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x123ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_123ed8:
    // 0x123ed8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x123ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_123edc:
    // 0x123edc: 0x8048fbc  j           func_123EF0
label_123ee0:
    if (ctx->pc == 0x123EE0u) {
        ctx->pc = 0x123EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123EDCu;
        // 0x123ee0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123EE4u;
        goto label_123ee4;
    }
    ctx->pc = 0x123EDCu;
    ctx->pc = 0x123EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123EDCu;
    // 0x123ee0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123EF0u;
    goto label_123ef0;
    ctx->pc = 0x123EE4u;
label_123ee4:
    // 0x123ee4: 0x0  nop
    ctx->pc = 0x123ee4u;
    // NOP
label_123ee8:
    // 0x123ee8: 0x0  nop
    ctx->pc = 0x123ee8u;
    // NOP
label_123eec:
    // 0x123eec: 0x0  nop
    ctx->pc = 0x123eecu;
    // NOP
label_123ef0:
    // 0x123ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x123ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_123ef4:
    // 0x123ef4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x123ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_123ef8:
    // 0x123ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x123ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_123efc:
    // 0x123efc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x123efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_123f00:
    // 0x123f00: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x123f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_123f04:
    // 0x123f04: 0x10c00049  beqz        $a2, . + 4 + (0x49 << 2)
label_123f08:
    if (ctx->pc == 0x123F08u) {
        ctx->pc = 0x123F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F04u;
        // 0x123f08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123F0Cu;
        goto label_123f0c;
    }
    ctx->pc = 0x123F04u;
    {
        const bool branch_taken_0x123f04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F04u;
        // 0x123f08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f04) {
            ctx->pc = 0x12402Cu;
            goto label_12402c;
        }
    }
    ctx->pc = 0x123F0Cu;
label_123f0c:
    // 0x123f0c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x123f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_123f10:
    // 0x123f10: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x123f10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_123f14:
    // 0x123f14: 0x804285c8  lb          $v0, -0x7A38($v0)
    ctx->pc = 0x123f14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294936008)));
label_123f18:
    // 0x123f18: 0x14620044  bne         $v1, $v0, . + 4 + (0x44 << 2)
label_123f1c:
    if (ctx->pc == 0x123F1Cu) {
        ctx->pc = 0x123F20u;
        goto label_123f20;
    }
    ctx->pc = 0x123F18u;
    {
        const bool branch_taken_0x123f18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x123f18) {
            ctx->pc = 0x12402Cu;
            goto label_12402c;
        }
    }
    ctx->pc = 0x123F20u;
label_123f20:
    // 0x123f20: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x123f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_123f24:
    // 0x123f24: 0x14e20041  bne         $a3, $v0, . + 4 + (0x41 << 2)
label_123f28:
    if (ctx->pc == 0x123F28u) {
        ctx->pc = 0x123F2Cu;
        goto label_123f2c;
    }
    ctx->pc = 0x123F24u;
    {
        const bool branch_taken_0x123f24 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x123f24) {
            ctx->pc = 0x12402Cu;
            goto label_12402c;
        }
    }
    ctx->pc = 0x123F2Cu;
label_123f2c:
    // 0x123f2c: 0x52200078  beql        $s1, $zero, . + 4 + (0x78 << 2)
label_123f30:
    if (ctx->pc == 0x123F30u) {
        ctx->pc = 0x123F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F2Cu;
        // 0x123f30: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123F34u;
        goto label_123f34;
    }
    ctx->pc = 0x123F2Cu;
    {
        const bool branch_taken_0x123f2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f2c) {
            ctx->pc = 0x123F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123F2Cu;
            // 0x123f30: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
            ctx->in_delay_slot = false;
            ctx->pc = 0x124110u;
            goto label_124110;
        }
    }
    ctx->pc = 0x123F34u;
label_123f34:
    // 0x123f34: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x123f34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_123f38:
    // 0x123f38: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x123f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_123f3c:
    // 0x123f3c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
label_123f40:
    if (ctx->pc == 0x123F40u) {
        ctx->pc = 0x123F44u;
        goto label_123f44;
    }
    ctx->pc = 0x123F3Cu;
    {
        const bool branch_taken_0x123f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f3c) {
            ctx->pc = 0x124034u;
            goto label_124034;
        }
    }
    ctx->pc = 0x123F44u;
label_123f44:
    // 0x123f44: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x123f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_123f48:
    // 0x123f48: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_123f4c:
    if (ctx->pc == 0x123F4Cu) {
        ctx->pc = 0x123F50u;
        goto label_123f50;
    }
    ctx->pc = 0x123F48u;
    {
        const bool branch_taken_0x123f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f48) {
            ctx->pc = 0x124048u;
            goto label_124048;
        }
    }
    ctx->pc = 0x123F50u;
label_123f50:
    // 0x123f50: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x123f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_123f54:
    // 0x123f54: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x123f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_123f58:
    // 0x123f58: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x123f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_123f5c:
    // 0x123f5c: 0x40f809  jalr        $v0
label_123f60:
    if (ctx->pc == 0x123F60u) {
        ctx->pc = 0x123F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F5Cu;
        // 0x123f60: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123F64u;
        goto label_123f64;
    }
    ctx->pc = 0x123F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x123F64u);
        ctx->pc = 0x123F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F5Cu;
        // 0x123f60: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123F5Cu, 0x123F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x123F64u;
label_123f64:
    // 0x123f64: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_123f68:
    if (ctx->pc == 0x123F68u) {
        ctx->pc = 0x123F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F64u;
        // 0x123f68: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123F6Cu;
        goto label_123f6c;
    }
    ctx->pc = 0x123F64u;
    {
        const bool branch_taken_0x123f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F64u;
        // 0x123f68: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f64) {
            ctx->pc = 0x124058u;
            goto label_124058;
        }
    }
    ctx->pc = 0x123F6Cu;
label_123f6c:
    // 0x123f6c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x123f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_123f70:
    // 0x123f70: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x123f70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
label_123f74:
    // 0x123f74: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x123f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_123f78:
    // 0x123f78: 0x6000039  bltz        $s0, . + 4 + (0x39 << 2)
label_123f7c:
    if (ctx->pc == 0x123F7Cu) {
        ctx->pc = 0x123F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F78u;
        // 0x123f7c: 0xac400018  sw          $zero, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123F80u;
        goto label_123f80;
    }
    ctx->pc = 0x123F78u;
    {
        const bool branch_taken_0x123f78 = (GPR_S64(ctx, 16) < 0);
        ctx->pc = 0x123F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123F78u;
        // 0x123f7c: 0xac400018  sw          $zero, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123f78) {
            ctx->pc = 0x124060u;
            goto label_124060;
        }
    }
    ctx->pc = 0x123F80u;
label_123f80:
    // 0x123f80: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x123f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
label_123f84:
    // 0x123f84: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
label_123f88:
    if (ctx->pc == 0x123F88u) {
        ctx->pc = 0x123F8Cu;
        goto label_123f8c;
    }
    ctx->pc = 0x123F84u;
    {
        const bool branch_taken_0x123f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123f84) {
            ctx->pc = 0x124074u;
            goto label_124074;
        }
    }
    ctx->pc = 0x123F8Cu;
label_123f8c:
    // 0x123f8c: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x123f8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
label_123f90:
    // 0x123f90: 0x10200038  beqz        $at, . + 4 + (0x38 << 2)
label_123f94:
    if (ctx->pc == 0x123F94u) {
        ctx->pc = 0x123F98u;
        goto label_123f98;
    }
    ctx->pc = 0x123F90u;
    {
        const bool branch_taken_0x123f90 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x123f90) {
            ctx->pc = 0x124074u;
            goto label_124074;
        }
    }
    ctx->pc = 0x123F98u;
label_123f98:
    // 0x123f98: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x123f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_123f9c:
    // 0x123f9c: 0xac50001c  sw          $s0, 0x1C($v0)
    ctx->pc = 0x123f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 16));
label_123fa0:
    // 0x123fa0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x123fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_123fa4:
    // 0x123fa4: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x123fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_123fa8:
    // 0x123fa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_123fac:
    if (ctx->pc == 0x123FACu) {
        ctx->pc = 0x123FB0u;
        goto label_123fb0;
    }
    ctx->pc = 0x123FA8u;
    {
        const bool branch_taken_0x123fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123fa8) {
            ctx->pc = 0x123FB8u;
            goto label_123fb8;
        }
    }
    ctx->pc = 0x123FB0u;
label_123fb0:
    // 0x123fb0: 0x10000003  b           . + 4 + (0x3 << 2)
label_123fb4:
    if (ctx->pc == 0x123FB4u) {
        ctx->pc = 0x123FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FB0u;
        // 0x123fb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123FB8u;
        goto label_123fb8;
    }
    ctx->pc = 0x123FB0u;
    {
        const bool branch_taken_0x123fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FB0u;
        // 0x123fb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123fb0) {
            ctx->pc = 0x123FC0u;
            goto label_123fc0;
        }
    }
    ctx->pc = 0x123FB8u;
label_123fb8:
    // 0x123fb8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x123fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_123fbc:
    // 0x123fbc: 0x24a531d0  addiu       $a1, $a1, 0x31D0
    ctx->pc = 0x123fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12752));
label_123fc0:
    // 0x123fc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x123fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_123fc4:
    // 0x123fc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x123fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_123fc8:
    // 0x123fc8: 0xc048be0  jal         func_122F80
label_123fcc:
    if (ctx->pc == 0x123FCCu) {
        ctx->pc = 0x123FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FC8u;
        // 0x123fcc: 0x2023004  sllv        $a2, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123FD0u;
        goto label_123fd0;
    }
    ctx->pc = 0x123FC8u;
    SET_GPR_U32(ctx, 31, 0x123FD0u);
    ctx->pc = 0x123FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123FC8u;
    // 0x123fcc: 0x2023004  sllv        $a2, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122F80u, 0x123FC8u, 0x123FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123FD0u;
label_123fd0:
    // 0x123fd0: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x123fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_123fd4:
    // 0x123fd4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_123fd8:
    if (ctx->pc == 0x123FD8u) {
        ctx->pc = 0x123FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FD4u;
        // 0x123fd8: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x123FDCu;
        goto label_123fdc;
    }
    ctx->pc = 0x123FD4u;
    {
        const bool branch_taken_0x123fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x123FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123FD4u;
        // 0x123fd8: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123fd4) {
            ctx->pc = 0x1240C4u;
            goto label_1240c4;
        }
    }
    ctx->pc = 0x123FDCu;
label_123fdc:
    // 0x123fdc: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_123fe0:
    if (ctx->pc == 0x123FE0u) {
        ctx->pc = 0x123FE4u;
        goto label_123fe4;
    }
    ctx->pc = 0x123FDCu;
    {
        const bool branch_taken_0x123fdc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x123fdc) {
            ctx->pc = 0x124024u;
            goto label_124024;
        }
    }
    ctx->pc = 0x123FE4u;
label_123fe4:
    // 0x123fe4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x123fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_123fe8:
    // 0x123fe8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_123fec:
    if (ctx->pc == 0x123FECu) {
        ctx->pc = 0x123FF0u;
        goto label_123ff0;
    }
    ctx->pc = 0x123FE8u;
    {
        const bool branch_taken_0x123fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123fe8) {
            ctx->pc = 0x124024u;
            goto label_124024;
        }
    }
    ctx->pc = 0x123FF0u;
label_123ff0:
    // 0x123ff0: 0xfe200018  sd          $zero, 0x18($s1)
    ctx->pc = 0x123ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 0));
label_123ff4:
    // 0x123ff4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x123ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_123ff8:
    // 0x123ff8: 0xfe200008  sd          $zero, 0x8($s1)
    ctx->pc = 0x123ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 0));
label_123ffc:
    // 0x123ffc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x123ffcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_124000:
    // 0x124000: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x124000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_124004:
    // 0x124004: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x124004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_124008:
    // 0x124008: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x124008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_12400c:
    // 0x12400c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x12400cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_124010:
    // 0x124010: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x124010u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_124014:
    // 0x124014: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x124014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_124018:
    // 0x124018: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x124018u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_12401c:
    // 0x12401c: 0xc048c40  jal         func_123100
label_124020:
    if (ctx->pc == 0x124020u) {
        ctx->pc = 0x124020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12401Cu;
        // 0x124020: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124024u;
        goto label_124024;
    }
    ctx->pc = 0x12401Cu;
    SET_GPR_U32(ctx, 31, 0x124024u);
    ctx->pc = 0x124020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12401Cu;
    // 0x124020: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123100u, 0x12401Cu, 0x124024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124024u;
label_124024:
    // 0x124024: 0x1000003a  b           . + 4 + (0x3A << 2)
label_124028:
    if (ctx->pc == 0x124028u) {
        ctx->pc = 0x124028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124024u;
        // 0x124028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12402Cu;
        goto label_12402c;
    }
    ctx->pc = 0x124024u;
    {
        const bool branch_taken_0x124024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124024u;
        // 0x124028: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124024) {
            ctx->pc = 0x124110u;
            goto label_124110;
        }
    }
    ctx->pc = 0x12402Cu;
label_12402c:
    // 0x12402c: 0x10000038  b           . + 4 + (0x38 << 2)
label_124030:
    if (ctx->pc == 0x124030u) {
        ctx->pc = 0x124030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12402Cu;
        // 0x124030: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124034u;
        goto label_124034;
    }
    ctx->pc = 0x12402Cu;
    {
        const bool branch_taken_0x12402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12402Cu;
        // 0x124030: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12402c) {
            ctx->pc = 0x124110u;
            goto label_124110;
        }
    }
    ctx->pc = 0x124034u;
label_124034:
    // 0x124034: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x124034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_124038:
    // 0x124038: 0x24424cd0  addiu       $v0, $v0, 0x4CD0
    ctx->pc = 0x124038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19664));
label_12403c:
    // 0x12403c: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x12403cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_124040:
    // 0x124040: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_124044:
    if (ctx->pc == 0x124044u) {
        ctx->pc = 0x124044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124040u;
        // 0x124044: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124048u;
        goto label_124048;
    }
    ctx->pc = 0x124040u;
    {
        const bool branch_taken_0x124040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124040u;
        // 0x124044: 0xae200030  sw          $zero, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124040) {
            ctx->pc = 0x123F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123f44;
        }
    }
    ctx->pc = 0x124048u;
label_124048:
    // 0x124048: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x124048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_12404c:
    // 0x12404c: 0x24424ca0  addiu       $v0, $v0, 0x4CA0
    ctx->pc = 0x12404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19616));
label_124050:
    // 0x124050: 0x1000ffbf  b           . + 4 + (-0x41 << 2)
label_124054:
    if (ctx->pc == 0x124054u) {
        ctx->pc = 0x124054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124050u;
        // 0x124054: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124058u;
        goto label_124058;
    }
    ctx->pc = 0x124050u;
    {
        const bool branch_taken_0x124050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124050u;
        // 0x124054: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124050) {
            ctx->pc = 0x123F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123f50;
        }
    }
    ctx->pc = 0x124058u;
label_124058:
    // 0x124058: 0x1000002d  b           . + 4 + (0x2D << 2)
label_12405c:
    if (ctx->pc == 0x12405Cu) {
        ctx->pc = 0x12405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124058u;
        // 0x12405c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124060u;
        goto label_124060;
    }
    ctx->pc = 0x124058u;
    {
        const bool branch_taken_0x124058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124058u;
        // 0x12405c: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x124058) {
            ctx->pc = 0x124110u;
            goto label_124110;
        }
    }
    ctx->pc = 0x124060u;
label_124060:
    // 0x124060: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x124060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_124064:
    // 0x124064: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x124064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_124068:
    // 0x124068: 0x108023  negu        $s0, $s0
    ctx->pc = 0x124068u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
label_12406c:
    // 0x12406c: 0x1000ffc4  b           . + 4 + (-0x3C << 2)
label_124070:
    if (ctx->pc == 0x124070u) {
        ctx->pc = 0x124070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12406Cu;
        // 0x124070: 0xac430018  sw          $v1, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124074u;
        goto label_124074;
    }
    ctx->pc = 0x12406Cu;
    {
        const bool branch_taken_0x12406c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12406Cu;
        // 0x124070: 0xac430018  sw          $v1, 0x18($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12406c) {
            ctx->pc = 0x123F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_123f80;
        }
    }
    ctx->pc = 0x124074u;
label_124074:
    // 0x124074: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_124078:
    if (ctx->pc == 0x124078u) {
        ctx->pc = 0x12407Cu;
        goto label_12407c;
    }
    ctx->pc = 0x124074u;
    {
        const bool branch_taken_0x124074 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x124074) {
            ctx->pc = 0x1240BCu;
            goto label_1240bc;
        }
    }
    ctx->pc = 0x12407Cu;
label_12407c:
    // 0x12407c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x12407cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_124080:
    // 0x124080: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_124084:
    if (ctx->pc == 0x124084u) {
        ctx->pc = 0x124088u;
        goto label_124088;
    }
    ctx->pc = 0x124080u;
    {
        const bool branch_taken_0x124080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x124080) {
            ctx->pc = 0x1240BCu;
            goto label_1240bc;
        }
    }
    ctx->pc = 0x124088u;
label_124088:
    // 0x124088: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x124088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_12408c:
    // 0x12408c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_124090:
    if (ctx->pc == 0x124090u) {
        ctx->pc = 0x124094u;
        goto label_124094;
    }
    ctx->pc = 0x12408Cu;
    {
        const bool branch_taken_0x12408c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12408c) {
            ctx->pc = 0x1240BCu;
            goto label_1240bc;
        }
    }
    ctx->pc = 0x124094u;
label_124094:
    // 0x124094: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x124094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_124098:
    // 0x124098: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_12409c:
    if (ctx->pc == 0x12409Cu) {
        ctx->pc = 0x1240A0u;
        goto label_1240a0;
    }
    ctx->pc = 0x124098u;
    {
        const bool branch_taken_0x124098 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x124098) {
            ctx->pc = 0x1240A8u;
            goto label_1240a8;
        }
    }
    ctx->pc = 0x1240A0u;
label_1240a0:
    // 0x1240a0: 0xc0487c8  jal         func_121F20
label_1240a4:
    if (ctx->pc == 0x1240A4u) {
        ctx->pc = 0x1240A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240A0u;
        // 0x1240a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1240A8u;
        goto label_1240a8;
    }
    ctx->pc = 0x1240A0u;
    SET_GPR_U32(ctx, 31, 0x1240A8u);
    ctx->pc = 0x1240A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1240A0u;
    // 0x1240a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F20u, 0x1240A0u, 0x1240A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1240A8u;
label_1240a8:
    // 0x1240a8: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x1240a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1240ac:
    // 0x1240ac: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1240acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1240b0:
    // 0x1240b0: 0x40f809  jalr        $v0
label_1240b4:
    if (ctx->pc == 0x1240B4u) {
        ctx->pc = 0x1240B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240B0u;
        // 0x1240b4: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1240B8u;
        goto label_1240b8;
    }
    ctx->pc = 0x1240B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1240B8u);
        ctx->pc = 0x1240B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240B0u;
        // 0x1240b4: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1240B0u, 0x1240B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1240B8u;
label_1240b8:
    // 0x1240b8: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x1240b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_1240bc:
    // 0x1240bc: 0x10000014  b           . + 4 + (0x14 << 2)
label_1240c0:
    if (ctx->pc == 0x1240C0u) {
        ctx->pc = 0x1240C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240BCu;
        // 0x1240c0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1240C4u;
        goto label_1240c4;
    }
    ctx->pc = 0x1240BCu;
    {
        const bool branch_taken_0x1240bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1240C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240BCu;
        // 0x1240c0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1240bc) {
            ctx->pc = 0x124110u;
            goto label_124110;
        }
    }
    ctx->pc = 0x1240C4u;
label_1240c4:
    // 0x1240c4: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_1240c8:
    if (ctx->pc == 0x1240C8u) {
        ctx->pc = 0x1240CCu;
        goto label_1240cc;
    }
    ctx->pc = 0x1240C4u;
    {
        const bool branch_taken_0x1240c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240c4) {
            ctx->pc = 0x12410Cu;
            goto label_12410c;
        }
    }
    ctx->pc = 0x1240CCu;
label_1240cc:
    // 0x1240cc: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x1240ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1240d0:
    // 0x1240d0: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_1240d4:
    if (ctx->pc == 0x1240D4u) {
        ctx->pc = 0x1240D8u;
        goto label_1240d8;
    }
    ctx->pc = 0x1240D0u;
    {
        const bool branch_taken_0x1240d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240d0) {
            ctx->pc = 0x12410Cu;
            goto label_12410c;
        }
    }
    ctx->pc = 0x1240D8u;
label_1240d8:
    // 0x1240d8: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1240d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1240dc:
    // 0x1240dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_1240e0:
    if (ctx->pc == 0x1240E0u) {
        ctx->pc = 0x1240E4u;
        goto label_1240e4;
    }
    ctx->pc = 0x1240DCu;
    {
        const bool branch_taken_0x1240dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240dc) {
            ctx->pc = 0x12410Cu;
            goto label_12410c;
        }
    }
    ctx->pc = 0x1240E4u;
label_1240e4:
    // 0x1240e4: 0x8c640020  lw          $a0, 0x20($v1)
    ctx->pc = 0x1240e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1240e8:
    // 0x1240e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1240ec:
    if (ctx->pc == 0x1240ECu) {
        ctx->pc = 0x1240F0u;
        goto label_1240f0;
    }
    ctx->pc = 0x1240E8u;
    {
        const bool branch_taken_0x1240e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1240e8) {
            ctx->pc = 0x1240F8u;
            goto label_1240f8;
        }
    }
    ctx->pc = 0x1240F0u;
label_1240f0:
    // 0x1240f0: 0xc0487c8  jal         func_121F20
label_1240f4:
    if (ctx->pc == 0x1240F4u) {
        ctx->pc = 0x1240F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1240F0u;
        // 0x1240f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1240F8u;
        goto label_1240f8;
    }
    ctx->pc = 0x1240F0u;
    SET_GPR_U32(ctx, 31, 0x1240F8u);
    ctx->pc = 0x1240F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1240F0u;
    // 0x1240f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F20u, 0x1240F0u, 0x1240F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1240F8u;
label_1240f8:
    // 0x1240f8: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x1240f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1240fc:
    // 0x1240fc: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x1240fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_124100:
    // 0x124100: 0x40f809  jalr        $v0
label_124104:
    if (ctx->pc == 0x124104u) {
        ctx->pc = 0x124104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124100u;
        // 0x124104: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124108u;
        goto label_124108;
    }
    ctx->pc = 0x124100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x124108u);
        ctx->pc = 0x124104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124100u;
        // 0x124104: 0x8e240030  lw          $a0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124100u, 0x124108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x124108u;
label_124108:
    // 0x124108: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x124108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_12410c:
    // 0x12410c: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x12410cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
label_124110:
    // 0x124110: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x124110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_124114:
    // 0x124114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x124114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_124118:
    // 0x124118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x124118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_12411c:
    // 0x12411c: 0x3e00008  jr          $ra
label_124120:
    if (ctx->pc == 0x124120u) {
        ctx->pc = 0x124120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12411Cu;
        // 0x124120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x124124u;
        goto label_124124;
    }
    ctx->pc = 0x12411Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12411Cu;
        // 0x124120: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12411Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124124u;
label_124124:
    // 0x124124: 0x0  nop
    ctx->pc = 0x124124u;
    // NOP
label_124128:
    // 0x124128: 0x0  nop
    ctx->pc = 0x124128u;
    // NOP
label_12412c:
    // 0x12412c: 0x0  nop
    ctx->pc = 0x12412cu;
    // NOP
    ctx->pc = 0x124130u;
}
