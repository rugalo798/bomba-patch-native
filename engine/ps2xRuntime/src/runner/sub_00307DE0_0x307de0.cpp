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

// Function: sub_00307DE0
// Address: 0x307de0 - 0x308090
void sub_00307DE0_0x307de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00307DE0_0x307de0");
#endif

    switch (ctx->pc) {
        case 0x307e90u: goto label_307e90;
        case 0x307ea8u: goto label_307ea8;
        case 0x307ec0u: goto label_307ec0;
        case 0x307ec8u: goto label_307ec8;
        case 0x307ed4u: goto label_307ed4;
        case 0x307f20u: goto label_307f20;
        case 0x307f58u: goto label_307f58;
        case 0x307f74u: goto label_307f74;
        case 0x307f88u: goto label_307f88;
        case 0x307fb4u: goto label_307fb4;
        case 0x307fd0u: goto label_307fd0;
        case 0x307fe0u: goto label_307fe0;
        case 0x308000u: goto label_308000;
        case 0x30800cu: goto label_30800c;
        case 0x308028u: goto label_308028;
        case 0x308054u: goto label_308054;
        case 0x308070u: goto label_308070;
        default: break;
    }

    ctx->pc = 0x307de0u;

    // 0x307de0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x307de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x307de4: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307de8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x307de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x307dec: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x307decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x307df0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x307df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x307df4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x307df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x307df8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x307df8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307dfc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x307dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x307e00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x307e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x307e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x307e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307e08: 0xc4419184  lwc1        $f1, -0x6E7C($v0)
    ctx->pc = 0x307e08u;
    { uint32_t bits = FAST_READ32(0x399184u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x307e0c: 0xc4639180  lwc1        $f3, -0x6E80($v1)
    ctx->pc = 0x307e0cu;
    { uint32_t bits = FAST_READ32(0x399180u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x307e10: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e14: 0xc440918c  lwc1        $f0, -0x6E74($v0)
    ctx->pc = 0x307e14u;
    { uint32_t bits = FAST_READ32(0x39918Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x307e18: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x307e18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x307e1c: 0xc4659188  lwc1        $f5, -0x6E78($v1)
    ctx->pc = 0x307e1cu;
    { uint32_t bits = FAST_READ32(0x399188u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x307e20: 0xe7a10054  swc1        $f1, 0x54($sp)
    ctx->pc = 0x307e20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x307e24: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x307e24u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x307e28: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e2c: 0xc4429194  lwc1        $f2, -0x6E6C($v0)
    ctx->pc = 0x307e2cu;
    { uint32_t bits = FAST_READ32(0x399194u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x307e30: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x307e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x307e34: 0xc4649190  lwc1        $f4, -0x6E70($v1)
    ctx->pc = 0x307e34u;
    { uint32_t bits = FAST_READ32(0x399190u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x307e38: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x307e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x307e3c: 0xe7a50058  swc1        $f5, 0x58($sp)
    ctx->pc = 0x307e3cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x307e40: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e44: 0xc441919c  lwc1        $f1, -0x6E64($v0)
    ctx->pc = 0x307e44u;
    { uint32_t bits = FAST_READ32(0x39919Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x307e48: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x307e48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x307e4c: 0xc4639198  lwc1        $f3, -0x6E68($v1)
    ctx->pc = 0x307e4cu;
    { uint32_t bits = FAST_READ32(0x399198u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x307e50: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x307e50u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x307e54: 0xe7a40060  swc1        $f4, 0x60($sp)
    ctx->pc = 0x307e54u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x307e58: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e5c: 0xc44091a0  lwc1        $f0, -0x6E60($v0)
    ctx->pc = 0x307e5cu;
    { uint32_t bits = FAST_READ32(0x3991A0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x307e60: 0xe7a1006c  swc1        $f1, 0x6C($sp)
    ctx->pc = 0x307e60u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x307e64: 0xe7a30068  swc1        $f3, 0x68($sp)
    ctx->pc = 0x307e64u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x307e68: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e6c: 0xc44291a4  lwc1        $f2, -0x6E5C($v0)
    ctx->pc = 0x307e6cu;
    { uint32_t bits = FAST_READ32(0x3991A4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x307e70: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x307e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x307e74: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e78: 0xc44191a8  lwc1        $f1, -0x6E58($v0)
    ctx->pc = 0x307e78u;
    { uint32_t bits = FAST_READ32(0x3991A8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x307e7c: 0xe7a20074  swc1        $f2, 0x74($sp)
    ctx->pc = 0x307e7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x307e80: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x307e80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x307e84: 0xc44091ac  lwc1        $f0, -0x6E54($v0)
    ctx->pc = 0x307e84u;
    { uint32_t bits = FAST_READ32(0x3991ACu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x307e88: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x307e88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x307e8c: 0xe7a0007c  swc1        $f0, 0x7C($sp)
    ctx->pc = 0x307e8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
label_307e90:
    // 0x307e90: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x307e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x307e94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x307e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x307e98: 0xae23003c  sw          $v1, 0x3C($s1)
    ctx->pc = 0x307e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 3));
    // 0x307e9c: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x307e9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x307ea0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x307EA0u;
    {
        const bool branch_taken_0x307ea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x307ea0) {
            ctx->pc = 0x307EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x307EA0u;
            // 0x307ea4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x307EC0u;
            goto label_307ec0;
        }
    }
    ctx->pc = 0x307EA8u;
label_307ea8:
    // 0x307ea8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x307ea8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x307eac: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x307eacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x307eb0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x307EB0u;
    {
        const bool branch_taken_0x307eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307EB0u;
        // 0x307eb4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307eb0) {
            ctx->pc = 0x307E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307e90;
        }
    }
    ctx->pc = 0x307EB8u;
    // 0x307eb8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x307EB8u;
    {
        const bool branch_taken_0x307eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307EB8u;
        // 0x307ebc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307eb8) {
            ctx->pc = 0x308070u;
            goto label_308070;
        }
    }
    ctx->pc = 0x307EC0u;
label_307ec0:
    // 0x307ec0: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x307ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x307ec4: 0x0  nop
    ctx->pc = 0x307ec4u;
    // NOP
label_307ec8:
    // 0x307ec8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x307ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x307ecc: 0xc0a1bb4  jal         func_286ED0
    ctx->pc = 0x307ECCu;
    SET_GPR_U32(ctx, 31, 0x307ED4u);
    ctx->pc = 0x307ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307ECCu;
    // 0x307ed0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286ED0u, 0x307ECCu, 0x307ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307ED4u;
label_307ed4:
    // 0x307ed4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x307ED4u;
    {
        const bool branch_taken_0x307ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x307ed4) {
            ctx->pc = 0x307F58u;
            goto label_307f58;
        }
    }
    ctx->pc = 0x307EDCu;
    // 0x307edc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x307edcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x307ee0: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x307ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x307ee4: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x307ee4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x307ee8: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x307EE8u;
    {
        const bool branch_taken_0x307ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x307ee8) {
            ctx->pc = 0x307F98u;
            goto label_307f98;
        }
    }
    ctx->pc = 0x307EF0u;
    // 0x307ef0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x307ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x307ef4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x307ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x307ef8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x307EF8u;
    {
        const bool branch_taken_0x307ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307ef8) {
            ctx->pc = 0x307F40u;
            goto label_307f40;
        }
    }
    ctx->pc = 0x307F00u;
    // 0x307f00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x307f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x307f04: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x307F04u;
    {
        const bool branch_taken_0x307f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307f04) {
            ctx->pc = 0x307F30u;
            goto label_307f30;
        }
    }
    ctx->pc = 0x307F0Cu;
    // 0x307f0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x307f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x307f10: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x307F10u;
    {
        const bool branch_taken_0x307f10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307f10) {
            ctx->pc = 0x307F20u;
            goto label_307f20;
        }
    }
    ctx->pc = 0x307F18u;
    // 0x307f18: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x307F18u;
    {
        const bool branch_taken_0x307f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x307f18) {
            ctx->pc = 0x307F50u;
            goto label_307f50;
        }
    }
    ctx->pc = 0x307F20u;
label_307f20:
    // 0x307f20: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x307f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x307f24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x307F24u;
    {
        const bool branch_taken_0x307f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F24u;
        // 0x307f28: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f24) {
            ctx->pc = 0x307F58u;
            goto label_307f58;
        }
    }
    ctx->pc = 0x307F2Cu;
    // 0x307f2c: 0x0  nop
    ctx->pc = 0x307f2cu;
    // NOP
label_307f30:
    // 0x307f30: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x307f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x307f34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x307F34u;
    {
        const bool branch_taken_0x307f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F34u;
        // 0x307f38: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f34) {
            ctx->pc = 0x307F58u;
            goto label_307f58;
        }
    }
    ctx->pc = 0x307F3Cu;
    // 0x307f3c: 0x0  nop
    ctx->pc = 0x307f3cu;
    // NOP
label_307f40:
    // 0x307f40: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x307f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x307f44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x307F44u;
    {
        const bool branch_taken_0x307f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F44u;
        // 0x307f48: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f44) {
            ctx->pc = 0x307F58u;
            goto label_307f58;
        }
    }
    ctx->pc = 0x307F4Cu;
    // 0x307f4c: 0x0  nop
    ctx->pc = 0x307f4cu;
    // NOP
label_307f50:
    // 0x307f50: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x307f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x307f54: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x307f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_307f58:
    // 0x307f58: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x307f58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x307f5c: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x307f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x307f60: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x307F60u;
    {
        const bool branch_taken_0x307f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x307F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F60u;
        // 0x307f64: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f60) {
            ctx->pc = 0x307EC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ec8;
        }
    }
    ctx->pc = 0x307F68u;
    // 0x307f68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x307f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307f6c: 0xc0a1c3c  jal         func_2870F0
    ctx->pc = 0x307F6Cu;
    SET_GPR_U32(ctx, 31, 0x307F74u);
    ctx->pc = 0x307F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307F6Cu;
    // 0x307f70: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2870F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2870F0u, 0x307F6Cu, 0x307F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307F74u;
label_307f74:
    // 0x307f74: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x307f74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307f78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x307f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x307f7c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x307F7Cu;
    {
        const bool branch_taken_0x307f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x307f7c) {
            ctx->pc = 0x307FA8u;
            goto label_307fa8;
        }
    }
    ctx->pc = 0x307F84u;
    // 0x307f84: 0x0  nop
    ctx->pc = 0x307f84u;
    // NOP
label_307f88:
    // 0x307f88: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x307f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x307f8c: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x307F8Cu;
    {
        const bool branch_taken_0x307f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F8Cu;
        // 0x307f90: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f8c) {
            ctx->pc = 0x307EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ea8;
        }
    }
    ctx->pc = 0x307F94u;
    // 0x307f94: 0x0  nop
    ctx->pc = 0x307f94u;
    // NOP
label_307f98:
    // 0x307f98: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x307f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x307f9c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x307F9Cu;
    {
        const bool branch_taken_0x307f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307F9Cu;
        // 0x307fa0: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307f9c) {
            ctx->pc = 0x307F58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307f58;
        }
    }
    ctx->pc = 0x307FA4u;
    // 0x307fa4: 0x0  nop
    ctx->pc = 0x307fa4u;
    // NOP
label_307fa8:
    // 0x307fa8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x307fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307fac: 0xc0a1c3c  jal         func_2870F0
    ctx->pc = 0x307FACu;
    SET_GPR_U32(ctx, 31, 0x307FB4u);
    ctx->pc = 0x307FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307FACu;
    // 0x307fb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2870F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2870F0u, 0x307FACu, 0x307FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307FB4u;
label_307fb4:
    // 0x307fb4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x307fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307fb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x307fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x307fbc: 0x1062fff2  beq         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x307FBCu;
    {
        const bool branch_taken_0x307fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x307fbc) {
            ctx->pc = 0x307F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307f88;
        }
    }
    ctx->pc = 0x307FC4u;
    // 0x307fc4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x307fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x307fc8: 0xc0a1c3c  jal         func_2870F0
    ctx->pc = 0x307FC8u;
    SET_GPR_U32(ctx, 31, 0x307FD0u);
    ctx->pc = 0x307FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x307FC8u;
    // 0x307fcc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2870F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2870F0u, 0x307FC8u, 0x307FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x307FD0u;
label_307fd0:
    // 0x307fd0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x307fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x307fd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x307fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x307fd8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x307FD8u;
    {
        const bool branch_taken_0x307fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x307fd8) {
            ctx->pc = 0x308000u;
            goto label_308000;
        }
    }
    ctx->pc = 0x307FE0u;
label_307fe0:
    // 0x307fe0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x307fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x307fe4: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x307fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x307fe8: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x307fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x307fec: 0x1462ffae  bne         $v1, $v0, . + 4 + (-0x52 << 2)
    ctx->pc = 0x307FECu;
    {
        const bool branch_taken_0x307fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x307fec) {
            ctx->pc = 0x307EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ea8;
        }
    }
    ctx->pc = 0x307FF4u;
    // 0x307ff4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x307ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x307ff8: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x307FF8u;
    {
        const bool branch_taken_0x307ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x307FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x307FF8u;
        // 0x307ffc: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x307ff8) {
            ctx->pc = 0x307EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ea8;
        }
    }
    ctx->pc = 0x308000u;
label_308000:
    // 0x308000: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x308000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308004: 0xc0a1c3c  jal         func_2870F0
    ctx->pc = 0x308004u;
    SET_GPR_U32(ctx, 31, 0x30800Cu);
    ctx->pc = 0x308008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308004u;
    // 0x308008: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2870F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2870F0u, 0x308004u, 0x30800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30800Cu;
label_30800c:
    // 0x30800c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x30800cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308010: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x308010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x308014: 0x1062fff2  beq         $v1, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x308014u;
    {
        const bool branch_taken_0x308014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x308014) {
            ctx->pc = 0x307FE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307fe0;
        }
    }
    ctx->pc = 0x30801Cu;
    // 0x30801c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x30801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x308020: 0xc0a1c3c  jal         func_2870F0
    ctx->pc = 0x308020u;
    SET_GPR_U32(ctx, 31, 0x308028u);
    ctx->pc = 0x308024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x308020u;
    // 0x308024: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2870F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2870F0u, 0x308020u, 0x308028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308028u;
label_308028:
    // 0x308028: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x308028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x30802c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x30802cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x308030: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x308030u;
    {
        const bool branch_taken_0x308030 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x308030) {
            ctx->pc = 0x308048u;
            goto label_308048;
        }
    }
    ctx->pc = 0x308038u;
    // 0x308038: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x308038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30803c: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x30803Cu;
    {
        const bool branch_taken_0x30803c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x308040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30803Cu;
        // 0x308040: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30803c) {
            ctx->pc = 0x307EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ea8;
        }
    }
    ctx->pc = 0x308044u;
    // 0x308044: 0x0  nop
    ctx->pc = 0x308044u;
    // NOP
label_308048:
    // 0x308048: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x308048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30804c: 0xc0a1c3c  jal         func_2870F0
    ctx->pc = 0x30804Cu;
    SET_GPR_U32(ctx, 31, 0x308054u);
    ctx->pc = 0x308050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30804Cu;
    // 0x308050: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2870F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2870F0u, 0x30804Cu, 0x308054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x308054u;
label_308054:
    // 0x308054: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x308054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x308058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x308058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30805c: 0x1462ff92  bne         $v1, $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x30805Cu;
    {
        const bool branch_taken_0x30805c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30805c) {
            ctx->pc = 0x307EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ea8;
        }
    }
    ctx->pc = 0x308064u;
    // 0x308064: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x308064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x308068: 0x1000ff8f  b           . + 4 + (-0x71 << 2)
    ctx->pc = 0x308068u;
    {
        const bool branch_taken_0x308068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308068u;
        // 0x30806c: 0xae22003c  sw          $v0, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x308068) {
            ctx->pc = 0x307EA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_307ea8;
        }
    }
    ctx->pc = 0x308070u;
label_308070:
    // 0x308070: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x308070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x308074: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x308074u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x308078: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x308078u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30807c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30807cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x308080: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x308080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x308084: 0x3e00008  jr          $ra
    ctx->pc = 0x308084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x308088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x308084u;
        // 0x308088: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x308084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30808Cu;
    // 0x30808c: 0x0  nop
    ctx->pc = 0x30808cu;
    // NOP
    ctx->pc = 0x308090u;
}
