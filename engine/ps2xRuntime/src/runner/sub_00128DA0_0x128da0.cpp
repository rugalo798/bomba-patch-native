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

// Function: sub_00128DA0
// Address: 0x128da0 - 0x129220
void sub_00128DA0_0x128da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128DA0_0x128da0");
#endif

    switch (ctx->pc) {
        case 0x128db8u: goto label_128db8;
        case 0x128dc4u: goto label_128dc4;
        case 0x128dd0u: goto label_128dd0;
        case 0x128dd8u: goto label_128dd8;
        case 0x128de4u: goto label_128de4;
        case 0x128e00u: goto label_128e00;
        case 0x128e28u: goto label_128e28;
        case 0x128e30u: goto label_128e30;
        case 0x128e40u: goto label_128e40;
        case 0x128e54u: goto label_128e54;
        case 0x128e60u: goto label_128e60;
        case 0x128e74u: goto label_128e74;
        case 0x128e90u: goto label_128e90;
        case 0x128ebcu: goto label_128ebc;
        case 0x128ed4u: goto label_128ed4;
        case 0x128ee0u: goto label_128ee0;
        case 0x128f00u: goto label_128f00;
        case 0x128f08u: goto label_128f08;
        case 0x128f0cu: goto label_128f0c;
        case 0x128f1cu: goto label_128f1c;
        case 0x128f28u: goto label_128f28;
        case 0x128f3cu: goto label_128f3c;
        case 0x128f44u: goto label_128f44;
        case 0x128f4cu: goto label_128f4c;
        case 0x128f5cu: goto label_128f5c;
        case 0x128f6cu: goto label_128f6c;
        case 0x128f78u: goto label_128f78;
        case 0x128f8cu: goto label_128f8c;
        case 0x128f94u: goto label_128f94;
        case 0x128fa0u: goto label_128fa0;
        case 0x128fa8u: goto label_128fa8;
        case 0x128fb8u: goto label_128fb8;
        case 0x128fe0u: goto label_128fe0;
        case 0x129000u: goto label_129000;
        case 0x129008u: goto label_129008;
        case 0x129018u: goto label_129018;
        case 0x129028u: goto label_129028;
        case 0x129034u: goto label_129034;
        case 0x129040u: goto label_129040;
        case 0x129060u: goto label_129060;
        case 0x129080u: goto label_129080;
        case 0x129094u: goto label_129094;
        case 0x1290a0u: goto label_1290a0;
        case 0x1290c0u: goto label_1290c0;
        case 0x1290c8u: goto label_1290c8;
        case 0x1290ccu: goto label_1290cc;
        case 0x1290d8u: goto label_1290d8;
        case 0x1290e4u: goto label_1290e4;
        case 0x1290f0u: goto label_1290f0;
        case 0x1290f8u: goto label_1290f8;
        case 0x129100u: goto label_129100;
        case 0x129110u: goto label_129110;
        case 0x12911cu: goto label_12911c;
        case 0x129128u: goto label_129128;
        case 0x12913cu: goto label_12913c;
        case 0x129144u: goto label_129144;
        case 0x129150u: goto label_129150;
        case 0x129158u: goto label_129158;
        case 0x129168u: goto label_129168;
        case 0x129190u: goto label_129190;
        case 0x1291a0u: goto label_1291a0;
        case 0x1291b0u: goto label_1291b0;
        case 0x1291c0u: goto label_1291c0;
        case 0x1291d0u: goto label_1291d0;
        case 0x1291e0u: goto label_1291e0;
        case 0x1291f0u: goto label_1291f0;
        case 0x129200u: goto label_129200;
        case 0x129210u: goto label_129210;
        default: break;
    }

    ctx->pc = 0x128da0u;

    // 0x128da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x128da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x128da4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x128da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x128da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128dac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x128dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128db0: 0xc04a2d8  jal         func_128B60
    ctx->pc = 0x128DB0u;
    SET_GPR_U32(ctx, 31, 0x128DB8u);
    ctx->pc = 0x128DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128DB0u;
    // 0x128db4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B60u, 0x128DB0u, 0x128DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128DB8u;
label_128db8:
    // 0x128db8: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128dbc: 0xc049884  jal         func_126210
    ctx->pc = 0x128DBCu;
    SET_GPR_U32(ctx, 31, 0x128DC4u);
    ctx->pc = 0x128DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128DBCu;
    // 0x128dc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128DBCu, 0x128DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128DC4u;
label_128dc4:
    // 0x128dc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x128dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128dc8: 0xc049ef4  jal         func_127BD0
    ctx->pc = 0x128DC8u;
    SET_GPR_U32(ctx, 31, 0x128DD0u);
    ctx->pc = 0x128DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128DC8u;
    // 0x128dcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127BD0u, 0x128DC8u, 0x128DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128DD0u;
label_128dd0:
    // 0x128dd0: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128DD0u;
    SET_GPR_U32(ctx, 31, 0x128DD8u);
    ctx->pc = 0x128DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128DD0u;
    // 0x128dd4: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128DD0u, 0x128DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128DD8u;
label_128dd8:
    // 0x128dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x128dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128ddc: 0xc04a25c  jal         func_128970
    ctx->pc = 0x128DDCu;
    SET_GPR_U32(ctx, 31, 0x128DE4u);
    ctx->pc = 0x128DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128DDCu;
    // 0x128de0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128970u, 0x128DDCu, 0x128DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128DE4u;
label_128de4:
    // 0x128de4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x128de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128de8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128dec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128df0: 0x3e00008  jr          $ra
    ctx->pc = 0x128DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128DF0u;
        // 0x128df4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128DF8u;
    // 0x128df8: 0x0  nop
    ctx->pc = 0x128df8u;
    // NOP
    // 0x128dfc: 0x0  nop
    ctx->pc = 0x128dfcu;
    // NOP
label_128e00:
    // 0x128e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x128e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x128e04: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x128e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x128e08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x128e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x128e0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128e10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x128e10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x128e18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x128e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e1c: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128e20: 0xc049884  jal         func_126210
    ctx->pc = 0x128E20u;
    SET_GPR_U32(ctx, 31, 0x128E28u);
    ctx->pc = 0x128E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E20u;
    // 0x128e24: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128E20u, 0x128E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E28u;
label_128e28:
    // 0x128e28: 0xc04a210  jal         func_128840
    ctx->pc = 0x128E28u;
    SET_GPR_U32(ctx, 31, 0x128E30u);
    ctx->pc = 0x128E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E28u;
    // 0x128e2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128840u, 0x128E28u, 0x128E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E30u;
label_128e30:
    // 0x128e30: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x128E30u;
    {
        const bool branch_taken_0x128e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128e30) {
            ctx->pc = 0x128E44u;
            goto label_128e44;
        }
    }
    ctx->pc = 0x128E38u;
    // 0x128e38: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x128E38u;
    SET_GPR_U32(ctx, 31, 0x128E40u);
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x128E38u, 0x128E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E40u;
label_128e40:
    // 0x128e40: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x128e40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_128e44:
    // 0x128e44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x128e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e48: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x128e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e4c: 0xc049d38  jal         func_1274E0
    ctx->pc = 0x128E4Cu;
    SET_GPR_U32(ctx, 31, 0x128E54u);
    ctx->pc = 0x128E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E4Cu;
    // 0x128e50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274E0u, 0x128E4Cu, 0x128E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E54u;
label_128e54:
    // 0x128e54: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128e58: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128E58u;
    SET_GPR_U32(ctx, 31, 0x128E60u);
    ctx->pc = 0x128E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E58u;
    // 0x128e5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128E58u, 0x128E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E60u;
label_128e60:
    // 0x128e60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x128E60u;
    {
        const bool branch_taken_0x128e60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x128e60) {
            ctx->pc = 0x128E74u;
            goto label_128e74;
        }
    }
    ctx->pc = 0x128E68u;
    // 0x128e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x128e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e6c: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128E6Cu;
    SET_GPR_U32(ctx, 31, 0x128E74u);
    ctx->pc = 0x128E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128E6Cu;
    // 0x128e70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128E6Cu, 0x128E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128E74u;
label_128e74:
    // 0x128e74: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x128e74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128e78: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x128e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128e7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x128e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128e80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128e80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128e84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128e88: 0x3e00008  jr          $ra
    ctx->pc = 0x128E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128E88u;
        // 0x128e8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128E90u;
label_128e90:
    // 0x128e90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x128e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x128e94: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x128e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x128e98: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x128e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x128e9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x128e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x128ea0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x128ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x128ea4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x128ea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128ea8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x128ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x128eac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x128eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128eb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128eb4: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x128EB4u;
    SET_GPR_U32(ctx, 31, 0x128EBCu);
    ctx->pc = 0x128EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128EB4u;
    // 0x128eb8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x128EB4u, 0x128EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128EBCu;
label_128ebc:
    // 0x128ebc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x128ebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128ec0: 0x293a818  mult        $s5, $s4, $s3
    ctx->pc = 0x128ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x128ec4: 0x8f829aa4  lw          $v0, -0x655C($gp)
    ctx->pc = 0x128ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941348)));
    // 0x128ec8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x128ec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x128ecc: 0x14200031  bnez        $at, . + 4 + (0x31 << 2)
    ctx->pc = 0x128ECCu;
    {
        const bool branch_taken_0x128ecc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x128ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128ECCu;
        // 0x128ed0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128ecc) {
            ctx->pc = 0x128F94u;
            goto label_128f94;
        }
    }
    ctx->pc = 0x128ED4u;
label_128ed4:
    // 0x128ed4: 0x5612001b  bnel        $s0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x128ED4u;
    {
        const bool branch_taken_0x128ed4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        if (branch_taken_0x128ed4) {
            ctx->pc = 0x128ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x128ED4u;
            // 0x128ed8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x128F44u;
            goto label_128f44;
        }
    }
    ctx->pc = 0x128EDCu;
    // 0x128edc: 0x0  nop
    ctx->pc = 0x128edcu;
    // NOP
label_128ee0:
    // 0x128ee0: 0x8f829aa4  lw          $v0, -0x655C($gp)
    ctx->pc = 0x128ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941348)));
    // 0x128ee4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x128ee4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x128ee8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x128ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x128eec: 0x0  nop
    ctx->pc = 0x128eecu;
    // NOP
    // 0x128ef0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x128EF0u;
    {
        const bool branch_taken_0x128ef0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128ef0) {
            ctx->pc = 0x128ED4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128ed4;
        }
    }
    ctx->pc = 0x128EF8u;
    // 0x128ef8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x128EF8u;
    {
        const bool branch_taken_0x128ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128EF8u;
        // 0x128efc: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128ef8) {
            ctx->pc = 0x128F98u;
            goto label_128f98;
        }
    }
    ctx->pc = 0x128F00u;
label_128f00:
    // 0x128f00: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x128F00u;
    SET_GPR_U32(ctx, 31, 0x128F08u);
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x128F00u, 0x128F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F08u;
label_128f08:
    // 0x128f08: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x128f08u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_128f0c:
    // 0x128f0c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x128f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f10: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x128f10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f14: 0xc049d38  jal         func_1274E0
    ctx->pc = 0x128F14u;
    SET_GPR_U32(ctx, 31, 0x128F1Cu);
    ctx->pc = 0x128F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F14u;
    // 0x128f18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274E0u, 0x128F14u, 0x128F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F1Cu;
label_128f1c:
    // 0x128f1c: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128f20: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128F20u;
    SET_GPR_U32(ctx, 31, 0x128F28u);
    ctx->pc = 0x128F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F20u;
    // 0x128f24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128F20u, 0x128F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F28u;
label_128f28:
    // 0x128f28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x128F28u;
    {
        const bool branch_taken_0x128f28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x128f28) {
            ctx->pc = 0x128F3Cu;
            goto label_128f3c;
        }
    }
    ctx->pc = 0x128F30u;
    // 0x128f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x128f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f34: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128F34u;
    SET_GPR_U32(ctx, 31, 0x128F3Cu);
    ctx->pc = 0x128F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F34u;
    // 0x128f38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128F34u, 0x128F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F3Cu;
label_128f3c:
    // 0x128f3c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x128F3Cu;
    {
        const bool branch_taken_0x128f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F3Cu;
        // 0x128f40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128f3c) {
            ctx->pc = 0x128FB8u;
            goto label_128fb8;
        }
    }
    ctx->pc = 0x128F44u;
label_128f44:
    // 0x128f44: 0xc04a280  jal         func_128A00
    ctx->pc = 0x128F44u;
    SET_GPR_U32(ctx, 31, 0x128F4Cu);
    ctx->pc = 0x128F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F44u;
    // 0x128f48: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A00u, 0x128F44u, 0x128F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F4Cu;
label_128f4c:
    // 0x128f4c: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x128F4Cu;
    {
        const bool branch_taken_0x128f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x128f4c) {
            ctx->pc = 0x128EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128ee0;
        }
    }
    ctx->pc = 0x128F54u;
    // 0x128f54: 0xc049884  jal         func_126210
    ctx->pc = 0x128F54u;
    SET_GPR_U32(ctx, 31, 0x128F5Cu);
    ctx->pc = 0x128F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F54u;
    // 0x128f58: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128F54u, 0x128F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F5Cu;
label_128f5c:
    // 0x128f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x128f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x128f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f64: 0xc049d38  jal         func_1274E0
    ctx->pc = 0x128F64u;
    SET_GPR_U32(ctx, 31, 0x128F6Cu);
    ctx->pc = 0x128F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F64u;
    // 0x128f68: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274E0u, 0x128F64u, 0x128F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F6Cu;
label_128f6c:
    // 0x128f6c: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128f70: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x128F70u;
    SET_GPR_U32(ctx, 31, 0x128F78u);
    ctx->pc = 0x128F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F70u;
    // 0x128f74: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x128F70u, 0x128F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F78u;
label_128f78:
    // 0x128f78: 0x1220ffd9  beqz        $s1, . + 4 + (-0x27 << 2)
    ctx->pc = 0x128F78u;
    {
        const bool branch_taken_0x128f78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x128f78) {
            ctx->pc = 0x128EE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128ee0;
        }
    }
    ctx->pc = 0x128F80u;
    // 0x128f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x128f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128f84: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x128F84u;
    SET_GPR_U32(ctx, 31, 0x128F8Cu);
    ctx->pc = 0x128F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128F84u;
    // 0x128f88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x128F84u, 0x128F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128F8Cu;
label_128f8c:
    // 0x128f8c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x128F8Cu;
    {
        const bool branch_taken_0x128f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128F8Cu;
        // 0x128f90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128f8c) {
            ctx->pc = 0x128FB8u;
            goto label_128fb8;
        }
    }
    ctx->pc = 0x128F94u;
label_128f94:
    // 0x128f94: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128f94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
label_128f98:
    // 0x128f98: 0xc049884  jal         func_126210
    ctx->pc = 0x128F98u;
    SET_GPR_U32(ctx, 31, 0x128FA0u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128F98u, 0x128FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128FA0u;
label_128fa0:
    // 0x128fa0: 0xc04a210  jal         func_128840
    ctx->pc = 0x128FA0u;
    SET_GPR_U32(ctx, 31, 0x128FA8u);
    ctx->pc = 0x128FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128FA0u;
    // 0x128fa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128840u, 0x128FA0u, 0x128FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128FA8u;
label_128fa8:
    // 0x128fa8: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x128FA8u;
    {
        const bool branch_taken_0x128fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x128fa8) {
            ctx->pc = 0x128F0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128f0c;
        }
    }
    ctx->pc = 0x128FB0u;
    // 0x128fb0: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    ctx->pc = 0x128FB0u;
    {
        const bool branch_taken_0x128fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x128fb0) {
            ctx->pc = 0x128F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_128f00;
        }
    }
    ctx->pc = 0x128FB8u;
label_128fb8:
    // 0x128fb8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x128fb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x128fbc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x128fbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x128fc0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x128fc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x128fc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x128fc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x128fc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x128fc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x128fcc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x128fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128fd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x128FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128FD4u;
        // 0x128fd8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128FDCu;
    // 0x128fdc: 0x0  nop
    ctx->pc = 0x128fdcu;
    // NOP
label_128fe0:
    // 0x128fe0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x128fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x128fe4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x128fe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x128fe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x128fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x128fec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x128ff0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x128ff0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128ff4: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x128ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x128ff8: 0xc049884  jal         func_126210
    ctx->pc = 0x128FF8u;
    SET_GPR_U32(ctx, 31, 0x129000u);
    ctx->pc = 0x128FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128FF8u;
    // 0x128ffc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x128FF8u, 0x129000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129000u;
label_129000:
    // 0x129000: 0xc04a210  jal         func_128840
    ctx->pc = 0x129000u;
    SET_GPR_U32(ctx, 31, 0x129008u);
    ctx->pc = 0x129004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129000u;
    // 0x129004: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128840u, 0x129000u, 0x129008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129008u;
label_129008:
    // 0x129008: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x129008u;
    {
        const bool branch_taken_0x129008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129008) {
            ctx->pc = 0x12901Cu;
            goto label_12901c;
        }
    }
    ctx->pc = 0x129010u;
    // 0x129010: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x129010u;
    SET_GPR_U32(ctx, 31, 0x129018u);
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x129010u, 0x129018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129018u;
label_129018:
    // 0x129018: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x129018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12901c:
    // 0x12901c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12901cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129020: 0xc049f58  jal         func_127D60
    ctx->pc = 0x129020u;
    SET_GPR_U32(ctx, 31, 0x129028u);
    ctx->pc = 0x129024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129020u;
    // 0x129024: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x129020u, 0x129028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129028u;
label_129028:
    // 0x129028: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x129028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x12902c: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12902Cu;
    SET_GPR_U32(ctx, 31, 0x129034u);
    ctx->pc = 0x129030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12902Cu;
    // 0x129030: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12902Cu, 0x129034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129034u;
label_129034:
    // 0x129034: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x129034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129038: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x129038u;
    SET_GPR_U32(ctx, 31, 0x129040u);
    ctx->pc = 0x12903Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129038u;
    // 0x12903c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x129038u, 0x129040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129040u;
label_129040:
    // 0x129040: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x129040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129044: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x129044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12904c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12904cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x129050: 0x3e00008  jr          $ra
    ctx->pc = 0x129050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x129050u;
        // 0x129054: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x129050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129058u;
    // 0x129058: 0x0  nop
    ctx->pc = 0x129058u;
    // NOP
    // 0x12905c: 0x0  nop
    ctx->pc = 0x12905cu;
    // NOP
label_129060:
    // 0x129060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x129060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x129064: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x129064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x129068: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x129068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12906c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12906cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x129074: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x129074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129078: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x129078u;
    SET_GPR_U32(ctx, 31, 0x129080u);
    ctx->pc = 0x12907Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129078u;
    // 0x12907c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x129078u, 0x129080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129080u;
label_129080:
    // 0x129080: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x129080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129084: 0x8f829aa4  lw          $v0, -0x655C($gp)
    ctx->pc = 0x129084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941348)));
    // 0x129088: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x129088u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12908c: 0x1420002d  bnez        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x12908Cu;
    {
        const bool branch_taken_0x12908c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x129090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12908Cu;
        // 0x129090: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12908c) {
            ctx->pc = 0x129144u;
            goto label_129144;
        }
    }
    ctx->pc = 0x129094u;
label_129094:
    // 0x129094: 0x56110018  bnel        $s0, $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x129094u;
    {
        const bool branch_taken_0x129094 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x129094) {
            ctx->pc = 0x129098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x129094u;
            // 0x129098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1290F8u;
            goto label_1290f8;
        }
    }
    ctx->pc = 0x12909Cu;
    // 0x12909c: 0x0  nop
    ctx->pc = 0x12909cu;
    // NOP
label_1290a0:
    // 0x1290a0: 0x8f829aa4  lw          $v0, -0x655C($gp)
    ctx->pc = 0x1290a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941348)));
    // 0x1290a4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1290a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1290a8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1290a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1290ac: 0x0  nop
    ctx->pc = 0x1290acu;
    // NOP
    // 0x1290b0: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1290B0u;
    {
        const bool branch_taken_0x1290b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1290b0) {
            ctx->pc = 0x129094u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_129094;
        }
    }
    ctx->pc = 0x1290B8u;
    // 0x1290b8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1290B8u;
    {
        const bool branch_taken_0x1290b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1290BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1290B8u;
        // 0x1290bc: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1290b8) {
            ctx->pc = 0x129148u;
            goto label_129148;
        }
    }
    ctx->pc = 0x1290C0u;
label_1290c0:
    // 0x1290c0: 0xc04a2c0  jal         func_128B00
    ctx->pc = 0x1290C0u;
    SET_GPR_U32(ctx, 31, 0x1290C8u);
    ctx->pc = 0x128B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B00u, 0x1290C0u, 0x1290C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1290C8u;
label_1290c8:
    // 0x1290c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1290c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1290cc:
    // 0x1290cc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1290ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1290d0: 0xc049f58  jal         func_127D60
    ctx->pc = 0x1290D0u;
    SET_GPR_U32(ctx, 31, 0x1290D8u);
    ctx->pc = 0x1290D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1290D0u;
    // 0x1290d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x1290D0u, 0x1290D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1290D8u;
label_1290d8:
    // 0x1290d8: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x1290d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x1290dc: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x1290DCu;
    SET_GPR_U32(ctx, 31, 0x1290E4u);
    ctx->pc = 0x1290E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1290DCu;
    // 0x1290e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x1290DCu, 0x1290E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1290E4u;
label_1290e4:
    // 0x1290e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1290e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1290e8: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x1290E8u;
    SET_GPR_U32(ctx, 31, 0x1290F0u);
    ctx->pc = 0x1290ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1290E8u;
    // 0x1290ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x1290E8u, 0x1290F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1290F0u;
label_1290f0:
    // 0x1290f0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1290F0u;
    {
        const bool branch_taken_0x1290f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1290F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1290F0u;
        // 0x1290f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1290f0) {
            ctx->pc = 0x129168u;
            goto label_129168;
        }
    }
    ctx->pc = 0x1290F8u;
label_1290f8:
    // 0x1290f8: 0xc04a280  jal         func_128A00
    ctx->pc = 0x1290F8u;
    SET_GPR_U32(ctx, 31, 0x129100u);
    ctx->pc = 0x1290FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1290F8u;
    // 0x1290fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A00u, 0x1290F8u, 0x129100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129100u;
label_129100:
    // 0x129100: 0x1040ffe7  beqz        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x129100u;
    {
        const bool branch_taken_0x129100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x129100) {
            ctx->pc = 0x1290A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1290a0;
        }
    }
    ctx->pc = 0x129108u;
    // 0x129108: 0xc049884  jal         func_126210
    ctx->pc = 0x129108u;
    SET_GPR_U32(ctx, 31, 0x129110u);
    ctx->pc = 0x12910Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129108u;
    // 0x12910c: 0x8f84801c  lw          $a0, -0x7FE4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x129108u, 0x129110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129110u;
label_129110:
    // 0x129110: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x129110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129114: 0xc049f58  jal         func_127D60
    ctx->pc = 0x129114u;
    SET_GPR_U32(ctx, 31, 0x12911Cu);
    ctx->pc = 0x129118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129114u;
    // 0x129118: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127D60u, 0x129114u, 0x12911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12911Cu;
label_12911c:
    // 0x12911c: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x12911cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
    // 0x129120: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x129120u;
    SET_GPR_U32(ctx, 31, 0x129128u);
    ctx->pc = 0x129124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129120u;
    // 0x129124: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x129120u, 0x129128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129128u;
label_129128:
    // 0x129128: 0x1260ffdd  beqz        $s3, . + 4 + (-0x23 << 2)
    ctx->pc = 0x129128u;
    {
        const bool branch_taken_0x129128 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x129128) {
            ctx->pc = 0x1290A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1290a0;
        }
    }
    ctx->pc = 0x129130u;
    // 0x129130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x129130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x129134: 0xc04a26c  jal         func_1289B0
    ctx->pc = 0x129134u;
    SET_GPR_U32(ctx, 31, 0x12913Cu);
    ctx->pc = 0x129138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129134u;
    // 0x129138: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1289B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1289B0u, 0x129134u, 0x12913Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12913Cu;
label_12913c:
    // 0x12913c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x12913Cu;
    {
        const bool branch_taken_0x12913c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x129140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12913Cu;
        // 0x129140: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12913c) {
            ctx->pc = 0x129168u;
            goto label_129168;
        }
    }
    ctx->pc = 0x129144u;
label_129144:
    // 0x129144: 0x8f84801c  lw          $a0, -0x7FE4($gp)
    ctx->pc = 0x129144u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934556)));
label_129148:
    // 0x129148: 0xc049884  jal         func_126210
    ctx->pc = 0x129148u;
    SET_GPR_U32(ctx, 31, 0x129150u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x129148u, 0x129150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129150u;
label_129150:
    // 0x129150: 0xc04a210  jal         func_128840
    ctx->pc = 0x129150u;
    SET_GPR_U32(ctx, 31, 0x129158u);
    ctx->pc = 0x129154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129150u;
    // 0x129154: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x128840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128840u, 0x129150u, 0x129158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129158u;
label_129158:
    // 0x129158: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x129158u;
    {
        const bool branch_taken_0x129158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x129158) {
            ctx->pc = 0x1290CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1290cc;
        }
    }
    ctx->pc = 0x129160u;
    // 0x129160: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x129160u;
    {
        const bool branch_taken_0x129160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x129160) {
            ctx->pc = 0x1290C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1290c0;
        }
    }
    ctx->pc = 0x129168u;
label_129168:
    // 0x129168: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x129168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12916c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12916cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x129170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x129170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x129174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x129174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x129178: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x129178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12917c: 0x3e00008  jr          $ra
    ctx->pc = 0x12917Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12917Cu;
        // 0x129180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12917Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129184u;
    // 0x129184: 0x0  nop
    ctx->pc = 0x129184u;
    // NOP
    // 0x129188: 0x0  nop
    ctx->pc = 0x129188u;
    // NOP
    // 0x12918c: 0x0  nop
    ctx->pc = 0x12918cu;
    // NOP
label_129190:
    // 0x129190: 0x804a250  j           func_128940
    ctx->pc = 0x129190u;
    ctx->pc = 0x128940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128940u, 0x129190u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x129198u;
    // 0x129198: 0x0  nop
    ctx->pc = 0x129198u;
    // NOP
    // 0x12919c: 0x0  nop
    ctx->pc = 0x12919cu;
    // NOP
label_1291a0:
    // 0x1291a0: 0x804a28c  j           func_128A30
    ctx->pc = 0x1291A0u;
    ctx->pc = 0x128A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A30u, 0x1291A0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1291A8u;
    // 0x1291a8: 0x0  nop
    ctx->pc = 0x1291a8u;
    // NOP
    // 0x1291ac: 0x0  nop
    ctx->pc = 0x1291acu;
    // NOP
label_1291b0:
    // 0x1291b0: 0x804a29c  j           func_128A70
    ctx->pc = 0x1291B0u;
    ctx->pc = 0x128A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128A70u, 0x1291B0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1291B8u;
    // 0x1291b8: 0x0  nop
    ctx->pc = 0x1291b8u;
    // NOP
    // 0x1291bc: 0x0  nop
    ctx->pc = 0x1291bcu;
    // NOP
label_1291c0:
    // 0x1291c0: 0x804a2a8  j           func_128AA0
    ctx->pc = 0x1291C0u;
    ctx->pc = 0x128AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128AA0u, 0x1291C0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1291C8u;
    // 0x1291c8: 0x0  nop
    ctx->pc = 0x1291c8u;
    // NOP
    // 0x1291cc: 0x0  nop
    ctx->pc = 0x1291ccu;
    // NOP
label_1291d0:
    // 0x1291d0: 0x804a2c0  j           func_128B00
    ctx->pc = 0x1291D0u;
    ctx->pc = 0x128B00u;
    sub_00128B00_0x128b00(rdram, ctx, runtime); return;
    ctx->pc = 0x1291D8u;
    // 0x1291d8: 0x0  nop
    ctx->pc = 0x1291d8u;
    // NOP
    // 0x1291dc: 0x0  nop
    ctx->pc = 0x1291dcu;
    // NOP
label_1291e0:
    // 0x1291e0: 0x804a2c4  j           func_128B10
    ctx->pc = 0x1291E0u;
    ctx->pc = 0x128B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128B10u, 0x1291E0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x1291E8u;
    // 0x1291e8: 0x0  nop
    ctx->pc = 0x1291e8u;
    // NOP
    // 0x1291ec: 0x0  nop
    ctx->pc = 0x1291ecu;
    // NOP
label_1291f0:
    // 0x1291f0: 0x804a210  j           func_128840
    ctx->pc = 0x1291F0u;
    ctx->pc = 0x128840u;
    sub_00128840_0x128840(rdram, ctx, runtime); return;
    ctx->pc = 0x1291F8u;
    // 0x1291f8: 0x0  nop
    ctx->pc = 0x1291f8u;
    // NOP
    // 0x1291fc: 0x0  nop
    ctx->pc = 0x1291fcu;
    // NOP
label_129200:
    // 0x129200: 0x804a218  j           func_128860
    ctx->pc = 0x129200u;
    ctx->pc = 0x128860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128860u, 0x129200u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x129208u;
    // 0x129208: 0x0  nop
    ctx->pc = 0x129208u;
    // NOP
    // 0x12920c: 0x0  nop
    ctx->pc = 0x12920cu;
    // NOP
label_129210:
    // 0x129210: 0x804a224  j           func_128890
    ctx->pc = 0x129210u;
    ctx->pc = 0x128890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x128890u, 0x129210u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x129218u;
    // 0x129218: 0x0  nop
    ctx->pc = 0x129218u;
    // NOP
    // 0x12921c: 0x0  nop
    ctx->pc = 0x12921cu;
    // NOP
    ctx->pc = 0x129220u;
}
