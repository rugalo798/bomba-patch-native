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

// Function: sub_001D1E20
// Address: 0x1d1e20 - 0x1d1fd0
void sub_001D1E20_0x1d1e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D1E20_0x1d1e20");
#endif

    switch (ctx->pc) {
        case 0x1d1e5cu: goto label_1d1e5c;
        case 0x1d1e7cu: goto label_1d1e7c;
        case 0x1d1ef4u: goto label_1d1ef4;
        case 0x1d1f08u: goto label_1d1f08;
        case 0x1d1f44u: goto label_1d1f44;
        case 0x1d1f4cu: goto label_1d1f4c;
        case 0x1d1f58u: goto label_1d1f58;
        case 0x1d1f88u: goto label_1d1f88;
        case 0x1d1f9cu: goto label_1d1f9c;
        default: break;
    }

    ctx->pc = 0x1d1e20u;

    // 0x1d1e20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d1e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d1e24: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1d1e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1d1e28: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1d1e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1d1e2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d1e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d1e30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d1e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d1e34: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1d1e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1d1e38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d1e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d1e3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d1e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d1e40: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d1e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d1e44: 0x8c940000  lw          $s4, 0x0($a0)
    ctx->pc = 0x1d1e44u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d1e48: 0x8c960020  lw          $s6, 0x20($a0)
    ctx->pc = 0x1d1e48u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1d1e4c: 0x12800053  beqz        $s4, . + 4 + (0x53 << 2)
    ctx->pc = 0x1D1E4Cu;
    {
        const bool branch_taken_0x1d1e4c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1E4Cu;
        // 0x1d1e50: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1e4c) {
            ctx->pc = 0x1D1F9Cu;
            goto label_1d1f9c;
        }
    }
    ctx->pc = 0x1D1E54u;
    // 0x1d1e54: 0xc0771e8  jal         func_1DC7A0
    ctx->pc = 0x1D1E54u;
    SET_GPR_U32(ctx, 31, 0x1D1E5Cu);
    ctx->pc = 0x1DC7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7A0u, 0x1D1E54u, 0x1D1E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1E5Cu;
label_1d1e5c:
    // 0x1d1e5c: 0x30440002  andi        $a0, $v0, 0x2
    ctx->pc = 0x1d1e5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1d1e60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1d1e60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d1e64: 0x1483004d  bne         $a0, $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D1E64u;
    {
        const bool branch_taken_0x1d1e64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d1e64) {
            ctx->pc = 0x1D1F9Cu;
            goto label_1d1f9c;
        }
    }
    ctx->pc = 0x1D1E6Cu;
    // 0x1d1e6c: 0x26b3002f  addiu       $s3, $s5, 0x2F
    ctx->pc = 0x1d1e6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 47));
    // 0x1d1e70: 0x27b20084  addiu       $s2, $sp, 0x84
    ctx->pc = 0x1d1e70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1d1e74: 0x27b10088  addiu       $s1, $sp, 0x88
    ctx->pc = 0x1d1e74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1d1e78: 0x27b0008c  addiu       $s0, $sp, 0x8C
    ctx->pc = 0x1d1e78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
label_1d1e7c:
    // 0x1d1e7c: 0x928300dc  lbu         $v1, 0xDC($s4)
    ctx->pc = 0x1d1e7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 220)));
    // 0x1d1e80: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1D1E80u;
    {
        const bool branch_taken_0x1d1e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1e80) {
            ctx->pc = 0x1D1F18u;
            goto label_1d1f18;
        }
    }
    ctx->pc = 0x1D1E88u;
    // 0x1d1e88: 0x92640000  lbu         $a0, 0x0($s3)
    ctx->pc = 0x1d1e88u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d1e8c: 0x928300df  lbu         $v1, 0xDF($s4)
    ctx->pc = 0x1d1e8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 223)));
    // 0x1d1e90: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x1d1e90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1d1e94: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d1e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d1e98: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D1E98u;
    {
        const bool branch_taken_0x1d1e98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d1e98) {
            ctx->pc = 0x1D1F18u;
            goto label_1d1f18;
        }
    }
    ctx->pc = 0x1D1EA0u;
    // 0x1d1ea0: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x1d1ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1ea4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1d1ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1d1ea8: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x1d1ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1eac: 0x26840070  addiu       $a0, $s4, 0x70
    ctx->pc = 0x1d1eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    // 0x1d1eb0: 0x26850030  addiu       $a1, $s4, 0x30
    ctx->pc = 0x1d1eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x1d1eb4: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1d1eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d1eb8: 0x268700c0  addiu       $a3, $s4, 0xC0
    ctx->pc = 0x1d1eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 192));
    // 0x1d1ebc: 0x268800d0  addiu       $t0, $s4, 0xD0
    ctx->pc = 0x1d1ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 208));
    // 0x1d1ec0: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1d1ec0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d1ec4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d1ec4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d1ec8: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1d1ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1d1ecc: 0xc6a10014  lwc1        $f1, 0x14($s5)
    ctx->pc = 0x1d1eccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1ed0: 0xc6800024  lwc1        $f0, 0x24($s4)
    ctx->pc = 0x1d1ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1ed4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d1ed4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d1ed8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1d1ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1d1edc: 0xc6a10018  lwc1        $f1, 0x18($s5)
    ctx->pc = 0x1d1edcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1d1ee0: 0xc6800028  lwc1        $f0, 0x28($s4)
    ctx->pc = 0x1d1ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1d1ee4: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d1ee4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1d1ee8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1d1ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1d1eec: 0xc07886c  jal         func_1E21B0
    ctx->pc = 0x1D1EECu;
    SET_GPR_U32(ctx, 31, 0x1D1EF4u);
    ctx->pc = 0x1D1EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1EECu;
    // 0x1d1ef0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E21B0u, 0x1D1EECu, 0x1D1EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1EF4u;
label_1d1ef4:
    // 0x1d1ef4: 0x928300dd  lbu         $v1, 0xDD($s4)
    ctx->pc = 0x1d1ef4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 221)));
    // 0x1d1ef8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d1ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d1efc: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1D1EFCu;
    {
        const bool branch_taken_0x1d1efc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1efc) {
            ctx->pc = 0x1D1F4Cu;
            goto label_1d1f4c;
        }
    }
    ctx->pc = 0x1D1F04u;
    // 0x1d1f04: 0x0  nop
    ctx->pc = 0x1d1f04u;
    // NOP
label_1d1f08:
    // 0x1d1f08: 0x928300df  lbu         $v1, 0xDF($s4)
    ctx->pc = 0x1d1f08u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 223)));
    // 0x1d1f0c: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x1d1f0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1d1f10: 0xa28300df  sb          $v1, 0xDF($s4)
    ctx->pc = 0x1d1f10u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 223), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d1f14: 0x0  nop
    ctx->pc = 0x1d1f14u;
    // NOP
label_1d1f18:
    // 0x1d1f18: 0x8e940004  lw          $s4, 0x4($s4)
    ctx->pc = 0x1d1f18u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x1d1f1c: 0x1680ffd7  bnez        $s4, . + 4 + (-0x29 << 2)
    ctx->pc = 0x1D1F1Cu;
    {
        const bool branch_taken_0x1d1f1c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f1c) {
            ctx->pc = 0x1D1E7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1e7c;
        }
    }
    ctx->pc = 0x1D1F24u;
    // 0x1d1f24: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1d1f24u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d1f28: 0x306300fe  andi        $v1, $v1, 0xFE
    ctx->pc = 0x1d1f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)254);
    // 0x1d1f2c: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x1d1f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d1f30: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1d1f30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d1f34: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x1d1f34u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x1d1f38: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1d1f38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1d1f3c: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1D1F3Cu;
    {
        const bool branch_taken_0x1d1f3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1f3c) {
            ctx->pc = 0x1D1F78u;
            goto label_1d1f78;
        }
    }
    ctx->pc = 0x1D1F44u;
label_1d1f44:
    // 0x1d1f44: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1D1F44u;
    {
        const bool branch_taken_0x1d1f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1F44u;
        // 0x1d1f48: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1f44) {
            ctx->pc = 0x1D1F9Cu;
            goto label_1d1f9c;
        }
    }
    ctx->pc = 0x1D1F4Cu;
label_1d1f4c:
    // 0x1d1f4c: 0x26840070  addiu       $a0, $s4, 0x70
    ctx->pc = 0x1d1f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    // 0x1d1f50: 0xc0778c4  jal         func_1DE310
    ctx->pc = 0x1D1F50u;
    SET_GPR_U32(ctx, 31, 0x1D1F58u);
    ctx->pc = 0x1D1F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F50u;
    // 0x1d1f54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE310u, 0x1D1F50u, 0x1D1F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F58u;
label_1d1f58:
    // 0x1d1f58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d1f58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1f5c: 0x1443ffea  bne         $v0, $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x1D1F5Cu;
    {
        const bool branch_taken_0x1d1f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d1f5c) {
            ctx->pc = 0x1D1F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1f08;
        }
    }
    ctx->pc = 0x1D1F64u;
    // 0x1d1f64: 0x928300dd  lbu         $v1, 0xDD($s4)
    ctx->pc = 0x1d1f64u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 221)));
    // 0x1d1f68: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1d1f68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1d1f6c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1D1F6Cu;
    {
        const bool branch_taken_0x1d1f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1F6Cu;
        // 0x1d1f70: 0xa28300dd  sb          $v1, 0xDD($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 221), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1f6c) {
            ctx->pc = 0x1D1F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1f08;
        }
    }
    ctx->pc = 0x1D1F74u;
    // 0x1d1f74: 0x0  nop
    ctx->pc = 0x1d1f74u;
    // NOP
label_1d1f78:
    // 0x1d1f78: 0x92a5002c  lbu         $a1, 0x2C($s5)
    ctx->pc = 0x1d1f78u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 44)));
    // 0x1d1f7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d1f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d1f80: 0xc07ae70  jal         func_1EB9C0
    ctx->pc = 0x1D1F80u;
    SET_GPR_U32(ctx, 31, 0x1D1F88u);
    ctx->pc = 0x1D1F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1F80u;
    // 0x1d1f84: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB9C0u, 0x1D1F80u, 0x1D1F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1F88u;
label_1d1f88:
    // 0x1d1f88: 0xaec20018  sw          $v0, 0x18($s6)
    ctx->pc = 0x1d1f88u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 24), GPR_U32(ctx, 2));
    // 0x1d1f8c: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x1d1f8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d1f90: 0x306300fd  andi        $v1, $v1, 0xFD
    ctx->pc = 0x1d1f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)253);
    // 0x1d1f94: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1D1F94u;
    {
        const bool branch_taken_0x1d1f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1F94u;
        // 0x1d1f98: 0xa2630000  sb          $v1, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1f94) {
            ctx->pc = 0x1D1F44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d1f44;
        }
    }
    ctx->pc = 0x1D1F9Cu;
label_1d1f9c:
    // 0x1d1f9c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1d1f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d1fa0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1d1fa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d1fa4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d1fa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d1fa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d1fa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d1fac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1d1facu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d1fb0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d1fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d1fb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d1fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1fb8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d1fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d1fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D1FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D1FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1FBCu;
        // 0x1d1fc0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D1FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D1FC4u;
    // 0x1d1fc4: 0x0  nop
    ctx->pc = 0x1d1fc4u;
    // NOP
    // 0x1d1fc8: 0x0  nop
    ctx->pc = 0x1d1fc8u;
    // NOP
    // 0x1d1fcc: 0x0  nop
    ctx->pc = 0x1d1fccu;
    // NOP
    ctx->pc = 0x1d1fd0u;
}
