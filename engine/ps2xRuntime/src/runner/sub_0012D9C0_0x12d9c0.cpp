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

// Function: sub_0012D9C0
// Address: 0x12d9c0 - 0x12db90
void sub_0012D9C0_0x12d9c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012D9C0_0x12d9c0");
#endif

    switch (ctx->pc) {
        case 0x12d9d8u: goto label_12d9d8;
        case 0x12da08u: goto label_12da08;
        case 0x12da14u: goto label_12da14;
        case 0x12da48u: goto label_12da48;
        case 0x12da54u: goto label_12da54;
        case 0x12da88u: goto label_12da88;
        case 0x12da9cu: goto label_12da9c;
        case 0x12daa8u: goto label_12daa8;
        case 0x12dae4u: goto label_12dae4;
        case 0x12db18u: goto label_12db18;
        case 0x12db20u: goto label_12db20;
        case 0x12db30u: goto label_12db30;
        case 0x12db38u: goto label_12db38;
        case 0x12db44u: goto label_12db44;
        default: break;
    }

    ctx->pc = 0x12d9c0u;

    // 0x12d9c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12d9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12d9c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12d9c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12d9c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12d9cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12d9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12d9d0: 0xc04b480  jal         func_12D200
    ctx->pc = 0x12D9D0u;
    SET_GPR_U32(ctx, 31, 0x12D9D8u);
    ctx->pc = 0x12D9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D9D0u;
    // 0x12d9d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D200u, 0x12D9D0u, 0x12D9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D9D8u;
label_12d9d8:
    // 0x12d9d8: 0x8204001d  lb          $a0, 0x1D($s0)
    ctx->pc = 0x12d9d8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
    // 0x12d9dc: 0x30830004  andi        $v1, $a0, 0x4
    ctx->pc = 0x12d9dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x12d9e0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x12D9E0u;
    {
        const bool branch_taken_0x12d9e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d9e0) {
            ctx->pc = 0x12DA48u;
            goto label_12da48;
        }
    }
    ctx->pc = 0x12D9E8u;
    // 0x12d9e8: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x12d9e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x12d9ec: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x12D9ECu;
    {
        const bool branch_taken_0x12d9ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d9ec) {
            ctx->pc = 0x12DA88u;
            goto label_12da88;
        }
    }
    ctx->pc = 0x12D9F4u;
    // 0x12d9f4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x12d9f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x12d9f8: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x12D9F8u;
    {
        const bool branch_taken_0x12d9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12d9f8) {
            ctx->pc = 0x12DB20u;
            goto label_12db20;
        }
    }
    ctx->pc = 0x12DA00u;
    // 0x12da00: 0xc04b6e4  jal         func_12DB90
    ctx->pc = 0x12DA00u;
    SET_GPR_U32(ctx, 31, 0x12DA08u);
    ctx->pc = 0x12DA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DA00u;
    // 0x12da04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DB90u, 0x12DA00u, 0x12DA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DA08u;
label_12da08:
    // 0x12da08: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12da08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12da0c: 0x10600058  beqz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x12DA0Cu;
    {
        const bool branch_taken_0x12da0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da0c) {
            ctx->pc = 0x12DB70u;
            goto label_12db70;
        }
    }
    ctx->pc = 0x12DA14u;
label_12da14:
    // 0x12da14: 0xc4630050  lwc1        $f3, 0x50($v1)
    ctx->pc = 0x12da14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12da18: 0xc4620054  lwc1        $f2, 0x54($v1)
    ctx->pc = 0x12da18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12da1c: 0xc4610058  lwc1        $f1, 0x58($v1)
    ctx->pc = 0x12da1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12da20: 0xc460005c  lwc1        $f0, 0x5C($v1)
    ctx->pc = 0x12da20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12da24: 0xe46300d0  swc1        $f3, 0xD0($v1)
    ctx->pc = 0x12da24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x12da28: 0xe46200d4  swc1        $f2, 0xD4($v1)
    ctx->pc = 0x12da28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x12da2c: 0xe46100d8  swc1        $f1, 0xD8($v1)
    ctx->pc = 0x12da2cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x12da30: 0xe46000dc  swc1        $f0, 0xDC($v1)
    ctx->pc = 0x12da30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 220), bits); }
    // 0x12da34: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x12da34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x12da38: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x12DA38u;
    {
        const bool branch_taken_0x12da38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12da38) {
            ctx->pc = 0x12DA14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12da14;
        }
    }
    ctx->pc = 0x12DA40u;
    // 0x12da40: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x12DA40u;
    {
        const bool branch_taken_0x12da40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da40) {
            ctx->pc = 0x12DB18u;
            goto label_12db18;
        }
    }
    ctx->pc = 0x12DA48u;
label_12da48:
    // 0x12da48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12da48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12da4c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12DA4Cu;
    {
        const bool branch_taken_0x12da4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da4c) {
            ctx->pc = 0x12DA80u;
            goto label_12da80;
        }
    }
    ctx->pc = 0x12DA54u;
label_12da54:
    // 0x12da54: 0xc4630050  lwc1        $f3, 0x50($v1)
    ctx->pc = 0x12da54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12da58: 0xc4620054  lwc1        $f2, 0x54($v1)
    ctx->pc = 0x12da58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12da5c: 0xc4610058  lwc1        $f1, 0x58($v1)
    ctx->pc = 0x12da5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12da60: 0xc460005c  lwc1        $f0, 0x5C($v1)
    ctx->pc = 0x12da60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12da64: 0xe46300d0  swc1        $f3, 0xD0($v1)
    ctx->pc = 0x12da64u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x12da68: 0xe46200d4  swc1        $f2, 0xD4($v1)
    ctx->pc = 0x12da68u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x12da6c: 0xe46100d8  swc1        $f1, 0xD8($v1)
    ctx->pc = 0x12da6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x12da70: 0xe46000dc  swc1        $f0, 0xDC($v1)
    ctx->pc = 0x12da70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 220), bits); }
    // 0x12da74: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x12da74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x12da78: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x12DA78u;
    {
        const bool branch_taken_0x12da78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12da78) {
            ctx->pc = 0x12DA54u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12da54;
        }
    }
    ctx->pc = 0x12DA80u;
label_12da80:
    // 0x12da80: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x12DA80u;
    {
        const bool branch_taken_0x12da80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12DA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DA80u;
        // 0x12da84: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12da80) {
            ctx->pc = 0x12DB74u;
            goto label_12db74;
        }
    }
    ctx->pc = 0x12DA88u;
label_12da88:
    // 0x12da88: 0x34830004  ori         $v1, $a0, 0x4
    ctx->pc = 0x12da88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
    // 0x12da8c: 0xa203001d  sb          $v1, 0x1D($s0)
    ctx->pc = 0x12da8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x12da90: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x12da90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12da94: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x12DA94u;
    {
        const bool branch_taken_0x12da94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12da94) {
            ctx->pc = 0x12DAD8u;
            goto label_12dad8;
        }
    }
    ctx->pc = 0x12DA9Cu;
label_12da9c:
    // 0x12da9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x12da9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12daa0: 0xc049cd0  jal         func_127340
    ctx->pc = 0x12DAA0u;
    SET_GPR_U32(ctx, 31, 0x12DAA8u);
    ctx->pc = 0x12DAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DAA0u;
    // 0x12daa4: 0x26250060  addiu       $a1, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x12DAA0u, 0x12DAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DAA8u;
label_12daa8:
    // 0x12daa8: 0xc6200070  lwc1        $f0, 0x70($s1)
    ctx->pc = 0x12daa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12daac: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12daacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12dab0: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x12dab0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x12dab4: 0xc6200074  lwc1        $f0, 0x74($s1)
    ctx->pc = 0x12dab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dab8: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x12dab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x12dabc: 0xc6200078  lwc1        $f0, 0x78($s1)
    ctx->pc = 0x12dabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12dac0: 0xe6200038  swc1        $f0, 0x38($s1)
    ctx->pc = 0x12dac0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 56), bits); }
    // 0x12dac4: 0xae23003c  sw          $v1, 0x3C($s1)
    ctx->pc = 0x12dac4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
    // 0x12dac8: 0x8e310104  lw          $s1, 0x104($s1)
    ctx->pc = 0x12dac8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 260)));
    // 0x12dacc: 0x1620fff3  bnez        $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x12DACCu;
    {
        const bool branch_taken_0x12dacc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x12dacc) {
            ctx->pc = 0x12DA9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12da9c;
        }
    }
    ctx->pc = 0x12DAD4u;
    // 0x12dad4: 0x0  nop
    ctx->pc = 0x12dad4u;
    // NOP
label_12dad8:
    // 0x12dad8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12dad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12dadc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12DADCu;
    {
        const bool branch_taken_0x12dadc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dadc) {
            ctx->pc = 0x12DB10u;
            goto label_12db10;
        }
    }
    ctx->pc = 0x12DAE4u;
label_12dae4:
    // 0x12dae4: 0xc4630050  lwc1        $f3, 0x50($v1)
    ctx->pc = 0x12dae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12dae8: 0xc4620054  lwc1        $f2, 0x54($v1)
    ctx->pc = 0x12dae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12daec: 0xc4610058  lwc1        $f1, 0x58($v1)
    ctx->pc = 0x12daecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12daf0: 0xc460005c  lwc1        $f0, 0x5C($v1)
    ctx->pc = 0x12daf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12daf4: 0xe46300d0  swc1        $f3, 0xD0($v1)
    ctx->pc = 0x12daf4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x12daf8: 0xe46200d4  swc1        $f2, 0xD4($v1)
    ctx->pc = 0x12daf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x12dafc: 0xe46100d8  swc1        $f1, 0xD8($v1)
    ctx->pc = 0x12dafcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x12db00: 0xe46000dc  swc1        $f0, 0xDC($v1)
    ctx->pc = 0x12db00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 220), bits); }
    // 0x12db04: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x12db04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x12db08: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x12DB08u;
    {
        const bool branch_taken_0x12db08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12db08) {
            ctx->pc = 0x12DAE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dae4;
        }
    }
    ctx->pc = 0x12DB10u;
label_12db10:
    // 0x12db10: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12DB10u;
    {
        const bool branch_taken_0x12db10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12db10) {
            ctx->pc = 0x12DB70u;
            goto label_12db70;
        }
    }
    ctx->pc = 0x12DB18u;
label_12db18:
    // 0x12db18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x12DB18u;
    {
        const bool branch_taken_0x12db18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12db18) {
            ctx->pc = 0x12DB70u;
            goto label_12db70;
        }
    }
    ctx->pc = 0x12DB20u;
label_12db20:
    // 0x12db20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12db20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12db24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12db24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12db28: 0xc04b26c  jal         func_12C9B0
    ctx->pc = 0x12DB28u;
    SET_GPR_U32(ctx, 31, 0x12DB30u);
    ctx->pc = 0x12DB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DB28u;
    // 0x12db2c: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C9B0u, 0x12DB28u, 0x12DB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB30u;
label_12db30:
    // 0x12db30: 0xc04b6e4  jal         func_12DB90
    ctx->pc = 0x12DB30u;
    SET_GPR_U32(ctx, 31, 0x12DB38u);
    ctx->pc = 0x12DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12DB30u;
    // 0x12db34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DB90u, 0x12DB30u, 0x12DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12DB38u;
label_12db38:
    // 0x12db38: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x12db38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x12db3c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x12DB3Cu;
    {
        const bool branch_taken_0x12db3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12db3c) {
            ctx->pc = 0x12DB70u;
            goto label_12db70;
        }
    }
    ctx->pc = 0x12DB44u;
label_12db44:
    // 0x12db44: 0xc4630050  lwc1        $f3, 0x50($v1)
    ctx->pc = 0x12db44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x12db48: 0xc4620054  lwc1        $f2, 0x54($v1)
    ctx->pc = 0x12db48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x12db4c: 0xc4610058  lwc1        $f1, 0x58($v1)
    ctx->pc = 0x12db4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12db50: 0xc460005c  lwc1        $f0, 0x5C($v1)
    ctx->pc = 0x12db50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x12db54: 0xe46300d0  swc1        $f3, 0xD0($v1)
    ctx->pc = 0x12db54u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 208), bits); }
    // 0x12db58: 0xe46200d4  swc1        $f2, 0xD4($v1)
    ctx->pc = 0x12db58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 212), bits); }
    // 0x12db5c: 0xe46100d8  swc1        $f1, 0xD8($v1)
    ctx->pc = 0x12db5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 216), bits); }
    // 0x12db60: 0xe46000dc  swc1        $f0, 0xDC($v1)
    ctx->pc = 0x12db60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 220), bits); }
    // 0x12db64: 0x8c630104  lw          $v1, 0x104($v1)
    ctx->pc = 0x12db64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x12db68: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x12DB68u;
    {
        const bool branch_taken_0x12db68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12db68) {
            ctx->pc = 0x12DB44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12db44;
        }
    }
    ctx->pc = 0x12DB70u;
label_12db70:
    // 0x12db70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12db70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_12db74:
    // 0x12db74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12db74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12db78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12db78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12db7c: 0x3e00008  jr          $ra
    ctx->pc = 0x12DB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12DB7Cu;
        // 0x12db80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12DB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12DB84u;
    // 0x12db84: 0x0  nop
    ctx->pc = 0x12db84u;
    // NOP
    // 0x12db88: 0x0  nop
    ctx->pc = 0x12db88u;
    // NOP
    // 0x12db8c: 0x0  nop
    ctx->pc = 0x12db8cu;
    // NOP
    ctx->pc = 0x12db90u;
}
