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

// Function: sub_00132F10
// Address: 0x132f10 - 0x133060
void sub_00132F10_0x132f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00132F10_0x132f10");
#endif

    switch (ctx->pc) {
        case 0x132f28u: goto label_132f28;
        case 0x132f30u: goto label_132f30;
        case 0x132f64u: goto label_132f64;
        case 0x132fa4u: goto label_132fa4;
        case 0x132fd8u: goto label_132fd8;
        case 0x133008u: goto label_133008;
        case 0x133040u: goto label_133040;
        default: break;
    }

    ctx->pc = 0x132f10u;

    // 0x132f10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x132f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x132f14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x132f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x132f18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x132f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x132f1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x132f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x132f20: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x132F20u;
    SET_GPR_U32(ctx, 31, 0x132F28u);
    ctx->pc = 0x132F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F20u;
    // 0x132f24: 0x8c840040  lw          $a0, 0x40($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x132F20u, 0x132F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F28u;
label_132f28:
    // 0x132f28: 0xc043d08  jal         func_10F420
    ctx->pc = 0x132F28u;
    SET_GPR_U32(ctx, 31, 0x132F30u);
    ctx->pc = 0x132F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F28u;
    // 0x132f2c: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x132F28u, 0x132F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F30u;
label_132f30:
    // 0x132f30: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132f34: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x132f34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x132f38: 0x8c46f520  lw          $a2, -0xAE0($v0)
    ctx->pc = 0x132f38u;
    SET_GPR_S32(ctx, 6, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132f3c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x132f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x132f40: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x132f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x132f44: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x132f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x132f48: 0xc52825  or          $a1, $a2, $a1
    ctx->pc = 0x132f48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x132f4c: 0xac45f590  sw          $a1, -0xA70($v0)
    ctx->pc = 0x132f4cu;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 5)); // MMIO: 0x1000f590
    // 0x132f50: 0xac44b400  sw          $a0, -0x4C00($v0)
    ctx->pc = 0x132f50u;
    runtime->Store32(rdram, ctx, 0x1000B400u, GPR_U32(ctx, 4)); // MMIO: 0x1000b400
    // 0x132f54: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x132f54u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132f58: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x132f58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x132f5c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x132F5Cu;
    SET_GPR_U32(ctx, 31, 0x132F64u);
    ctx->pc = 0x132F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x132F5Cu;
    // 0x132f60: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x132F5Cu, 0x132F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132F64u;
label_132f64:
    // 0x132f64: 0x3c031001  lui         $v1, 0x1001
    ctx->pc = 0x132f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4097 << 16));
    // 0x132f68: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x132f68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x132f6c: 0x8c64b410  lw          $a0, -0x4BF0($v1)
    ctx->pc = 0x132f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B410u)); // MMIO: 0x1000b410
    // 0x132f70: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x132f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x132f74: 0x8c64b430  lw          $a0, -0x4BD0($v1)
    ctx->pc = 0x132f74u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B430u)); // MMIO: 0x1000b430
    // 0x132f78: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x132f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x132f7c: 0x8c64b420  lw          $a0, -0x4BE0($v1)
    ctx->pc = 0x132f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B420u)); // MMIO: 0x1000b420
    // 0x132f80: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x132f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x132f84: 0x8c63b400  lw          $v1, -0x4C00($v1)
    ctx->pc = 0x132f84u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B400u)); // MMIO: 0x1000b400
    // 0x132f88: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x132f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x132f8c: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x132f8cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)runtime->Load16(rdram, ctx, 0x10000000u));
    // 0x132f90: 0x8c432010  lw          $v1, 0x2010($v0)
    ctx->pc = 0x132f90u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x132f94: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x132f94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x132f98: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x132F98u;
    {
        const bool branch_taken_0x132f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x132f98) {
            ctx->pc = 0x132FD0u;
            goto label_132fd0;
        }
    }
    ctx->pc = 0x132FA0u;
    // 0x132fa0: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x132fa0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_132fa4:
    // 0x132fa4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x132fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x132fa8: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x132fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x132fac: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x132facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x132fb0: 0x2861041b  slti        $at, $v1, 0x41B
    ctx->pc = 0x132fb0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1051) ? 1 : 0);
    // 0x132fb4: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x132FB4u;
    {
        const bool branch_taken_0x132fb4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x132fb4) {
            ctx->pc = 0x132FD0u;
            goto label_132fd0;
        }
    }
    ctx->pc = 0x132FBCu;
    // 0x132fbc: 0x8c432010  lw          $v1, 0x2010($v0)
    ctx->pc = 0x132fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8208)));
    // 0x132fc0: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x132fc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x132fc4: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x132FC4u;
    {
        const bool branch_taken_0x132fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x132fc4) {
            ctx->pc = 0x132FA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_132fa4;
        }
    }
    ctx->pc = 0x132FCCu;
    // 0x132fcc: 0x0  nop
    ctx->pc = 0x132fccu;
    // NOP
label_132fd0:
    // 0x132fd0: 0xc043d08  jal         func_10F420
    ctx->pc = 0x132FD0u;
    SET_GPR_U32(ctx, 31, 0x132FD8u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x132FD0u, 0x132FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x132FD8u;
label_132fd8:
    // 0x132fd8: 0x3c021001  lui         $v0, 0x1001
    ctx->pc = 0x132fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4097 << 16));
    // 0x132fdc: 0x3c03fffe  lui         $v1, 0xFFFE
    ctx->pc = 0x132fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65534 << 16));
    // 0x132fe0: 0x8c45f520  lw          $a1, -0xAE0($v0)
    ctx->pc = 0x132fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132fe4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x132fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x132fe8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x132fe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x132fec: 0xa42025  or          $a0, $a1, $a0
    ctx->pc = 0x132fecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x132ff0: 0xac44f590  sw          $a0, -0xA70($v0)
    ctx->pc = 0x132ff0u;
    runtime->Store32(rdram, ctx, 0x1000F590u, GPR_U32(ctx, 4)); // MMIO: 0x1000f590
    // 0x132ff4: 0xac40b000  sw          $zero, -0x5000($v0)
    ctx->pc = 0x132ff4u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 0)); // MMIO: 0x1000b000
    // 0x132ff8: 0x8c44f520  lw          $a0, -0xAE0($v0)
    ctx->pc = 0x132ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000F520u)); // MMIO: 0x1000f520
    // 0x132ffc: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x132ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x133000: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x133000u;
    SET_GPR_U32(ctx, 31, 0x133008u);
    ctx->pc = 0x133004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133000u;
    // 0x133004: 0xac43f590  sw          $v1, -0xA70($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294964624), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x133000u, 0x133008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133008u;
label_133008:
    // 0x133008: 0x3c031001  lui         $v1, 0x1001
    ctx->pc = 0x133008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4097 << 16));
    // 0x13300c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x13300cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x133010: 0x8c64b010  lw          $a0, -0x4FF0($v1)
    ctx->pc = 0x133010u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B010u)); // MMIO: 0x1000b010
    // 0x133014: 0xae04002c  sw          $a0, 0x2C($s0)
    ctx->pc = 0x133014u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 4));
    // 0x133018: 0x8c64b020  lw          $a0, -0x4FE0($v1)
    ctx->pc = 0x133018u;
    SET_GPR_S32(ctx, 4, (int32_t)runtime->Load32(rdram, ctx, 0x1000B020u)); // MMIO: 0x1000b020
    // 0x13301c: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x13301cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x133020: 0x8c63b000  lw          $v1, -0x5000($v1)
    ctx->pc = 0x133020u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000B000u)); // MMIO: 0x1000b000
    // 0x133024: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x133024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x133028: 0x8c432020  lw          $v1, 0x2020($v0)
    ctx->pc = 0x133028u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002020u)); // MMIO: 0x10002020
    // 0x13302c: 0xae030038  sw          $v1, 0x38($s0)
    ctx->pc = 0x13302cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 3));
    // 0x133030: 0x8c422010  lw          $v0, 0x2010($v0)
    ctx->pc = 0x133030u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u)); // MMIO: 0x10002010
    // 0x133034: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x133034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x133038: 0xc0414e0  jal         func_105380
    ctx->pc = 0x133038u;
    SET_GPR_U32(ctx, 31, 0x133040u);
    ctx->pc = 0x13303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133038u;
    // 0x13303c: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105380u, 0x133038u, 0x133040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133040u;
label_133040:
    // 0x133040: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133048: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133048u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13304c: 0x3e00008  jr          $ra
    ctx->pc = 0x13304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13304Cu;
        // 0x133050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133054u;
    // 0x133054: 0x0  nop
    ctx->pc = 0x133054u;
    // NOP
    // 0x133058: 0x0  nop
    ctx->pc = 0x133058u;
    // NOP
    // 0x13305c: 0x0  nop
    ctx->pc = 0x13305cu;
    // NOP
    ctx->pc = 0x133060u;
}
