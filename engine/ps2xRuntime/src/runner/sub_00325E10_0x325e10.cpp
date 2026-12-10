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

// Function: sub_00325E10
// Address: 0x325e10 - 0x325ff0
void sub_00325E10_0x325e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00325E10_0x325e10");
#endif

    switch (ctx->pc) {
        case 0x325e2cu: goto label_325e2c;
        case 0x325e54u: goto label_325e54;
        case 0x325e60u: goto label_325e60;
        case 0x325e68u: goto label_325e68;
        case 0x325e74u: goto label_325e74;
        case 0x325e7cu: goto label_325e7c;
        case 0x325e84u: goto label_325e84;
        case 0x325e8cu: goto label_325e8c;
        case 0x325e98u: goto label_325e98;
        case 0x325ea8u: goto label_325ea8;
        case 0x325eb0u: goto label_325eb0;
        case 0x325ebcu: goto label_325ebc;
        case 0x325ec8u: goto label_325ec8;
        case 0x325ed4u: goto label_325ed4;
        case 0x325edcu: goto label_325edc;
        case 0x325ee8u: goto label_325ee8;
        case 0x325ef0u: goto label_325ef0;
        case 0x325ef8u: goto label_325ef8;
        case 0x325f00u: goto label_325f00;
        case 0x325f08u: goto label_325f08;
        case 0x325f14u: goto label_325f14;
        case 0x325f20u: goto label_325f20;
        case 0x325f2cu: goto label_325f2c;
        case 0x325f38u: goto label_325f38;
        case 0x325f54u: goto label_325f54;
        case 0x325f6cu: goto label_325f6c;
        case 0x325f80u: goto label_325f80;
        case 0x325f8cu: goto label_325f8c;
        case 0x325f98u: goto label_325f98;
        case 0x325fa4u: goto label_325fa4;
        case 0x325fb0u: goto label_325fb0;
        case 0x325fb8u: goto label_325fb8;
        case 0x325fd8u: goto label_325fd8;
        case 0x325fe0u: goto label_325fe0;
        default: break;
    }

    ctx->pc = 0x325e10u;

    // 0x325e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x325e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x325e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x325e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325e18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x325e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x325e1c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x325e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x325e20: 0x3c10005d  lui         $s0, 0x5D
    ctx->pc = 0x325e20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)93 << 16));
    // 0x325e24: 0xc092624  jal         func_249890
    ctx->pc = 0x325E24u;
    SET_GPR_U32(ctx, 31, 0x325E2Cu);
    ctx->pc = 0x325E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325E24u;
    // 0x325e28: 0x2610cdf0  addiu       $s0, $s0, -0x3210 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249890u, 0x325E24u, 0x325E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E2Cu;
label_325e2c:
    // 0x325e2c: 0x14400062  bnez        $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x325E2Cu;
    {
        const bool branch_taken_0x325e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325e2c) {
            ctx->pc = 0x325FB8u;
            goto label_325fb8;
        }
    }
    ctx->pc = 0x325E34u;
    // 0x325e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x325e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325e38: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x325e38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x325e3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x325e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325e40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x325e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325e44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x325e44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325e48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x325e48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325e4c: 0xc098e04  jal         func_263810
    ctx->pc = 0x325E4Cu;
    SET_GPR_U32(ctx, 31, 0x325E54u);
    ctx->pc = 0x325E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325E4Cu;
    // 0x325e50: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x325E4Cu, 0x325E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E54u;
label_325e54:
    // 0x325e54: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x325E54u;
    {
        const bool branch_taken_0x325e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x325e54) {
            ctx->pc = 0x325FB8u;
            goto label_325fb8;
        }
    }
    ctx->pc = 0x325E5Cu;
    // 0x325e5c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x325e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_325e60:
    // 0x325e60: 0xc0c3164  jal         func_30C590
    ctx->pc = 0x325E60u;
    SET_GPR_U32(ctx, 31, 0x325E68u);
    ctx->pc = 0x325E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325E60u;
    // 0x325e64: 0xa380a188  sb          $zero, -0x5E78($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943112), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30C590u, 0x325E60u, 0x325E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E68u;
label_325e68:
    // 0x325e68: 0x26040aa8  addiu       $a0, $s0, 0xAA8
    ctx->pc = 0x325e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2728));
    // 0x325e6c: 0xc0c74d4  jal         func_31D350
    ctx->pc = 0x325E6Cu;
    SET_GPR_U32(ctx, 31, 0x325E74u);
    ctx->pc = 0x325E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325E6Cu;
    // 0x325e70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D350u, 0x325E6Cu, 0x325E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E74u;
label_325e74:
    // 0x325e74: 0xc0c5cb0  jal         func_3172C0
    ctx->pc = 0x325E74u;
    SET_GPR_U32(ctx, 31, 0x325E7Cu);
    ctx->pc = 0x3172C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3172C0u, 0x325E74u, 0x325E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E7Cu;
label_325e7c:
    // 0x325e7c: 0xc0c95b4  jal         func_3256D0
    ctx->pc = 0x325E7Cu;
    SET_GPR_U32(ctx, 31, 0x325E84u);
    ctx->pc = 0x3256D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3256D0u, 0x325E7Cu, 0x325E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E84u;
label_325e84:
    // 0x325e84: 0xc0bf818  jal         func_2FE060
    ctx->pc = 0x325E84u;
    SET_GPR_U32(ctx, 31, 0x325E8Cu);
    ctx->pc = 0x325E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325E84u;
    // 0x325e88: 0x26040c2c  addiu       $a0, $s0, 0xC2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE060u, 0x325E84u, 0x325E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E8Cu;
label_325e8c:
    // 0x325e8c: 0x26041038  addiu       $a0, $s0, 0x1038
    ctx->pc = 0x325e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4152));
    // 0x325e90: 0xc0c6ff8  jal         func_31BFE0
    ctx->pc = 0x325E90u;
    SET_GPR_U32(ctx, 31, 0x325E98u);
    ctx->pc = 0x325E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325E90u;
    // 0x325e94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31BFE0u, 0x325E90u, 0x325E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325E98u;
label_325e98:
    // 0x325e98: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x325e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x325e9c: 0x26040be4  addiu       $a0, $s0, 0xBE4
    ctx->pc = 0x325e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3044));
    // 0x325ea0: 0xc0c5fc4  jal         func_317F10
    ctx->pc = 0x325EA0u;
    SET_GPR_U32(ctx, 31, 0x325EA8u);
    ctx->pc = 0x325EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EA0u;
    // 0x325ea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317F10u, 0x325EA0u, 0x325EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EA8u;
label_325ea8:
    // 0x325ea8: 0xc0bfdd4  jal         func_2FF750
    ctx->pc = 0x325EA8u;
    SET_GPR_U32(ctx, 31, 0x325EB0u);
    ctx->pc = 0x325EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EA8u;
    // 0x325eac: 0x26041104  addiu       $a0, $s0, 0x1104 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FF750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FF750u, 0x325EA8u, 0x325EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EB0u;
label_325eb0:
    // 0x325eb0: 0x2604111c  addiu       $a0, $s0, 0x111C
    ctx->pc = 0x325eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4380));
    // 0x325eb4: 0xc0c4908  jal         func_312420
    ctx->pc = 0x325EB4u;
    SET_GPR_U32(ctx, 31, 0x325EBCu);
    ctx->pc = 0x325EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EB4u;
    // 0x325eb8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312420u, 0x325EB4u, 0x325EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EBCu;
label_325ebc:
    // 0x325ebc: 0x26041198  addiu       $a0, $s0, 0x1198
    ctx->pc = 0x325ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4504));
    // 0x325ec0: 0xc0cb488  jal         func_32D220
    ctx->pc = 0x325EC0u;
    SET_GPR_U32(ctx, 31, 0x325EC8u);
    ctx->pc = 0x325EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EC0u;
    // 0x325ec4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D220u, 0x325EC0u, 0x325EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EC8u;
label_325ec8:
    // 0x325ec8: 0x260411c0  addiu       $a0, $s0, 0x11C0
    ctx->pc = 0x325ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4544));
    // 0x325ecc: 0xc0cb0a8  jal         func_32C2A0
    ctx->pc = 0x325ECCu;
    SET_GPR_U32(ctx, 31, 0x325ED4u);
    ctx->pc = 0x325ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325ECCu;
    // 0x325ed0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C2A0u, 0x325ECCu, 0x325ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325ED4u;
label_325ed4:
    // 0x325ed4: 0xc0ce544  jal         func_339510
    ctx->pc = 0x325ED4u;
    SET_GPR_U32(ctx, 31, 0x325EDCu);
    ctx->pc = 0x325ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325ED4u;
    // 0x325ed8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x339510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339510u, 0x325ED4u, 0x325EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EDCu;
label_325edc:
    // 0x325edc: 0x260411a4  addiu       $a0, $s0, 0x11A4
    ctx->pc = 0x325edcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4516));
    // 0x325ee0: 0xc0ccaa4  jal         func_332A90
    ctx->pc = 0x325EE0u;
    SET_GPR_U32(ctx, 31, 0x325EE8u);
    ctx->pc = 0x325EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EE0u;
    // 0x325ee4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332A90u, 0x325EE0u, 0x325EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EE8u;
label_325ee8:
    // 0x325ee8: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x325EE8u;
    SET_GPR_U32(ctx, 31, 0x325EF0u);
    ctx->pc = 0x325EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EE8u;
    // 0x325eec: 0x24042710  addiu       $a0, $zero, 0x2710 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x325EE8u, 0x325EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EF0u;
label_325ef0:
    // 0x325ef0: 0xc0c4a0c  jal         func_312830
    ctx->pc = 0x325EF0u;
    SET_GPR_U32(ctx, 31, 0x325EF8u);
    ctx->pc = 0x325EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EF0u;
    // 0x325ef4: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x312830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312830u, 0x325EF0u, 0x325EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325EF8u;
label_325ef8:
    // 0x325ef8: 0xc0c5af0  jal         func_316BC0
    ctx->pc = 0x325EF8u;
    SET_GPR_U32(ctx, 31, 0x325F00u);
    ctx->pc = 0x316BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BC0u, 0x325EF8u, 0x325F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F00u;
label_325f00:
    // 0x325f00: 0xc0c7230  jal         func_31C8C0
    ctx->pc = 0x325F00u;
    SET_GPR_U32(ctx, 31, 0x325F08u);
    ctx->pc = 0x31C8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C8C0u, 0x325F00u, 0x325F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F08u;
label_325f08:
    // 0x325f08: 0x26041224  addiu       $a0, $s0, 0x1224
    ctx->pc = 0x325f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4644));
    // 0x325f0c: 0xc0c72cc  jal         func_31CB30
    ctx->pc = 0x325F0Cu;
    SET_GPR_U32(ctx, 31, 0x325F14u);
    ctx->pc = 0x325F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F0Cu;
    // 0x325f10: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31CB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31CB30u, 0x325F0Cu, 0x325F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F14u;
label_325f14:
    // 0x325f14: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325f18: 0xc0bf838  jal         func_2FE0E0
    ctx->pc = 0x325F18u;
    SET_GPR_U32(ctx, 31, 0x325F20u);
    ctx->pc = 0x325F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F18u;
    // 0x325f1c: 0x2484a3f0  addiu       $a0, $a0, -0x5C10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE0E0u, 0x325F18u, 0x325F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F20u;
label_325f20:
    // 0x325f20: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325f20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325f24: 0xc0cb094  jal         func_32C250
    ctx->pc = 0x325F24u;
    SET_GPR_U32(ctx, 31, 0x325F2Cu);
    ctx->pc = 0x325F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F24u;
    // 0x325f28: 0x2484a4e0  addiu       $a0, $a0, -0x5B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C250u, 0x325F24u, 0x325F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F2Cu;
label_325f2c:
    // 0x325f2c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325f30: 0xc0c1268  jal         func_3049A0
    ctx->pc = 0x325F30u;
    SET_GPR_U32(ctx, 31, 0x325F38u);
    ctx->pc = 0x325F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F30u;
    // 0x325f34: 0x2484a500  addiu       $a0, $a0, -0x5B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3049A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3049A0u, 0x325F30u, 0x325F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F38u;
label_325f38:
    // 0x325f38: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x325f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x325f3c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x325f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x325f40: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x325f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x325f44: 0x24a5fb20  addiu       $a1, $a1, -0x4E0
    ctx->pc = 0x325f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966048));
    // 0x325f48: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x325f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x325f4c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x325F4Cu;
    SET_GPR_U32(ctx, 31, 0x325F54u);
    ctx->pc = 0x325F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F4Cu;
    // 0x325f50: 0x24e76988  addiu       $a3, $a3, 0x6988 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x325F4Cu, 0x325F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F54u;
label_325f54:
    // 0x325f54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x325f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325f58: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x325f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x325f5c: 0x24a5da60  addiu       $a1, $a1, -0x25A0
    ctx->pc = 0x325f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957664));
    // 0x325f60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x325f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325f64: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x325F64u;
    SET_GPR_U32(ctx, 31, 0x325F6Cu);
    ctx->pc = 0x325F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F64u;
    // 0x325f68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x325F64u, 0x325F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F6Cu;
label_325f6c:
    // 0x325f6c: 0x3c05005d  lui         $a1, 0x5D
    ctx->pc = 0x325f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)93 << 16));
    // 0x325f70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x325f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325f74: 0x24a5cdf4  addiu       $a1, $a1, -0x320C
    ctx->pc = 0x325f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954484));
    // 0x325f78: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x325F78u;
    SET_GPR_U32(ctx, 31, 0x325F80u);
    ctx->pc = 0x325F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F78u;
    // 0x325f7c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x325F78u, 0x325F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F80u;
label_325f80:
    // 0x325f80: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325f80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325f84: 0xc0ca570  jal         func_3295C0
    ctx->pc = 0x325F84u;
    SET_GPR_U32(ctx, 31, 0x325F8Cu);
    ctx->pc = 0x325F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F84u;
    // 0x325f88: 0x2484a4c0  addiu       $a0, $a0, -0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3295C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3295C0u, 0x325F84u, 0x325F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F8Cu;
label_325f8c:
    // 0x325f8c: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325f90: 0xc0c0ab4  jal         func_302AD0
    ctx->pc = 0x325F90u;
    SET_GPR_U32(ctx, 31, 0x325F98u);
    ctx->pc = 0x325F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F90u;
    // 0x325f94: 0x2484a3d0  addiu       $a0, $a0, -0x5C30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302AD0u, 0x325F90u, 0x325F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325F98u;
label_325f98:
    // 0x325f98: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325f98u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325f9c: 0xc0cf0b0  jal         func_33C2C0
    ctx->pc = 0x325F9Cu;
    SET_GPR_U32(ctx, 31, 0x325FA4u);
    ctx->pc = 0x325FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325F9Cu;
    // 0x325fa0: 0x2484a580  addiu       $a0, $a0, -0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C2C0u, 0x325F9Cu, 0x325FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325FA4u;
label_325fa4:
    // 0x325fa4: 0x3c04003a  lui         $a0, 0x3A
    ctx->pc = 0x325fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)58 << 16));
    // 0x325fa8: 0xc0cd11c  jal         func_334470
    ctx->pc = 0x325FA8u;
    SET_GPR_U32(ctx, 31, 0x325FB0u);
    ctx->pc = 0x325FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325FA8u;
    // 0x325fac: 0x2484a540  addiu       $a0, $a0, -0x5AC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334470u, 0x325FA8u, 0x325FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325FB0u;
label_325fb0:
    // 0x325fb0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x325FB0u;
    {
        const bool branch_taken_0x325fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325FB0u;
        // 0x325fb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325fb0) {
            ctx->pc = 0x325FE0u;
            goto label_325fe0;
        }
    }
    ctx->pc = 0x325FB8u;
label_325fb8:
    // 0x325fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x325fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325fbc: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x325fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x325fc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x325fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325fc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x325fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325fc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x325fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325fcc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x325fccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x325fd0: 0xc098e04  jal         func_263810
    ctx->pc = 0x325FD0u;
    SET_GPR_U32(ctx, 31, 0x325FD8u);
    ctx->pc = 0x325FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325FD0u;
    // 0x325fd4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263810u, 0x325FD0u, 0x325FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x325FD8u;
label_325fd8:
    // 0x325fd8: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x325FD8u;
    {
        const bool branch_taken_0x325fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x325FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325FD8u;
        // 0x325fdc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x325fd8) {
            ctx->pc = 0x325E60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325e60;
        }
    }
    ctx->pc = 0x325FE0u;
label_325fe0:
    // 0x325fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x325fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x325fe4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x325fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x325fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x325FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x325FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325FE8u;
        // 0x325fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x325FF0u;
}
