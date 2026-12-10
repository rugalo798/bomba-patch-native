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

// Function: sub_00320DA0
// Address: 0x320da0 - 0x321370
void sub_00320DA0_0x320da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00320DA0_0x320da0");
#endif

    switch (ctx->pc) {
        case 0x320decu: goto label_320dec;
        case 0x320e00u: goto label_320e00;
        case 0x320e14u: goto label_320e14;
        case 0x320e20u: goto label_320e20;
        case 0x320e2cu: goto label_320e2c;
        case 0x320e50u: goto label_320e50;
        case 0x320e58u: goto label_320e58;
        case 0x320e70u: goto label_320e70;
        case 0x320e78u: goto label_320e78;
        case 0x320e88u: goto label_320e88;
        case 0x320ea0u: goto label_320ea0;
        case 0x320eb8u: goto label_320eb8;
        case 0x320ed0u: goto label_320ed0;
        case 0x320ed8u: goto label_320ed8;
        case 0x320ee8u: goto label_320ee8;
        case 0x320f18u: goto label_320f18;
        case 0x320f30u: goto label_320f30;
        case 0x320f38u: goto label_320f38;
        case 0x320f5cu: goto label_320f5c;
        case 0x320f74u: goto label_320f74;
        case 0x320f88u: goto label_320f88;
        case 0x320f98u: goto label_320f98;
        case 0x320fb0u: goto label_320fb0;
        case 0x320fc0u: goto label_320fc0;
        case 0x320fd0u: goto label_320fd0;
        case 0x320fe8u: goto label_320fe8;
        case 0x320ff8u: goto label_320ff8;
        case 0x321008u: goto label_321008;
        case 0x321024u: goto label_321024;
        case 0x321034u: goto label_321034;
        case 0x321044u: goto label_321044;
        case 0x321054u: goto label_321054;
        case 0x321064u: goto label_321064;
        case 0x321074u: goto label_321074;
        case 0x321088u: goto label_321088;
        case 0x321098u: goto label_321098;
        case 0x3210a8u: goto label_3210a8;
        case 0x3210b0u: goto label_3210b0;
        case 0x3210c8u: goto label_3210c8;
        case 0x3210d8u: goto label_3210d8;
        case 0x321100u: goto label_321100;
        case 0x321124u: goto label_321124;
        case 0x32112cu: goto label_32112c;
        case 0x321164u: goto label_321164;
        case 0x321178u: goto label_321178;
        case 0x3211c8u: goto label_3211c8;
        case 0x3211d0u: goto label_3211d0;
        case 0x32121cu: goto label_32121c;
        case 0x321228u: goto label_321228;
        case 0x321240u: goto label_321240;
        case 0x3212bcu: goto label_3212bc;
        case 0x3212c4u: goto label_3212c4;
        case 0x3212d4u: goto label_3212d4;
        case 0x3212e4u: goto label_3212e4;
        case 0x3212fcu: goto label_3212fc;
        case 0x32130cu: goto label_32130c;
        case 0x32131cu: goto label_32131c;
        case 0x32132cu: goto label_32132c;
        case 0x32133cu: goto label_32133c;
        case 0x321344u: goto label_321344;
        default: break;
    }

    ctx->pc = 0x320da0u;

    // 0x320da0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x320da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x320da4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x320da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x320da8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x320da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x320dac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x320dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x320db0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x320db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x320db4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x320db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x320db8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x320db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x320dbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x320dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x320dc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x320dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x320dc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x320dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320dc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x320dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x320dcc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x320dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x320dd0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x320dd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320dd4: 0x8cb20044  lw          $s2, 0x44($a1)
    ctx->pc = 0x320dd4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x320dd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x320dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ddc: 0x8cb00048  lw          $s0, 0x48($a1)
    ctx->pc = 0x320ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x320de0: 0x8cb4003c  lw          $s4, 0x3C($a1)
    ctx->pc = 0x320de0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x320de4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x320DE4u;
    SET_GPR_U32(ctx, 31, 0x320DECu);
    ctx->pc = 0x320DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320DE4u;
    // 0x320de8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x320DE4u, 0x320DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320DECu;
label_320dec:
    // 0x320dec: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x320decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x320df0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x320df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320df4: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x320df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x320df8: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x320DF8u;
    SET_GPR_U32(ctx, 31, 0x320E00u);
    ctx->pc = 0x320DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320DF8u;
    // 0x320dfc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x320DF8u, 0x320E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E00u;
label_320e00:
    // 0x320e00: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x320e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x320e04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x320e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320e08: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x320e08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x320e0c: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x320E0Cu;
    SET_GPR_U32(ctx, 31, 0x320E14u);
    ctx->pc = 0x320E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E0Cu;
    // 0x320e10: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x320E0Cu, 0x320E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E14u;
label_320e14:
    // 0x320e14: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x320e14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320e18: 0xc0c2838  jal         func_30A0E0
    ctx->pc = 0x320E18u;
    SET_GPR_U32(ctx, 31, 0x320E20u);
    ctx->pc = 0x320E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E18u;
    // 0x320e1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0E0u, 0x320E18u, 0x320E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E20u;
label_320e20:
    // 0x320e20: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x320e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x320e24: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320E24u;
    SET_GPR_U32(ctx, 31, 0x320E2Cu);
    ctx->pc = 0x320E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E24u;
    // 0x320e28: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320E24u, 0x320E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E2Cu;
label_320e2c:
    // 0x320e2c: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x320e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x320e30: 0x2ae3000e  slti        $v1, $s7, 0xE
    ctx->pc = 0x320e30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x320e34: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x320e34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x320e38: 0x2af0000d  slti        $s0, $s7, 0xD
    ctx->pc = 0x320e38u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x320e3c: 0x38830002  xori        $v1, $a0, 0x2
    ctx->pc = 0x320e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x320e40: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x320e40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320e44: 0x62b024  and         $s6, $v1, $v0
    ctx->pc = 0x320e44u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x320e48: 0xc0bc920  jal         func_2F2480
    ctx->pc = 0x320E48u;
    SET_GPR_U32(ctx, 31, 0x320E50u);
    ctx->pc = 0x320E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E48u;
    // 0x320e4c: 0xaf96a180  sw          $s6, -0x5E80($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943104), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2480u, 0x320E48u, 0x320E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E50u;
label_320e50:
    // 0x320e50: 0xc0bc974  jal         func_2F25D0
    ctx->pc = 0x320E50u;
    SET_GPR_U32(ctx, 31, 0x320E58u);
    ctx->pc = 0x320E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E50u;
    // 0x320e54: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F25D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25D0u, 0x320E50u, 0x320E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E58u;
label_320e58:
    // 0x320e58: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x320e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x320e5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x320e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320e60: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x320e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x320e64: 0x90421ce9  lbu         $v0, 0x1CE9($v0)
    ctx->pc = 0x320e64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571CE9u));
    // 0x320e68: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x320E68u;
    SET_GPR_U32(ctx, 31, 0x320E70u);
    ctx->pc = 0x320E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E68u;
    // 0x320e6c: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x320E68u, 0x320E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E70u;
label_320e70:
    // 0x320e70: 0xc0bcd50  jal         func_2F3540
    ctx->pc = 0x320E70u;
    SET_GPR_U32(ctx, 31, 0x320E78u);
    ctx->pc = 0x320E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E70u;
    // 0x320e74: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3540u, 0x320E70u, 0x320E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E78u;
label_320e78:
    // 0x320e78: 0x92840078  lbu         $a0, 0x78($s4)
    ctx->pc = 0x320e78u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x320e7c: 0x26820074  addiu       $v0, $s4, 0x74
    ctx->pc = 0x320e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 116));
    // 0x320e80: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x320E80u;
    SET_GPR_U32(ctx, 31, 0x320E88u);
    ctx->pc = 0x320E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E80u;
    // 0x320e84: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x320E80u, 0x320E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320E88u;
label_320e88:
    // 0x320e88: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x320e88u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x320e8c: 0x27a4011c  addiu       $a0, $sp, 0x11C
    ctx->pc = 0x320e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x320e90: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x320e90u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x320e94: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x320e94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x320e98: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x320E98u;
    SET_GPR_U32(ctx, 31, 0x320EA0u);
    ctx->pc = 0x320E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320E98u;
    // 0x320e9c: 0x27a50118  addiu       $a1, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x320E98u, 0x320EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320EA0u;
label_320ea0:
    // 0x320ea0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x320ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x320ea4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ea8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x320ea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320eac: 0x38420012  xori        $v0, $v0, 0x12
    ctx->pc = 0x320eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)18);
    // 0x320eb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320EB0u;
    SET_GPR_U32(ctx, 31, 0x320EB8u);
    ctx->pc = 0x320EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320EB0u;
    // 0x320eb4: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320EB0u, 0x320EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320EB8u;
label_320eb8:
    // 0x320eb8: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x320eb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x320ebc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ec0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x320ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x320ec4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320ec8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320EC8u;
    SET_GPR_U32(ctx, 31, 0x320ED0u);
    ctx->pc = 0x320ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320EC8u;
    // 0x320ecc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320EC8u, 0x320ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320ED0u;
label_320ed0:
    // 0x320ed0: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320ED0u;
    SET_GPR_U32(ctx, 31, 0x320ED8u);
    ctx->pc = 0x320ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320ED0u;
    // 0x320ed4: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320ED0u, 0x320ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320ED8u;
label_320ed8:
    // 0x320ed8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x320ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320edc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ee0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320EE0u;
    SET_GPR_U32(ctx, 31, 0x320EE8u);
    ctx->pc = 0x320EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320EE0u;
    // 0x320ee4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320EE0u, 0x320EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320EE8u;
label_320ee8:
    // 0x320ee8: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x320ee8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x320eec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ef0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x320ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x320ef4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x320ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x320ef8: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x320ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x320efc: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x320efcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x320f00: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x320f00u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x320f04: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x320f04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x320f08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x320f08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x320f0c: 0x2823026  xor         $a2, $s4, $v0
    ctx->pc = 0x320f0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x320f10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320F10u;
    SET_GPR_U32(ctx, 31, 0x320F18u);
    ctx->pc = 0x320F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F10u;
    // 0x320f14: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320F10u, 0x320F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F18u;
label_320f18:
    // 0x320f18: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x320f18u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x320f1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320f20: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x320f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x320f24: 0x2823026  xor         $a2, $s4, $v0
    ctx->pc = 0x320f24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) ^ GPR_U64(ctx, 2));
    // 0x320f28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320F28u;
    SET_GPR_U32(ctx, 31, 0x320F30u);
    ctx->pc = 0x320F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F28u;
    // 0x320f2c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320F28u, 0x320F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F30u;
label_320f30:
    // 0x320f30: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320F30u;
    SET_GPR_U32(ctx, 31, 0x320F38u);
    ctx->pc = 0x320F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F30u;
    // 0x320f34: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320F30u, 0x320F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F38u;
label_320f38:
    // 0x320f38: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320f38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320f3c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x320F3Cu;
    {
        const bool branch_taken_0x320f3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320f3c) {
            ctx->pc = 0x320F50u;
            goto label_320f50;
        }
    }
    ctx->pc = 0x320F44u;
    // 0x320f44: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x320f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x320f48: 0x38420012  xori        $v0, $v0, 0x12
    ctx->pc = 0x320f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)18);
    // 0x320f4c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320f4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_320f50:
    // 0x320f50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320f54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320F54u;
    SET_GPR_U32(ctx, 31, 0x320F5Cu);
    ctx->pc = 0x320F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F54u;
    // 0x320f58: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320F54u, 0x320F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F5Cu;
label_320f5c:
    // 0x320f5c: 0x2b61025  or          $v0, $s5, $s6
    ctx->pc = 0x320f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 22));
    // 0x320f60: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320f60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320f64: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x320F64u;
    {
        const bool branch_taken_0x320f64 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x320f64) {
            ctx->pc = 0x320F8Cu;
            goto label_320f8c;
        }
    }
    ctx->pc = 0x320F6Cu;
    // 0x320f6c: 0xc0c28dc  jal         func_30A370
    ctx->pc = 0x320F6Cu;
    SET_GPR_U32(ctx, 31, 0x320F74u);
    ctx->pc = 0x320F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F6Cu;
    // 0x320f70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A370u, 0x320F6Cu, 0x320F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F74u;
label_320f74:
    // 0x320f74: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320f74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320f78: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x320F78u;
    {
        const bool branch_taken_0x320f78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320f78) {
            ctx->pc = 0x320F8Cu;
            goto label_320f8c;
        }
    }
    ctx->pc = 0x320F80u;
    // 0x320f80: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320F80u;
    SET_GPR_U32(ctx, 31, 0x320F88u);
    ctx->pc = 0x320F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F80u;
    // 0x320f84: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320F80u, 0x320F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F88u;
label_320f88:
    // 0x320f88: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320f88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_320f8c:
    // 0x320f8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320f90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320F90u;
    SET_GPR_U32(ctx, 31, 0x320F98u);
    ctx->pc = 0x320F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320F90u;
    // 0x320f94: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320F90u, 0x320F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320F98u;
label_320f98:
    // 0x320f98: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x320f98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x320f9c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320fa0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x320fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x320fa4: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x320fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x320fa8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320FA8u;
    SET_GPR_U32(ctx, 31, 0x320FB0u);
    ctx->pc = 0x320FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320FA8u;
    // 0x320fac: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320FA8u, 0x320FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320FB0u;
label_320fb0:
    // 0x320fb0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320fb4: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x320fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x320fb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320FB8u;
    SET_GPR_U32(ctx, 31, 0x320FC0u);
    ctx->pc = 0x320FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320FB8u;
    // 0x320fbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320FB8u, 0x320FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320FC0u;
label_320fc0:
    // 0x320fc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320fc4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x320fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x320fc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320FC8u;
    SET_GPR_U32(ctx, 31, 0x320FD0u);
    ctx->pc = 0x320FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320FC8u;
    // 0x320fcc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320FC8u, 0x320FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320FD0u;
label_320fd0:
    // 0x320fd0: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x320fd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x320fd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320fd8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x320fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x320fdc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x320fdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x320fe0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320FE0u;
    SET_GPR_U32(ctx, 31, 0x320FE8u);
    ctx->pc = 0x320FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320FE0u;
    // 0x320fe4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320FE0u, 0x320FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320FE8u;
label_320fe8:
    // 0x320fe8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320fec: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x320fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x320ff0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320FF0u;
    SET_GPR_U32(ctx, 31, 0x320FF8u);
    ctx->pc = 0x320FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320FF0u;
    // 0x320ff4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320FF0u, 0x320FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320FF8u;
label_320ff8:
    // 0x320ff8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x320ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320ffc: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x320ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x321000: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321000u;
    SET_GPR_U32(ctx, 31, 0x321008u);
    ctx->pc = 0x321004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321000u;
    // 0x321004: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321000u, 0x321008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321008u;
label_321008:
    // 0x321008: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x321008u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x32100c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32100cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321010: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x321010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x321014: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x321014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x321018: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x321018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32101c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32101Cu;
    SET_GPR_U32(ctx, 31, 0x321024u);
    ctx->pc = 0x321020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32101Cu;
    // 0x321020: 0x553024  and         $a2, $v0, $s5 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32101Cu, 0x321024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321024u;
label_321024:
    // 0x321024: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321028: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x321028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x32102c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32102Cu;
    SET_GPR_U32(ctx, 31, 0x321034u);
    ctx->pc = 0x321030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32102Cu;
    // 0x321030: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32102Cu, 0x321034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321034u;
label_321034:
    // 0x321034: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321038: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x321038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x32103c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32103Cu;
    SET_GPR_U32(ctx, 31, 0x321044u);
    ctx->pc = 0x321040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32103Cu;
    // 0x321040: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32103Cu, 0x321044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321044u;
label_321044:
    // 0x321044: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x321044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321048: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32104c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32104Cu;
    SET_GPR_U32(ctx, 31, 0x321054u);
    ctx->pc = 0x321050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32104Cu;
    // 0x321050: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32104Cu, 0x321054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321054u;
label_321054:
    // 0x321054: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321058: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x321058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x32105c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32105Cu;
    SET_GPR_U32(ctx, 31, 0x321064u);
    ctx->pc = 0x321060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32105Cu;
    // 0x321060: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32105Cu, 0x321064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321064u;
label_321064:
    // 0x321064: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321068: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x321068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x32106c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32106Cu;
    SET_GPR_U32(ctx, 31, 0x321074u);
    ctx->pc = 0x321070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32106Cu;
    // 0x321070: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32106Cu, 0x321074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321074u;
label_321074:
    // 0x321074: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x321074u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x321078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32107c: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x32107cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x321080: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321080u;
    SET_GPR_U32(ctx, 31, 0x321088u);
    ctx->pc = 0x321084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321080u;
    // 0x321084: 0x553024  and         $a2, $v0, $s5 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321080u, 0x321088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321088u;
label_321088:
    // 0x321088: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32108c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x32108cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x321090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321090u;
    SET_GPR_U32(ctx, 31, 0x321098u);
    ctx->pc = 0x321094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321090u;
    // 0x321094: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321090u, 0x321098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321098u;
label_321098:
    // 0x321098: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32109c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x32109cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x3210a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3210A0u;
    SET_GPR_U32(ctx, 31, 0x3210A8u);
    ctx->pc = 0x3210A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3210A0u;
    // 0x3210a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3210A0u, 0x3210A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3210A8u;
label_3210a8:
    // 0x3210a8: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x3210A8u;
    SET_GPR_U32(ctx, 31, 0x3210B0u);
    ctx->pc = 0x3210ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3210A8u;
    // 0x3210ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x3210A8u, 0x3210B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3210B0u;
label_3210b0:
    // 0x3210b0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3210b0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3210b4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3210B4u;
    {
        const bool branch_taken_0x3210b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3210b4) {
            ctx->pc = 0x3210CCu;
            goto label_3210cc;
        }
    }
    ctx->pc = 0x3210BCu;
    // 0x3210bc: 0xc7ad0118  lwc1        $f13, 0x118($sp)
    ctx->pc = 0x3210bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x3210c0: 0xc0c9060  jal         func_324180
    ctx->pc = 0x3210C0u;
    SET_GPR_U32(ctx, 31, 0x3210C8u);
    ctx->pc = 0x3210C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3210C0u;
    // 0x3210c4: 0xc7ac011c  lwc1        $f12, 0x11C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x3210C0u, 0x3210C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3210C8u;
label_3210c8:
    // 0x3210c8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x3210c8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3210cc:
    // 0x3210cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3210ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3210d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3210D0u;
    SET_GPR_U32(ctx, 31, 0x3210D8u);
    ctx->pc = 0x3210D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3210D0u;
    // 0x3210d4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3210D0u, 0x3210D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3210D8u;
label_3210d8:
    // 0x3210d8: 0x11302b  sltu        $a2, $zero, $s1
    ctx->pc = 0x3210d8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3210dc: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3210DCu;
    {
        const bool branch_taken_0x3210dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3210dc) {
            ctx->pc = 0x3210F4u;
            goto label_3210f4;
        }
    }
    ctx->pc = 0x3210E4u;
    // 0x3210e4: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x3210e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x3210e8: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x3210e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x3210ec: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x3210ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3210f0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x3210f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3210f4:
    // 0x3210f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3210f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3210f8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3210F8u;
    SET_GPR_U32(ctx, 31, 0x321100u);
    ctx->pc = 0x3210FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3210F8u;
    // 0x3210fc: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3210F8u, 0x321100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321100u;
label_321100:
    // 0x321100: 0x10302b  sltu        $a2, $zero, $s0
    ctx->pc = 0x321100u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x321104: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x321104u;
    {
        const bool branch_taken_0x321104 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321104) {
            ctx->pc = 0x321118u;
            goto label_321118;
        }
    }
    ctx->pc = 0x32110Cu;
    // 0x32110c: 0x33c200ff  andi        $v0, $fp, 0xFF
    ctx->pc = 0x32110cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x321110: 0x543026  xor         $a2, $v0, $s4
    ctx->pc = 0x321110u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 20));
    // 0x321114: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x321114u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_321118:
    // 0x321118: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x321118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32111c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32111Cu;
    SET_GPR_U32(ctx, 31, 0x321124u);
    ctx->pc = 0x321120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32111Cu;
    // 0x321120: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32111Cu, 0x321124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321124u;
label_321124:
    // 0x321124: 0xc0c280c  jal         func_30A030
    ctx->pc = 0x321124u;
    SET_GPR_U32(ctx, 31, 0x32112Cu);
    ctx->pc = 0x321128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321124u;
    // 0x321128: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A030u, 0x321124u, 0x32112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32112Cu;
label_32112c:
    // 0x32112c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32112cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x321130: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x321130u;
    {
        const bool branch_taken_0x321130 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321130) {
            ctx->pc = 0x321140u;
            goto label_321140;
        }
    }
    ctx->pc = 0x321138u;
    // 0x321138: 0x2ae2000e  slti        $v0, $s7, 0xE
    ctx->pc = 0x321138u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x32113c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x32113cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_321140:
    // 0x321140: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x321140u;
    {
        const bool branch_taken_0x321140 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321140) {
            ctx->pc = 0x321154u;
            goto label_321154;
        }
    }
    ctx->pc = 0x321148u;
    // 0x321148: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x321148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x32114c: 0x3842002e  xori        $v0, $v0, 0x2E
    ctx->pc = 0x32114cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)46);
    // 0x321150: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x321150u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_321154:
    // 0x321154: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x321154u;
    {
        const bool branch_taken_0x321154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x321154) {
            ctx->pc = 0x32116Cu;
            goto label_32116c;
        }
    }
    ctx->pc = 0x32115Cu;
    // 0x32115c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32115Cu;
    SET_GPR_U32(ctx, 31, 0x321164u);
    ctx->pc = 0x321160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32115Cu;
    // 0x321160: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32115Cu, 0x321164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321164u;
label_321164:
    // 0x321164: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x321164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x321168: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x321168u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32116c:
    // 0x32116c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x32116cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321170: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321170u;
    SET_GPR_U32(ctx, 31, 0x321178u);
    ctx->pc = 0x321174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321170u;
    // 0x321174: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321170u, 0x321178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321178u;
label_321178:
    // 0x321178: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x321178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x32117c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32117cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x321180: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x321180u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x321184: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x321184u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x321188: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x321188u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32118c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x32118cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x321190: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x321190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x321194: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x321194u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x321198: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x321198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32119c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32119cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3211a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3211a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3211a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3211A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3211A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3211A4u;
        // 0x3211a8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3211A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3211ACu;
    // 0x3211ac: 0x0  nop
    ctx->pc = 0x3211acu;
    // NOP
    // 0x3211b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3211b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3211b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3211b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3211b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3211b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3211bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3211bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3211c0: 0xc30d018  jal         func_C34060
    ctx->pc = 0x3211C0u;
    SET_GPR_U32(ctx, 31, 0x3211C8u);
    ctx->pc = 0x3211C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3211C0u;
    // 0x3211c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC34060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC34060u, 0x3211C0u, 0x3211C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3211C8u;
label_3211c8:
    // 0x3211c8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x3211C8u;
    SET_GPR_U32(ctx, 31, 0x3211D0u);
    ctx->pc = 0x3211CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3211C8u;
    // 0x3211cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x3211C8u, 0x3211D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3211D0u;
label_3211d0:
    // 0x3211d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3211d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3211d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3211d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3211d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3211d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3211dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3211DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3211E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3211DCu;
        // 0x3211e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3211DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3211E4u;
    // 0x3211e4: 0x0  nop
    ctx->pc = 0x3211e4u;
    // NOP
    // 0x3211e8: 0x0  nop
    ctx->pc = 0x3211e8u;
    // NOP
    // 0x3211ec: 0x0  nop
    ctx->pc = 0x3211ecu;
    // NOP
    // 0x3211f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3211f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3211f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3211f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3211f8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3211f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x3211fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3211fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x321200: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x321200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x321204: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x321204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x321208: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x321208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32120c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x321210: 0x8c900044  lw          $s0, 0x44($a0)
    ctx->pc = 0x321210u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x321214: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x321214u;
    SET_GPR_U32(ctx, 31, 0x32121Cu);
    ctx->pc = 0x321218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321214u;
    // 0x321218: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x321214u, 0x32121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32121Cu;
label_32121c:
    // 0x32121c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x32121cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321220: 0xc0c4994  jal         func_312650
    ctx->pc = 0x321220u;
    SET_GPR_U32(ctx, 31, 0x321228u);
    ctx->pc = 0x321224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321220u;
    // 0x321224: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x321220u, 0x321228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321228u;
label_321228:
    // 0x321228: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x321228u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x32122c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x32122cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x321230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321234: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x321234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x321238: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x321238u;
    SET_GPR_U32(ctx, 31, 0x321240u);
    ctx->pc = 0x32123Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321238u;
    // 0x32123c: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x321238u, 0x321240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321240u;
label_321240:
    // 0x321240: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x321240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x321244: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x321244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321248: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x321248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32124c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32124Cu;
    {
        const bool branch_taken_0x32124c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x321250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32124Cu;
        // 0x321250: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32124c) {
            ctx->pc = 0x321260u;
            goto label_321260;
        }
    }
    ctx->pc = 0x321254u;
    // 0x321254: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x321254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x321258: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x321258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x32125c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x32125cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_321260:
    // 0x321260: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x321260u;
    {
        const bool branch_taken_0x321260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x321260) {
            ctx->pc = 0x321294u;
            goto label_321294;
        }
    }
    ctx->pc = 0x321268u;
    // 0x321268: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x321268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x32126c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x32126cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x321270: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x321270u;
    {
        const bool branch_taken_0x321270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x321274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321270u;
        // 0x321274: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321270) {
            ctx->pc = 0x321288u;
            goto label_321288;
        }
    }
    ctx->pc = 0x321278u;
    // 0x321278: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x321278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x32127c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x32127Cu;
    {
        const bool branch_taken_0x32127c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x32127c) {
            ctx->pc = 0x321288u;
            goto label_321288;
        }
    }
    ctx->pc = 0x321284u;
    // 0x321284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x321284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_321288:
    // 0x321288: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x321288u;
    {
        const bool branch_taken_0x321288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x321288) {
            ctx->pc = 0x321294u;
            goto label_321294;
        }
    }
    ctx->pc = 0x321290u;
    // 0x321290: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x321290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_321294:
    // 0x321294: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x321294u;
    {
        const bool branch_taken_0x321294 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x321294) {
            ctx->pc = 0x3212B0u;
            goto label_3212b0;
        }
    }
    ctx->pc = 0x32129Cu;
    // 0x32129c: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x32129cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3212a0: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x3212a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3212a4: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3212A4u;
    {
        const bool branch_taken_0x3212a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3212a4) {
            ctx->pc = 0x3212B0u;
            goto label_3212b0;
        }
    }
    ctx->pc = 0x3212ACu;
    // 0x3212ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3212acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3212b0:
    // 0x3212b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3212b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3212b4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3212B4u;
    SET_GPR_U32(ctx, 31, 0x3212BCu);
    ctx->pc = 0x3212B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3212B4u;
    // 0x3212b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3212B4u, 0x3212BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3212BCu;
label_3212bc:
    // 0x3212bc: 0xc0bceac  jal         func_2F3AB0
    ctx->pc = 0x3212BCu;
    SET_GPR_U32(ctx, 31, 0x3212C4u);
    ctx->pc = 0x2F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3AB0u, 0x3212BCu, 0x3212C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3212C4u;
label_3212c4:
    // 0x3212c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3212c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3212c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3212c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3212cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3212CCu;
    SET_GPR_U32(ctx, 31, 0x3212D4u);
    ctx->pc = 0x3212D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3212CCu;
    // 0x3212d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3212CCu, 0x3212D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3212D4u;
label_3212d4:
    // 0x3212d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3212d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3212d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3212d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3212dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3212DCu;
    SET_GPR_U32(ctx, 31, 0x3212E4u);
    ctx->pc = 0x3212E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3212DCu;
    // 0x3212e0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3212DCu, 0x3212E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3212E4u;
label_3212e4:
    // 0x3212e4: 0x12102b  sltu        $v0, $zero, $s2
    ctx->pc = 0x3212e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3212e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3212e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3212ec: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x3212ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3212f0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x3212f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3212f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3212F4u;
    SET_GPR_U32(ctx, 31, 0x3212FCu);
    ctx->pc = 0x3212F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3212F4u;
    // 0x3212f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3212F4u, 0x3212FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3212FCu;
label_3212fc:
    // 0x3212fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3212fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321300: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x321300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x321304: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321304u;
    SET_GPR_U32(ctx, 31, 0x32130Cu);
    ctx->pc = 0x321308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321304u;
    // 0x321308: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321304u, 0x32130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32130Cu;
label_32130c:
    // 0x32130c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32130cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x321310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321314: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321314u;
    SET_GPR_U32(ctx, 31, 0x32131Cu);
    ctx->pc = 0x321318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321314u;
    // 0x321318: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321314u, 0x32131Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32131Cu;
label_32131c:
    // 0x32131c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x32131cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x321320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321324: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x321324u;
    SET_GPR_U32(ctx, 31, 0x32132Cu);
    ctx->pc = 0x321328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321324u;
    // 0x321328: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x321324u, 0x32132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32132Cu;
label_32132c:
    // 0x32132c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32132cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321330: 0x2404007a  addiu       $a0, $zero, 0x7A
    ctx->pc = 0x321330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    // 0x321334: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x321334u;
    SET_GPR_U32(ctx, 31, 0x32133Cu);
    ctx->pc = 0x321338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321334u;
    // 0x321338: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x321334u, 0x32133Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32133Cu;
label_32133c:
    // 0x32133c: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x32133Cu;
    SET_GPR_U32(ctx, 31, 0x321344u);
    ctx->pc = 0x321340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32133Cu;
    // 0x321340: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x32133Cu, 0x321344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x321344u;
label_321344:
    // 0x321344: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x321344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x321348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x321348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32134c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x32134cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x321350: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x321350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x321354: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x321354u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x321358: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x321358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32135c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32135cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x321360: 0x3e00008  jr          $ra
    ctx->pc = 0x321360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x321364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321360u;
        // 0x321364: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x321360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x321368u;
    // 0x321368: 0x0  nop
    ctx->pc = 0x321368u;
    // NOP
    // 0x32136c: 0x0  nop
    ctx->pc = 0x32136cu;
    // NOP
    ctx->pc = 0x321370u;
}
