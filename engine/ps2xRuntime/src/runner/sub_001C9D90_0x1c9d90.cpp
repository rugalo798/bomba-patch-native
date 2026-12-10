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

// Function: sub_001C9D90
// Address: 0x1c9d90 - 0x1ca0f0
void sub_001C9D90_0x1c9d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9D90_0x1c9d90");
#endif

    switch (ctx->pc) {
        case 0x1c9dccu: goto label_1c9dcc;
        case 0x1c9e4cu: goto label_1c9e4c;
        case 0x1c9e68u: goto label_1c9e68;
        case 0x1c9e94u: goto label_1c9e94;
        case 0x1c9f68u: goto label_1c9f68;
        case 0x1c9f78u: goto label_1c9f78;
        case 0x1ca09cu: goto label_1ca09c;
        case 0x1ca0a4u: goto label_1ca0a4;
        case 0x1ca0b4u: goto label_1ca0b4;
        case 0x1ca0bcu: goto label_1ca0bc;
        default: break;
    }

    ctx->pc = 0x1c9d90u;

    // 0x1c9d90: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x1c9d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x1c9d94: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c9d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c9d98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1c9d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1c9d9c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c9d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c9da0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c9da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c9da4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c9da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c9da8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c9dac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c9dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c9db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c9db4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c9db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c9db8: 0xdc63a5b8  ld          $v1, -0x5A48($v1)
    ctx->pc = 0x1c9db8u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50A5B8u));
    // 0x1c9dbc: 0x106000bf  beqz        $v1, . + 4 + (0xBF << 2)
    ctx->pc = 0x1C9DBCu;
    {
        const bool branch_taken_0x1c9dbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9DBCu;
        // 0x1c9dc0: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9dbc) {
            ctx->pc = 0x1CA0BCu;
            goto label_1ca0bc;
        }
    }
    ctx->pc = 0x1C9DC4u;
    // 0x1c9dc4: 0xc072a98  jal         func_1CAA60
    ctx->pc = 0x1C9DC4u;
    SET_GPR_U32(ctx, 31, 0x1C9DCCu);
    ctx->pc = 0x1CAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAA60u, 0x1C9DC4u, 0x1C9DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9DCCu;
label_1c9dcc:
    // 0x1c9dcc: 0xc6a10010  lwc1        $f1, 0x10($s5)
    ctx->pc = 0x1c9dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9dd0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1c9dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1c9dd4: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x1c9dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9dd8: 0x27b20240  addiu       $s2, $sp, 0x240
    ctx->pc = 0x1c9dd8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x1c9ddc: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1c9ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1c9de0: 0x27b301a0  addiu       $s3, $sp, 0x1A0
    ctx->pc = 0x1c9de0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c9de4: 0x27b40080  addiu       $s4, $sp, 0x80
    ctx->pc = 0x1c9de4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c9de8: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x1c9de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9dec: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x1c9decu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9df0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c9df0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9df4: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1c9df4u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1c9df8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1c9df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1c9dfc: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1c9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1c9e00: 0xafa000a0  sw          $zero, 0xA0($sp)
    ctx->pc = 0x1c9e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    // 0x1c9e04: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1c9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x1c9e08: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1c9e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1c9e0c: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x1c9e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x1c9e10: 0x46020083  div.s       $f2, $f0, $f2
    ctx->pc = 0x1c9e10u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1c9e14: 0x46000807  neg.s       $f0, $f1
    ctx->pc = 0x1c9e14u;
    ctx->f[0] = FPU_NEG_S(ctx->f[1]);
    // 0x1c9e18: 0xe7a100d4  swc1        $f1, 0xD4($sp)
    ctx->pc = 0x1c9e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1c9e1c: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x1c9e1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1c9e20: 0xe7a100f4  swc1        $f1, 0xF4($sp)
    ctx->pc = 0x1c9e20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x1c9e24: 0x46001047  neg.s       $f1, $f2
    ctx->pc = 0x1c9e24u;
    ctx->f[1] = FPU_NEG_S(ctx->f[2]);
    // 0x1c9e28: 0xe7a200b0  swc1        $f2, 0xB0($sp)
    ctx->pc = 0x1c9e28u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x1c9e2c: 0xe7a00094  swc1        $f0, 0x94($sp)
    ctx->pc = 0x1c9e2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1c9e30: 0xe7a10090  swc1        $f1, 0x90($sp)
    ctx->pc = 0x1c9e30u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1c9e34: 0xe7a000a4  swc1        $f0, 0xA4($sp)
    ctx->pc = 0x1c9e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x1c9e38: 0xe7a000b4  swc1        $f0, 0xB4($sp)
    ctx->pc = 0x1c9e38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    // 0x1c9e3c: 0xe7a200c0  swc1        $f2, 0xC0($sp)
    ctx->pc = 0x1c9e3cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x1c9e40: 0xe7a200d0  swc1        $f2, 0xD0($sp)
    ctx->pc = 0x1c9e40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1c9e44: 0xe7a100f0  swc1        $f1, 0xF0($sp)
    ctx->pc = 0x1c9e44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x1c9e48: 0xe7a10100  swc1        $f1, 0x100($sp)
    ctx->pc = 0x1c9e48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
label_1c9e4c:
    // 0x1c9e4c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x1c9e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x1c9e50: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1c9e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1c9e54: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x1c9e54u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    // 0x1c9e58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1c9e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c9e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e60: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C9E60u;
    SET_GPR_U32(ctx, 31, 0x1C9E68u);
    ctx->pc = 0x1C9E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9E60u;
    // 0x1c9e64: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C9E60u, 0x1C9E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9E68u;
label_1c9e68:
    // 0x1c9e68: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1c9e68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c9e6c: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1c9e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1c9e70: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x1c9e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x1c9e74: 0x2a220009  slti        $v0, $s1, 0x9
    ctx->pc = 0x1c9e74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c9e78: 0x26730010  addiu       $s3, $s3, 0x10
    ctx->pc = 0x1c9e78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x1c9e7c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C9E7Cu;
    {
        const bool branch_taken_0x1c9e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9E7Cu;
        // 0x1c9e80: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9e7c) {
            ctx->pc = 0x1C9E4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9e4c;
        }
    }
    ctx->pc = 0x1C9E84u;
    // 0x1c9e84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c9e84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e88: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c9e88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9e8c: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C9E8Cu;
    SET_GPR_U32(ctx, 31, 0x1C9E94u);
    ctx->pc = 0x1C9E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9E8Cu;
    // 0x1c9e90: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C9E8Cu, 0x1C9E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9E94u;
label_1c9e94:
    // 0x1c9e94: 0x10400089  beqz        $v0, . + 4 + (0x89 << 2)
    ctx->pc = 0x1C9E94u;
    {
        const bool branch_taken_0x1c9e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9e94) {
            ctx->pc = 0x1CA0BCu;
            goto label_1ca0bc;
        }
    }
    ctx->pc = 0x1C9E9Cu;
    // 0x1c9e9c: 0x8ea20018  lw          $v0, 0x18($s5)
    ctx->pc = 0x1c9e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x1c9ea0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1c9ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x1c9ea4: 0x1440007f  bnez        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x1C9EA4u;
    {
        const bool branch_taken_0x1c9ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c9ea4) {
            ctx->pc = 0x1CA0A4u;
            goto label_1ca0a4;
        }
    }
    ctx->pc = 0x1C9EACu;
    // 0x1c9eac: 0x8ea2001c  lw          $v0, 0x1C($s5)
    ctx->pc = 0x1c9eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1c9eb0: 0x27a60114  addiu       $a2, $sp, 0x114
    ctx->pc = 0x1c9eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c9eb4: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x1c9eb4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c9eb8: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x1c9eb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1c9ebc: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1c9ebcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1c9ec0: 0x90420003  lbu         $v0, 0x3($v0)
    ctx->pc = 0x1c9ec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1c9ec4: 0xa3a50110  sb          $a1, 0x110($sp)
    ctx->pc = 0x1c9ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9ec8: 0x93a50110  lbu         $a1, 0x110($sp)
    ctx->pc = 0x1c9ec8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c9ecc: 0xa3a40111  sb          $a0, 0x111($sp)
    ctx->pc = 0x1c9eccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 273), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9ed0: 0x93a40111  lbu         $a0, 0x111($sp)
    ctx->pc = 0x1c9ed0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 273)));
    // 0x1c9ed4: 0xa3a30112  sb          $v1, 0x112($sp)
    ctx->pc = 0x1c9ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 274), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9ed8: 0x93a30112  lbu         $v1, 0x112($sp)
    ctx->pc = 0x1c9ed8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 274)));
    // 0x1c9edc: 0xa3a20113  sb          $v0, 0x113($sp)
    ctx->pc = 0x1c9edcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 275), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9ee0: 0x93a20113  lbu         $v0, 0x113($sp)
    ctx->pc = 0x1c9ee0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 275)));
    // 0x1c9ee4: 0xa0c50000  sb          $a1, 0x0($a2)
    ctx->pc = 0x1c9ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9ee8: 0xa0c40001  sb          $a0, 0x1($a2)
    ctx->pc = 0x1c9ee8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9eec: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x1c9eecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9ef0: 0xa0c30002  sb          $v1, 0x2($a2)
    ctx->pc = 0x1c9ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9ef4: 0xa0c40005  sb          $a0, 0x5($a2)
    ctx->pc = 0x1c9ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9ef8: 0xa0c20003  sb          $v0, 0x3($a2)
    ctx->pc = 0x1c9ef8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9efc: 0xa0c30006  sb          $v1, 0x6($a2)
    ctx->pc = 0x1c9efcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f00: 0xa0c20007  sb          $v0, 0x7($a2)
    ctx->pc = 0x1c9f00u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f04: 0xa0c50008  sb          $a1, 0x8($a2)
    ctx->pc = 0x1c9f04u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9f08: 0xa0c40009  sb          $a0, 0x9($a2)
    ctx->pc = 0x1c9f08u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9f0c: 0xa0c3000a  sb          $v1, 0xA($a2)
    ctx->pc = 0x1c9f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f10: 0xa0c2000b  sb          $v0, 0xB($a2)
    ctx->pc = 0x1c9f10u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f14: 0xa0c5000c  sb          $a1, 0xC($a2)
    ctx->pc = 0x1c9f14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 12), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9f18: 0xa0c4000d  sb          $a0, 0xD($a2)
    ctx->pc = 0x1c9f18u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9f1c: 0xa0c3000e  sb          $v1, 0xE($a2)
    ctx->pc = 0x1c9f1cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f20: 0xa0c2000f  sb          $v0, 0xF($a2)
    ctx->pc = 0x1c9f20u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 15), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f24: 0xa0c50010  sb          $a1, 0x10($a2)
    ctx->pc = 0x1c9f24u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9f28: 0xa0c40011  sb          $a0, 0x11($a2)
    ctx->pc = 0x1c9f28u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 17), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9f2c: 0xa0c30012  sb          $v1, 0x12($a2)
    ctx->pc = 0x1c9f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f30: 0xa0c20013  sb          $v0, 0x13($a2)
    ctx->pc = 0x1c9f30u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f34: 0xa0c50014  sb          $a1, 0x14($a2)
    ctx->pc = 0x1c9f34u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 20), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9f38: 0xa0c40015  sb          $a0, 0x15($a2)
    ctx->pc = 0x1c9f38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 21), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9f3c: 0xa0c30016  sb          $v1, 0x16($a2)
    ctx->pc = 0x1c9f3cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 22), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f40: 0xa0c20017  sb          $v0, 0x17($a2)
    ctx->pc = 0x1c9f40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 23), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f44: 0xa0c50018  sb          $a1, 0x18($a2)
    ctx->pc = 0x1c9f44u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 24), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9f48: 0xa0c5001c  sb          $a1, 0x1C($a2)
    ctx->pc = 0x1c9f48u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 28), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c9f4c: 0xa0c40019  sb          $a0, 0x19($a2)
    ctx->pc = 0x1c9f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 25), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9f50: 0xa0c4001d  sb          $a0, 0x1D($a2)
    ctx->pc = 0x1c9f50u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 29), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c9f54: 0xa0c3001a  sb          $v1, 0x1A($a2)
    ctx->pc = 0x1c9f54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f58: 0xa0c3001e  sb          $v1, 0x1E($a2)
    ctx->pc = 0x1c9f58u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 30), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c9f5c: 0xa0c2001b  sb          $v0, 0x1B($a2)
    ctx->pc = 0x1c9f5cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f60: 0xa0c2001f  sb          $v0, 0x1F($a2)
    ctx->pc = 0x1c9f60u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c9f64: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c9f64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c9f68:
    // 0x1c9f68: 0x27a70240  addiu       $a3, $sp, 0x240
    ctx->pc = 0x1c9f68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x1c9f6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c9f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9f70: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x1c9f70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c9f74: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1c9f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_1c9f78:
    // 0x1c9f78: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1c9f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1c9f7c: 0x25080003  addiu       $t0, $t0, 0x3
    ctx->pc = 0x1c9f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 3));
    // 0x1c9f80: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x1c9f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1c9f84: 0x29020009  slti        $v0, $t0, 0x9
    ctx->pc = 0x1c9f84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1c9f88: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x1c9f88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1c9f8c: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x1c9f8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1c9f90: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c9f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c9f94: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1c9f94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9f98: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x1c9f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x1c9f9c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1c9f9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1c9fa0: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x1c9fa0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x1c9fa4: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1c9fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1c9fa8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c9fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c9fac: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1c9facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9fb0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x1c9fb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x1c9fb4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x1c9fb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x1c9fb8: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1c9fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1c9fbc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c9fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c9fc0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x1c9fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9fc4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c9fc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c9fc8: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x1c9fc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x1c9fcc: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1c9fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1c9fd0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c9fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c9fd4: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x1c9fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9fd8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1c9fd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1c9fdc: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x1c9fdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x1c9fe0: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1c9fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1c9fe4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c9fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1c9fe8: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x1c9fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c9fec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1c9fecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1c9ff0: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x1c9ff0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x1c9ff4: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x1c9ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x1c9ff8: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x1c9ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x1c9ffc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c9ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ca000: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x1ca000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca004: 0x24c60018  addiu       $a2, $a2, 0x18
    ctx->pc = 0x1ca004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x1ca008: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ca008u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1ca00c: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x1ca00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x1ca010: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1CA010u;
    {
        const bool branch_taken_0x1ca010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CA014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA010u;
        // 0x1ca014: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca010) {
            ctx->pc = 0x1C9F78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9f78;
        }
    }
    ctx->pc = 0x1CA018u;
    // 0x1ca018: 0x27a20114  addiu       $v0, $sp, 0x114
    ctx->pc = 0x1ca018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1ca01c: 0x27ab01b0  addiu       $t3, $sp, 0x1B0
    ctx->pc = 0x1ca01cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1ca020: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x1ca020u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ca024: 0xc7a20244  lwc1        $f2, 0x244($sp)
    ctx->pc = 0x1ca024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 580)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1ca028: 0x90490001  lbu         $t1, 0x1($v0)
    ctx->pc = 0x1ca028u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x1ca02c: 0x27ae0134  addiu       $t6, $sp, 0x134
    ctx->pc = 0x1ca02cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x1ca030: 0x904d0002  lbu         $t5, 0x2($v0)
    ctx->pc = 0x1ca030u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1ca034: 0xc7a10174  lwc1        $f1, 0x174($sp)
    ctx->pc = 0x1ca034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 372)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1ca038: 0x904c0003  lbu         $t4, 0x3($v0)
    ctx->pc = 0x1ca038u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x1ca03c: 0xc7a00144  lwc1        $f0, 0x144($sp)
    ctx->pc = 0x1ca03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ca040: 0x8d630000  lw          $v1, 0x0($t3)
    ctx->pc = 0x1ca040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1ca044: 0x27aa0230  addiu       $t2, $sp, 0x230
    ctx->pc = 0x1ca044u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x1ca048: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x1ca048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ca04c: 0x27a501a0  addiu       $a1, $sp, 0x1A0
    ctx->pc = 0x1ca04cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1ca050: 0xa1c80000  sb          $t0, 0x0($t6)
    ctx->pc = 0x1ca050u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1ca054: 0x27a60240  addiu       $a2, $sp, 0x240
    ctx->pc = 0x1ca054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
    // 0x1ca058: 0xa1c90001  sb          $t1, 0x1($t6)
    ctx->pc = 0x1ca058u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 1), (uint8_t)GPR_U32(ctx, 9));
    // 0x1ca05c: 0x27a70110  addiu       $a3, $sp, 0x110
    ctx->pc = 0x1ca05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ca060: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1ca060u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1ca064: 0x27a90140  addiu       $t1, $sp, 0x140
    ctx->pc = 0x1ca064u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1ca068: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x1ca068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x1ca06c: 0xe7a20264  swc1        $f2, 0x264($sp)
    ctx->pc = 0x1ca06cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 612), bits); }
    // 0x1ca070: 0xad430000  sw          $v1, 0x0($t2)
    ctx->pc = 0x1ca070u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 3));
    // 0x1ca074: 0xe7a10194  swc1        $f1, 0x194($sp)
    ctx->pc = 0x1ca074u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 404), bits); }
    // 0x1ca078: 0x8d630008  lw          $v1, 0x8($t3)
    ctx->pc = 0x1ca078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x1ca07c: 0xe7a00164  swc1        $f0, 0x164($sp)
    ctx->pc = 0x1ca07cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x1ca080: 0xa1cd0002  sb          $t5, 0x2($t6)
    ctx->pc = 0x1ca080u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x1ca084: 0xa1cc0003  sb          $t4, 0x3($t6)
    ctx->pc = 0x1ca084u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x1ca088: 0xad420004  sw          $v0, 0x4($t2)
    ctx->pc = 0x1ca088u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 2));
    // 0x1ca08c: 0x8d62000c  lw          $v0, 0xC($t3)
    ctx->pc = 0x1ca08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 12)));
    // 0x1ca090: 0xad430008  sw          $v1, 0x8($t2)
    ctx->pc = 0x1ca090u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 3));
    // 0x1ca094: 0xc0729b0  jal         func_1CA6C0
    ctx->pc = 0x1CA094u;
    SET_GPR_U32(ctx, 31, 0x1CA09Cu);
    ctx->pc = 0x1CA098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA094u;
    // 0x1ca098: 0xad42000c  sw          $v0, 0xC($t2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 10), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA6C0u, 0x1CA094u, 0x1CA09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA09Cu;
label_1ca09c:
    // 0x1ca09c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1CA09Cu;
    {
        const bool branch_taken_0x1ca09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA09Cu;
        // 0x1ca0a0: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca09c) {
            ctx->pc = 0x1CA0C0u;
            goto label_1ca0c0;
        }
    }
    ctx->pc = 0x1CA0A4u;
label_1ca0a4:
    // 0x1ca0a4: 0x8ea5001c  lw          $a1, 0x1C($s5)
    ctx->pc = 0x1ca0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x1ca0a8: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x1ca0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1ca0ac: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1CA0ACu;
    SET_GPR_U32(ctx, 31, 0x1CA0B4u);
    ctx->pc = 0x1CA0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CA0ACu;
    // 0x1ca0b0: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1CA0ACu, 0x1CA0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CA0B4u;
label_1ca0b4:
    // 0x1ca0b4: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x1CA0B4u;
    {
        const bool branch_taken_0x1ca0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0B4u;
        // 0x1ca0b8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ca0b4) {
            ctx->pc = 0x1C9F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c9f68;
        }
    }
    ctx->pc = 0x1CA0BCu;
label_1ca0bc:
    // 0x1ca0bc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1ca0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1ca0c0:
    // 0x1ca0c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ca0c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ca0c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ca0c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ca0c8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ca0c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ca0cc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ca0ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ca0d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ca0d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ca0d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ca0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ca0d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ca0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ca0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CA0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CA0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CA0DCu;
        // 0x1ca0e0: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CA0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CA0E4u;
    // 0x1ca0e4: 0x0  nop
    ctx->pc = 0x1ca0e4u;
    // NOP
    // 0x1ca0e8: 0x0  nop
    ctx->pc = 0x1ca0e8u;
    // NOP
    // 0x1ca0ec: 0x0  nop
    ctx->pc = 0x1ca0ecu;
    // NOP
    ctx->pc = 0x1ca0f0u;
}
