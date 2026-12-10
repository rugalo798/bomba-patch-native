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

// Function: sub_00310D80
// Address: 0x310d80 - 0x310e60
void sub_00310D80_0x310d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310D80_0x310d80");
#endif

    switch (ctx->pc) {
        case 0x310da4u: goto label_310da4;
        case 0x310db0u: goto label_310db0;
        case 0x310dbcu: goto label_310dbc;
        case 0x310dccu: goto label_310dcc;
        case 0x310dd4u: goto label_310dd4;
        case 0x310df8u: goto label_310df8;
        case 0x310e14u: goto label_310e14;
        case 0x310e28u: goto label_310e28;
        case 0x310e34u: goto label_310e34;
        default: break;
    }

    ctx->pc = 0x310d80u;

    // 0x310d80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x310d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x310d84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x310d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x310d88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x310d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x310d8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x310d90: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x310d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x310d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310d98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x310d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310d9c: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x310D9Cu;
    SET_GPR_U32(ctx, 31, 0x310DA4u);
    ctx->pc = 0x310DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310D9Cu;
    // 0x310da0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x310D9Cu, 0x310DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310DA4u;
label_310da4:
    // 0x310da4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x310da4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x310da8: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x310DA8u;
    SET_GPR_U32(ctx, 31, 0x310DB0u);
    ctx->pc = 0x310DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310DA8u;
    // 0x310dac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x310DA8u, 0x310DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310DB0u;
label_310db0:
    // 0x310db0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x310db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310db4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x310DB4u;
    {
        const bool branch_taken_0x310db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x310db4) {
            ctx->pc = 0x310DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310DB4u;
            // 0x310db8: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310DCCu;
            goto label_310dcc;
        }
    }
    ctx->pc = 0x310DBCu;
label_310dbc:
    // 0x310dbc: 0xae200038  sw          $zero, 0x38($s1)
    ctx->pc = 0x310dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
    // 0x310dc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310dc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x310dc4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x310DC4u;
    {
        const bool branch_taken_0x310dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310DC4u;
        // 0x310dc8: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310dc4) {
            ctx->pc = 0x310E44u;
            goto label_310e44;
        }
    }
    ctx->pc = 0x310DCCu;
label_310dcc:
    // 0x310dcc: 0xc0bcdf8  jal         func_2F37E0
    ctx->pc = 0x310DCCu;
    SET_GPR_U32(ctx, 31, 0x310DD4u);
    ctx->pc = 0x2F37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37E0u, 0x310DCCu, 0x310DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310DD4u;
label_310dd4:
    // 0x310dd4: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x310dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x310dd8: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x310dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x310ddc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x310ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x310de0: 0x0  nop
    ctx->pc = 0x310de0u;
    // NOP
    // 0x310de4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x310de4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x310de8: 0x4500fff4  bc1f        . + 4 + (-0xC << 2)
    ctx->pc = 0x310DE8u;
    {
        const bool branch_taken_0x310de8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310de8) {
            ctx->pc = 0x310DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310dbc;
        }
    }
    ctx->pc = 0x310DF0u;
    // 0x310df0: 0xc0bc8f0  jal         func_2F23C0
    ctx->pc = 0x310DF0u;
    SET_GPR_U32(ctx, 31, 0x310DF8u);
    ctx->pc = 0x310DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310DF0u;
    // 0x310df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F23C0u, 0x310DF0u, 0x310DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310DF8u;
label_310df8:
    // 0x310df8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x310DF8u;
    {
        const bool branch_taken_0x310df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310df8) {
            ctx->pc = 0x310E14u;
            goto label_310e14;
        }
    }
    ctx->pc = 0x310E00u;
    // 0x310e00: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x310e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310e04: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x310E04u;
    {
        const bool branch_taken_0x310e04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x310e04) {
            ctx->pc = 0x310E14u;
            goto label_310e14;
        }
    }
    ctx->pc = 0x310E0Cu;
    // 0x310e0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x310E0Cu;
    {
        const bool branch_taken_0x310e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E0Cu;
        // 0x310e10: 0x3c024170  lui         $v0, 0x4170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310e0c) {
            ctx->pc = 0x310E28u;
            goto label_310e28;
        }
    }
    ctx->pc = 0x310E14u;
label_310e14:
    // 0x310e14: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x310e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x310e18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x310e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x310e1c: 0x24630c90  addiu       $v1, $v1, 0xC90
    ctx->pc = 0x310e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3216));
    // 0x310e20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x310E20u;
    {
        const bool branch_taken_0x310e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E20u;
        // 0x310e24: 0xae23003c  sw          $v1, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310e20) {
            ctx->pc = 0x310E44u;
            goto label_310e44;
        }
    }
    ctx->pc = 0x310E28u;
label_310e28:
    // 0x310e28: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310e28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x310e2c: 0xc0c9160  jal         func_324580
    ctx->pc = 0x310E2Cu;
    SET_GPR_U32(ctx, 31, 0x310E34u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310E2Cu, 0x310E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E34u;
label_310e34:
    // 0x310e34: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x310e34u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x310e38: 0x1020ffe0  beqz        $at, . + 4 + (-0x20 << 2)
    ctx->pc = 0x310E38u;
    {
        const bool branch_taken_0x310e38 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x310e38) {
            ctx->pc = 0x310DBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310dbc;
        }
    }
    ctx->pc = 0x310E40u;
    // 0x310e40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310e40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310e44:
    // 0x310e44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x310e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x310e48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x310e4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x310e50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x310e54: 0x3e00008  jr          $ra
    ctx->pc = 0x310E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E54u;
        // 0x310e58: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310E5Cu;
    // 0x310e5c: 0x0  nop
    ctx->pc = 0x310e5cu;
    // NOP
    ctx->pc = 0x310e60u;
}
