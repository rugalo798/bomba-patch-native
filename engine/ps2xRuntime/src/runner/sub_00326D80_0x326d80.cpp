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

// Function: sub_00326D80
// Address: 0x326d80 - 0x326e40
void sub_00326D80_0x326d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326D80_0x326d80");
#endif

    switch (ctx->pc) {
        case 0x326da0u: goto label_326da0;
        case 0x326dacu: goto label_326dac;
        case 0x326dc0u: goto label_326dc0;
        case 0x326dc8u: goto label_326dc8;
        case 0x326dd4u: goto label_326dd4;
        case 0x326de4u: goto label_326de4;
        case 0x326df4u: goto label_326df4;
        case 0x326e04u: goto label_326e04;
        case 0x326e14u: goto label_326e14;
        case 0x326e1cu: goto label_326e1c;
        default: break;
    }

    ctx->pc = 0x326d80u;

    // 0x326d80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x326d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x326d84: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x326d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x326d88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x326d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x326d8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x326d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326d90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x326d94: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x326d94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x326d98: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x326D98u;
    SET_GPR_U32(ctx, 31, 0x326DA0u);
    ctx->pc = 0x326D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D98u;
    // 0x326d9c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x326D98u, 0x326DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DA0u;
label_326da0:
    // 0x326da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x326da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326da4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x326DA4u;
    SET_GPR_U32(ctx, 31, 0x326DACu);
    ctx->pc = 0x326DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DA4u;
    // 0x326da8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x326DA4u, 0x326DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DACu;
label_326dac:
    // 0x326dac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x326dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326db0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x326db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x326db4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x326db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x326db8: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x326DB8u;
    SET_GPR_U32(ctx, 31, 0x326DC0u);
    ctx->pc = 0x326DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DB8u;
    // 0x326dbc: 0x27a6005c  addiu       $a2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x326DB8u, 0x326DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DC0u;
label_326dc0:
    // 0x326dc0: 0xc0bd4d8  jal         func_2F5360
    ctx->pc = 0x326DC0u;
    SET_GPR_U32(ctx, 31, 0x326DC8u);
    ctx->pc = 0x2F5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5360u, 0x326DC0u, 0x326DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DC8u;
label_326dc8:
    // 0x326dc8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x326dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326dcc: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x326DCCu;
    SET_GPR_U32(ctx, 31, 0x326DD4u);
    ctx->pc = 0x326DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DCCu;
    // 0x326dd0: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x326DCCu, 0x326DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DD4u;
label_326dd4:
    // 0x326dd4: 0x2113025  or          $a2, $s0, $s1
    ctx->pc = 0x326dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) | GPR_U64(ctx, 17));
    // 0x326dd8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x326dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x326ddc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326DDCu;
    SET_GPR_U32(ctx, 31, 0x326DE4u);
    ctx->pc = 0x326DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DDCu;
    // 0x326de0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326DDCu, 0x326DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DE4u;
label_326de4:
    // 0x326de4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x326de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326de8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x326de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x326dec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326DECu;
    SET_GPR_U32(ctx, 31, 0x326DF4u);
    ctx->pc = 0x326DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DECu;
    // 0x326df0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326DECu, 0x326DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DF4u;
label_326df4:
    // 0x326df4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x326df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326df8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x326df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x326dfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x326DFCu;
    SET_GPR_U32(ctx, 31, 0x326E04u);
    ctx->pc = 0x326E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DFCu;
    // 0x326e00: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x326DFCu, 0x326E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E04u;
label_326e04:
    // 0x326e04: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x326e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x326e08: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x326e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x326e0c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x326E0Cu;
    SET_GPR_U32(ctx, 31, 0x326E14u);
    ctx->pc = 0x326E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326E0Cu;
    // 0x326e10: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x326E0Cu, 0x326E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E14u;
label_326e14:
    // 0x326e14: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x326E14u;
    SET_GPR_U32(ctx, 31, 0x326E1Cu);
    ctx->pc = 0x326E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326E14u;
    // 0x326e18: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x326E14u, 0x326E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E1Cu;
label_326e1c:
    // 0x326e1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x326e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x326e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x326e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326e24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x326e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x326e28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326e28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x326e2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x326e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326e30: 0x3e00008  jr          $ra
    ctx->pc = 0x326E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E30u;
        // 0x326e34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326E38u;
    // 0x326e38: 0x0  nop
    ctx->pc = 0x326e38u;
    // NOP
    // 0x326e3c: 0x0  nop
    ctx->pc = 0x326e3cu;
    // NOP
    ctx->pc = 0x326e40u;
}
