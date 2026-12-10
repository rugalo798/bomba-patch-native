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

// Function: sub_001E80D0
// Address: 0x1e80d0 - 0x1e82e0
void sub_001E80D0_0x1e80d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E80D0_0x1e80d0");
#endif

    switch (ctx->pc) {
        case 0x1e80e0u: goto label_1e80e0;
        case 0x1e8128u: goto label_1e8128;
        case 0x1e8138u: goto label_1e8138;
        case 0x1e8140u: goto label_1e8140;
        case 0x1e814cu: goto label_1e814c;
        case 0x1e81bcu: goto label_1e81bc;
        case 0x1e81d4u: goto label_1e81d4;
        case 0x1e82acu: goto label_1e82ac;
        case 0x1e82b4u: goto label_1e82b4;
        default: break;
    }

    ctx->pc = 0x1e80d0u;

    // 0x1e80d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e80d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80d4: 0x807a038  j           func_1E80E0
    ctx->pc = 0x1E80D4u;
    ctx->pc = 0x1E80D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E80D4u;
    // 0x1e80d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E80E0u;
    goto label_1e80e0;
    ctx->pc = 0x1E80DCu;
    // 0x1e80dc: 0x0  nop
    ctx->pc = 0x1e80dcu;
    // NOP
label_1e80e0:
    // 0x1e80e0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e80e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e80e4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e80e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e80e8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1e80e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1e80ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e80ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1e80f0: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1e80f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1e80f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1e80f8: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1e80f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e80fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e80fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1e8100: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e8100u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8104: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e8104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e8108: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1e8108u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e810c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e810cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e8110: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1e8110u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8114: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e8114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e8118: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E8118u;
    {
        const bool branch_taken_0x1e8118 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8118u;
        // 0x1e811c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8118) {
            ctx->pc = 0x1E8138u;
            goto label_1e8138;
        }
    }
    ctx->pc = 0x1E8120u;
    // 0x1e8120: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x1E8120u;
    SET_GPR_U32(ctx, 31, 0x1E8128u);
    ctx->pc = 0x1E8124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8120u;
    // 0x1e8124: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x1E8120u, 0x1E8128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E8128u;
label_1e8128:
    // 0x1e8128: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8128u;
    {
        const bool branch_taken_0x1e8128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e8128) {
            ctx->pc = 0x1E812Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E8128u;
            // 0x1e812c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E8140u;
            goto label_1e8140;
        }
    }
    ctx->pc = 0x1E8130u;
    // 0x1e8130: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x1E8130u;
    {
        const bool branch_taken_0x1e8130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8130u;
        // 0x1e8134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8130) {
            ctx->pc = 0x1E82B8u;
            goto label_1e82b8;
        }
    }
    ctx->pc = 0x1E8138u;
label_1e8138:
    // 0x1e8138: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1E8138u;
    {
        const bool branch_taken_0x1e8138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8138u;
        // 0x1e813c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8138) {
            ctx->pc = 0x1E82B8u;
            goto label_1e82b8;
        }
    }
    ctx->pc = 0x1E8140u;
label_1e8140:
    // 0x1e8140: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1e8140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e8144: 0xc07a9fc  jal         func_1EA7F0
    ctx->pc = 0x1E8144u;
    SET_GPR_U32(ctx, 31, 0x1E814Cu);
    ctx->pc = 0x1E8148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E8144u;
    // 0x1e8148: 0x24060058  addiu       $a2, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA7F0u, 0x1E8144u, 0x1E814Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E814Cu;
label_1e814c:
    // 0x1e814c: 0xc6860008  lwc1        $f6, 0x8($s4)
    ctx->pc = 0x1e814cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1e8150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e8150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8154: 0xc685000c  lwc1        $f5, 0xC($s4)
    ctx->pc = 0x1e8154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1e8158: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1e8158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1e815c: 0xc6840010  lwc1        $f4, 0x10($s4)
    ctx->pc = 0x1e815cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e8160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e8160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8164: 0xc6830014  lwc1        $f3, 0x14($s4)
    ctx->pc = 0x1e8164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e8168: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1e8168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e816c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1e816cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8170: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e8170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e8174: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e8174u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e8178: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e8178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e817c: 0xe7a60090  swc1        $f6, 0x90($sp)
    ctx->pc = 0x1e817cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1e8180: 0x46040018  adda.s      $f0, $f4
    ctx->pc = 0x1e8180u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[4]));
    // 0x1e8184: 0xe7a50094  swc1        $f5, 0x94($sp)
    ctx->pc = 0x1e8184u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x1e8188: 0xe7a10080  swc1        $f1, 0x80($sp)
    ctx->pc = 0x1e8188u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1e818c: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x1e818cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e8190: 0xe7a40098  swc1        $f4, 0x98($sp)
    ctx->pc = 0x1e8190u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1e8194: 0xe7a3009c  swc1        $f3, 0x9C($sp)
    ctx->pc = 0x1e8194u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    // 0x1e8198: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x1e8198u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1e819c: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x1e819cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e81a0: 0x4601105d  msub.s      $f1, $f2, $f1
    ctx->pc = 0x1e81a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[1]));
    // 0x1e81a4: 0x46030018  adda.s      $f0, $f3
    ctx->pc = 0x1e81a4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[3]));
    // 0x1e81a8: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x1e81a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1e81ac: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x1e81acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e81b0: 0x4600101d  msub.s      $f0, $f2, $f0
    ctx->pc = 0x1e81b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[0]));
    // 0x1e81b4: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x1E81B4u;
    SET_GPR_U32(ctx, 31, 0x1E81BCu);
    ctx->pc = 0x1E81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E81B4u;
    // 0x1e81b8: 0xe7a0008c  swc1        $f0, 0x8C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x1E81B4u, 0x1E81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E81BCu;
label_1e81bc:
    // 0x1e81bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1e81bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e81c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e81c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e81c4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1e81c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e81c8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x1e81c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e81cc: 0xc075770  jal         func_1D5DC0
    ctx->pc = 0x1E81CCu;
    SET_GPR_U32(ctx, 31, 0x1E81D4u);
    ctx->pc = 0x1E81D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E81CCu;
    // 0x1e81d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5DC0u, 0x1E81CCu, 0x1E81D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E81D4u;
label_1e81d4:
    // 0x1e81d4: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x1e81d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x1e81d8: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1e81d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1e81dc: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E81DCu;
    {
        const bool branch_taken_0x1e81dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e81dc) {
            ctx->pc = 0x1E81E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E81DCu;
            // 0x1e81e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E82ACu;
            goto label_1e82ac;
        }
    }
    ctx->pc = 0x1E81E4u;
    // 0x1e81e4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E81E4u;
    {
        const bool branch_taken_0x1e81e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e81e4) {
            ctx->pc = 0x1E8218u;
            goto label_1e8218;
        }
    }
    ctx->pc = 0x1E81ECu;
    // 0x1e81ec: 0x278280cc  addiu       $v0, $gp, -0x7F34
    ctx->pc = 0x1e81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294934732));
    // 0x1e81f0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E81F0u;
    {
        const bool branch_taken_0x1e81f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e81f0) {
            ctx->pc = 0x1E8218u;
            goto label_1e8218;
        }
    }
    ctx->pc = 0x1E81F8u;
    // 0x1e81f8: 0x938580cc  lbu         $a1, -0x7F34($gp)
    ctx->pc = 0x1e81f8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934732)));
    // 0x1e81fc: 0x938480cd  lbu         $a0, -0x7F33($gp)
    ctx->pc = 0x1e81fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934733)));
    // 0x1e8200: 0x938380ce  lbu         $v1, -0x7F32($gp)
    ctx->pc = 0x1e8200u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934734)));
    // 0x1e8204: 0x938280cf  lbu         $v0, -0x7F31($gp)
    ctx->pc = 0x1e8204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294934735)));
    // 0x1e8208: 0xa2050050  sb          $a1, 0x50($s0)
    ctx->pc = 0x1e8208u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e820c: 0xa2040051  sb          $a0, 0x51($s0)
    ctx->pc = 0x1e820cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 81), (uint8_t)GPR_U32(ctx, 4));
    // 0x1e8210: 0xa2030052  sb          $v1, 0x52($s0)
    ctx->pc = 0x1e8210u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 82), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e8214: 0xa2020053  sb          $v0, 0x53($s0)
    ctx->pc = 0x1e8214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 83), (uint8_t)GPR_U32(ctx, 2));
label_1e8218:
    // 0x1e8218: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E8218u;
    {
        const bool branch_taken_0x1e8218 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8218) {
            ctx->pc = 0x1E8248u;
            goto label_1e8248;
        }
    }
    ctx->pc = 0x1E8220u;
    // 0x1e8220: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1e8220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1e8224: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8224u;
    {
        const bool branch_taken_0x1e8224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8224) {
            ctx->pc = 0x1E8248u;
            goto label_1e8248;
        }
    }
    ctx->pc = 0x1E822Cu;
    // 0x1e822c: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x1e822cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x1e8230: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8230u;
    {
        const bool branch_taken_0x1e8230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8230) {
            ctx->pc = 0x1E8248u;
            goto label_1e8248;
        }
    }
    ctx->pc = 0x1E8238u;
    // 0x1e8238: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x1e8238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x1e823c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1e823cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1e8240: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1e8240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1e8244: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1e8244u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_1e8248:
    // 0x1e8248: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E8248u;
    {
        const bool branch_taken_0x1e8248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8248) {
            ctx->pc = 0x1E8278u;
            goto label_1e8278;
        }
    }
    ctx->pc = 0x1E8250u;
    // 0x1e8250: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x1e8250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1e8254: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E8254u;
    {
        const bool branch_taken_0x1e8254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8254) {
            ctx->pc = 0x1E8278u;
            goto label_1e8278;
        }
    }
    ctx->pc = 0x1E825Cu;
    // 0x1e825c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1e825cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x1e8260: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E8260u;
    {
        const bool branch_taken_0x1e8260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e8260) {
            ctx->pc = 0x1E8278u;
            goto label_1e8278;
        }
    }
    ctx->pc = 0x1E8268u;
    // 0x1e8268: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x1e8268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x1e826c: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x1e826cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x1e8270: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1e8270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1e8274: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x1e8274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
label_1e8278:
    // 0x1e8278: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e8278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e827c: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x1e827cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x1e8280: 0x24428330  addiu       $v0, $v0, -0x7CD0
    ctx->pc = 0x1e8280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935344));
    // 0x1e8284: 0x246382e0  addiu       $v1, $v1, -0x7D20
    ctx->pc = 0x1e8284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935264));
    // 0x1e8288: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x1e8288u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x1e828c: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x1e828cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
    // 0x1e8290: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x1e8290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x1e8294: 0x24428040  addiu       $v0, $v0, -0x7FC0
    ctx->pc = 0x1e8294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934592));
    // 0x1e8298: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e8298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e829c: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x1e829cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x1e82a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e82a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e82a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E82A4u;
    {
        const bool branch_taken_0x1e82a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E82A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82A4u;
        // 0x1e82a8: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e82a4) {
            ctx->pc = 0x1E82B8u;
            goto label_1e82b8;
        }
    }
    ctx->pc = 0x1E82ACu;
label_1e82ac:
    // 0x1e82ac: 0xc07a9cc  jal         func_1EA730
    ctx->pc = 0x1E82ACu;
    SET_GPR_U32(ctx, 31, 0x1E82B4u);
    ctx->pc = 0x1EA730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA730u, 0x1E82ACu, 0x1E82B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E82B4u;
label_1e82b4:
    // 0x1e82b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e82b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e82b8:
    // 0x1e82b8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e82b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e82bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1e82bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e82c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e82c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e82c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1e82c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e82c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e82c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e82cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e82ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e82d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e82d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e82d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e82d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e82d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E82D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E82DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E82D8u;
        // 0x1e82dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E82D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E82E0u;
}
