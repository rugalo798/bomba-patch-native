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

// Function: sub_0018E440
// Address: 0x18e440 - 0x18eb20
void sub_0018E440_0x18e440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E440_0x18e440");
#endif

    switch (ctx->pc) {
        case 0x18e478u: goto label_18e478;
        case 0x18e484u: goto label_18e484;
        case 0x18e4a0u: goto label_18e4a0;
        case 0x18e4b4u: goto label_18e4b4;
        case 0x18e4d4u: goto label_18e4d4;
        case 0x18e58cu: goto label_18e58c;
        case 0x18e5e8u: goto label_18e5e8;
        case 0x18e60cu: goto label_18e60c;
        case 0x18e688u: goto label_18e688;
        case 0x18e894u: goto label_18e894;
        case 0x18e9bcu: goto label_18e9bc;
        case 0x18ea88u: goto label_18ea88;
        case 0x18ea98u: goto label_18ea98;
        case 0x18eaacu: goto label_18eaac;
        case 0x18eac0u: goto label_18eac0;
        case 0x18eae4u: goto label_18eae4;
        case 0x18eaf4u: goto label_18eaf4;
        default: break;
    }

    ctx->pc = 0x18e440u;

    // 0x18e440: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18e444: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e448: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x18e448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18e44c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18e44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18e450: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18e450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18e454: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18e454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18e458: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18e45c: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18e45cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e460: 0x146001a7  bnez        $v1, . + 4 + (0x1A7 << 2)
    ctx->pc = 0x18E460u;
    {
        const bool branch_taken_0x18e460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e460) {
            ctx->pc = 0x18EB00u;
            goto label_18eb00;
        }
    }
    ctx->pc = 0x18E468u;
    // 0x18e468: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e46c: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x18e46cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x18e470: 0xc053d08  jal         func_14F420
    ctx->pc = 0x18E470u;
    SET_GPR_U32(ctx, 31, 0x18E478u);
    ctx->pc = 0x18E474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E470u;
    // 0x18e474: 0x240513e0  addiu       $a1, $zero, 0x13E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x18E470u, 0x18E478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E478u;
label_18e478:
    // 0x18e478: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e47c: 0xc0a2770  jal         func_289DC0
    ctx->pc = 0x18E47Cu;
    SET_GPR_U32(ctx, 31, 0x18E484u);
    ctx->pc = 0x18E480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E47Cu;
    // 0x18e480: 0xac62fcc8  sw          $v0, -0x338($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294966472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289DC0u, 0x18E47Cu, 0x18E484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E484u;
label_18e484:
    // 0x18e484: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e488: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x18e488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x18e48c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18e48cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e490: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x18e490u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x18e494: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x18e494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x18e498: 0xc041028  jal         func_1040A0
    ctx->pc = 0x18E498u;
    SET_GPR_U32(ctx, 31, 0x18E4A0u);
    ctx->pc = 0x18E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E498u;
    // 0x18e49c: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x18E498u, 0x18E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E4A0u;
label_18e4a0:
    // 0x18e4a0: 0x3c120038  lui         $s2, 0x38
    ctx->pc = 0x18e4a0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)56 << 16));
    // 0x18e4a4: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x18e4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18e4a8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18e4a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4ac: 0x26529dc0  addiu       $s2, $s2, -0x6240
    ctx->pc = 0x18e4acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942144));
    // 0x18e4b0: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x18e4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18e4b4:
    // 0x18e4b4: 0xc6420000  lwc1        $f2, 0x0($s2)
    ctx->pc = 0x18e4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e4b8: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x18e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x18e4bc: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x18e4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e4c0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18e4c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e4c4: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x18e4c4u;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x18e4c8: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x18e4c8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x18e4cc: 0xc060760  jal         func_181D80
    ctx->pc = 0x18E4CCu;
    SET_GPR_U32(ctx, 31, 0x18E4D4u);
    ctx->pc = 0x18E4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E4CCu;
    // 0x18e4d0: 0x46000b42  mul.s       $f13, $f1, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x181D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D80u, 0x18E4CCu, 0x18E4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E4D4u;
label_18e4d4:
    // 0x18e4d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x18e4d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18e4d8: 0x2652000c  addiu       $s2, $s2, 0xC
    ctx->pc = 0x18e4d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x18e4dc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x18e4dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x18e4e0: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x18e4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18e4e4: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x18E4E4u;
    {
        const bool branch_taken_0x18e4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E4E4u;
        // 0x18e4e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e4e4) {
            ctx->pc = 0x18E4B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e4b4;
        }
    }
    ctx->pc = 0x18E4ECu;
    // 0x18e4ec: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e4f0: 0x3c034368  lui         $v1, 0x4368
    ctx->pc = 0x18e4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17256 << 16));
    // 0x18e4f4: 0xc443fd00  lwc1        $f3, -0x300($v0)
    ctx->pc = 0x18e4f4u;
    { uint32_t bits = FAST_READ32(0x4FFD00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e4f8: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18e4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18e4fc: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x18e4fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x18e500: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18e500u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18e504: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18e504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e508: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x18e508u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e50c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e50cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e510: 0xc462fd04  lwc1        $f2, -0x2FC($v1)
    ctx->pc = 0x18e510u;
    { uint32_t bits = FAST_READ32(0x4FFD04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e514: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e518: 0xc441fd08  lwc1        $f1, -0x2F8($v0)
    ctx->pc = 0x18e518u;
    { uint32_t bits = FAST_READ32(0x4FFD08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e51c: 0x460330c2  mul.s       $f3, $f6, $f3
    ctx->pc = 0x18e51cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x18e520: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x18e520u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x18e524: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e528: 0xc440fd0c  lwc1        $f0, -0x2F4($v0)
    ctx->pc = 0x18e528u;
    { uint32_t bits = FAST_READ32(0x4FFD0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e52c: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x18e52cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x18e530: 0x46023082  mul.s       $f2, $f6, $f2
    ctx->pc = 0x18e530u;
    ctx->f[2] = FPU_MUL_S(ctx->f[6], ctx->f[2]);
    // 0x18e534: 0x3c03434f  lui         $v1, 0x434F
    ctx->pc = 0x18e534u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17231 << 16));
    // 0x18e538: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e538u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e53c: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x18e53cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x18e540: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x18e540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x18e544: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x18e544u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x18e548: 0xc440fcfc  lwc1        $f0, -0x304($v0)
    ctx->pc = 0x18e548u;
    { uint32_t bits = FAST_READ32(0x4FFCFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e54c: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x18e54cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x18e550: 0xe7a30060  swc1        $f3, 0x60($sp)
    ctx->pc = 0x18e550u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x18e554: 0xe7a20064  swc1        $f2, 0x64($sp)
    ctx->pc = 0x18e554u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x18e558: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18e558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18e55c: 0xe7a10068  swc1        $f1, 0x68($sp)
    ctx->pc = 0x18e55cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x18e560: 0xc4a3fcf0  lwc1        $f3, -0x310($a1)
    ctx->pc = 0x18e560u;
    { uint32_t bits = FAST_READ32(0x4FFCF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e564: 0xc482fcf4  lwc1        $f2, -0x30C($a0)
    ctx->pc = 0x18e564u;
    { uint32_t bits = FAST_READ32(0x4FFCF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e568: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x18e568u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x18e56c: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x18e56cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x18e570: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x18e570u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x18e574: 0xc461fcf8  lwc1        $f1, -0x308($v1)
    ctx->pc = 0x18e574u;
    { uint32_t bits = FAST_READ32(0x4FFCF8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e578: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x18e578u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x18e57c: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x18e57cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x18e580: 0xe7a20054  swc1        $f2, 0x54($sp)
    ctx->pc = 0x18e580u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x18e584: 0x46012002  mul.s       $f0, $f4, $f1
    ctx->pc = 0x18e584u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x18e588: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x18e588u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
label_18e58c:
    // 0x18e58c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e590: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18e590u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e594: 0xc7a60060  lwc1        $f6, 0x60($sp)
    ctx->pc = 0x18e594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x18e598: 0xc7a50064  lwc1        $f5, 0x64($sp)
    ctx->pc = 0x18e598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x18e59c: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x18e59cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e5a0: 0xc7a4006c  lwc1        $f4, 0x6C($sp)
    ctx->pc = 0x18e5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x18e5a4: 0xc7a30050  lwc1        $f3, 0x50($sp)
    ctx->pc = 0x18e5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e5a8: 0xc7a20054  lwc1        $f2, 0x54($sp)
    ctx->pc = 0x18e5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e5ac: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x18e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x18e5b0: 0xe44601e0  swc1        $f6, 0x1E0($v0)
    ctx->pc = 0x18e5b0u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 480), bits); }
    // 0x18e5b4: 0x244401e0  addiu       $a0, $v0, 0x1E0
    ctx->pc = 0x18e5b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 480));
    // 0x18e5b8: 0xe44501e4  swc1        $f5, 0x1E4($v0)
    ctx->pc = 0x18e5b8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 484), bits); }
    // 0x18e5bc: 0xe44001e8  swc1        $f0, 0x1E8($v0)
    ctx->pc = 0x18e5bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 488), bits); }
    // 0x18e5c0: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x18e5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e5c4: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x18e5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e5c8: 0xe44401ec  swc1        $f4, 0x1EC($v0)
    ctx->pc = 0x18e5c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 492), bits); }
    // 0x18e5cc: 0xe4430220  swc1        $f3, 0x220($v0)
    ctx->pc = 0x18e5ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 544), bits); }
    // 0x18e5d0: 0xe4420224  swc1        $f2, 0x224($v0)
    ctx->pc = 0x18e5d0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 548), bits); }
    // 0x18e5d4: 0xe4410228  swc1        $f1, 0x228($v0)
    ctx->pc = 0x18e5d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 552), bits); }
    // 0x18e5d8: 0xe440022c  swc1        $f0, 0x22C($v0)
    ctx->pc = 0x18e5d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 556), bits); }
    // 0x18e5dc: 0xc62c0000  lwc1        $f12, 0x0($s1)
    ctx->pc = 0x18e5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18e5e0: 0xc062eec  jal         func_18BBB0
    ctx->pc = 0x18E5E0u;
    SET_GPR_U32(ctx, 31, 0x18E5E8u);
    ctx->pc = 0x18E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5E0u;
    // 0x18e5e4: 0x24450220  addiu       $a1, $v0, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BBB0u, 0x18E5E0u, 0x18E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5E8u;
label_18e5e8:
    // 0x18e5e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18e5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18e5ec: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x18e5ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x18e5f0: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x18e5f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x18e5f4: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x18E5F4u;
    {
        const bool branch_taken_0x18e5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E5F4u;
        // 0x18e5f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e5f4) {
            ctx->pc = 0x18E58Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e58c;
        }
    }
    ctx->pc = 0x18E5FCu;
    // 0x18e5fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e600: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18e600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e604: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18e604u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e608: 0x24490264  addiu       $t1, $v0, 0x264
    ctx->pc = 0x18e608u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 612));
label_18e60c:
    // 0x18e60c: 0xa5200000  sh          $zero, 0x0($t1)
    ctx->pc = 0x18e60cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e610: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x18e610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x18e614: 0xa5220002  sh          $v0, 0x2($t1)
    ctx->pc = 0x18e614u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e618: 0x24e30002  addiu       $v1, $a3, 0x2
    ctx->pc = 0x18e618u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x18e61c: 0xa5230004  sh          $v1, 0x4($t1)
    ctx->pc = 0x18e61cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e620: 0x24e20003  addiu       $v0, $a3, 0x3
    ctx->pc = 0x18e620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x18e624: 0xa5200006  sh          $zero, 0x6($t1)
    ctx->pc = 0x18e624u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e628: 0x24e60004  addiu       $a2, $a3, 0x4
    ctx->pc = 0x18e628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x18e62c: 0xa5230008  sh          $v1, 0x8($t1)
    ctx->pc = 0x18e62cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e630: 0x24e50005  addiu       $a1, $a3, 0x5
    ctx->pc = 0x18e630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x18e634: 0xa522000a  sh          $v0, 0xA($t1)
    ctx->pc = 0x18e634u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e638: 0x24e40006  addiu       $a0, $a3, 0x6
    ctx->pc = 0x18e638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 6));
    // 0x18e63c: 0xa520000c  sh          $zero, 0xC($t1)
    ctx->pc = 0x18e63cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e640: 0x24e30007  addiu       $v1, $a3, 0x7
    ctx->pc = 0x18e640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 7));
    // 0x18e644: 0xa522000e  sh          $v0, 0xE($t1)
    ctx->pc = 0x18e644u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e648: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x18e648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e64c: 0xa5260010  sh          $a2, 0x10($t1)
    ctx->pc = 0x18e64cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 16), (uint16_t)GPR_U32(ctx, 6));
    // 0x18e650: 0x2c82000c  sltiu       $v0, $a0, 0xC
    ctx->pc = 0x18e650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18e654: 0xa5200012  sh          $zero, 0x12($t1)
    ctx->pc = 0x18e654u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 18), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e658: 0xa5260014  sh          $a2, 0x14($t1)
    ctx->pc = 0x18e658u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 20), (uint16_t)GPR_U32(ctx, 6));
    // 0x18e65c: 0xa5250016  sh          $a1, 0x16($t1)
    ctx->pc = 0x18e65cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 22), (uint16_t)GPR_U32(ctx, 5));
    // 0x18e660: 0xa5200018  sh          $zero, 0x18($t1)
    ctx->pc = 0x18e660u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e664: 0xa525001a  sh          $a1, 0x1A($t1)
    ctx->pc = 0x18e664u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 26), (uint16_t)GPR_U32(ctx, 5));
    // 0x18e668: 0xa524001c  sh          $a0, 0x1C($t1)
    ctx->pc = 0x18e668u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x18e66c: 0xa520001e  sh          $zero, 0x1E($t1)
    ctx->pc = 0x18e66cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e670: 0xa5240020  sh          $a0, 0x20($t1)
    ctx->pc = 0x18e670u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x18e674: 0xa5230022  sh          $v1, 0x22($t1)
    ctx->pc = 0x18e674u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e678: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x18E678u;
    {
        const bool branch_taken_0x18e678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E678u;
        // 0x18e67c: 0x25290024  addiu       $t1, $t1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e678) {
            ctx->pc = 0x18E60Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e60c;
        }
    }
    ctx->pc = 0x18E680u;
    // 0x18e680: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x18e680u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e684: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x18e684u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_18e688:
    // 0x18e688: 0xa5270000  sh          $a3, 0x0($t1)
    ctx->pc = 0x18e688u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x18e68c: 0x25030010  addiu       $v1, $t0, 0x10
    ctx->pc = 0x18e68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x18e690: 0xa5230002  sh          $v1, 0x2($t1)
    ctx->pc = 0x18e690u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e694: 0x2502000f  addiu       $v0, $t0, 0xF
    ctx->pc = 0x18e694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 15));
    // 0x18e698: 0xa5220004  sh          $v0, 0x4($t1)
    ctx->pc = 0x18e698u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e69c: 0x25060012  addiu       $a2, $t0, 0x12
    ctx->pc = 0x18e69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 18));
    // 0x18e6a0: 0x25020011  addiu       $v0, $t0, 0x11
    ctx->pc = 0x18e6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 17));
    // 0x18e6a4: 0xa5270006  sh          $a3, 0x6($t1)
    ctx->pc = 0x18e6a4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 6), (uint16_t)GPR_U32(ctx, 7));
    // 0x18e6a8: 0xa5220008  sh          $v0, 0x8($t1)
    ctx->pc = 0x18e6a8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e6ac: 0x25050013  addiu       $a1, $t0, 0x13
    ctx->pc = 0x18e6acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 19));
    // 0x18e6b0: 0xa523000a  sh          $v1, 0xA($t1)
    ctx->pc = 0x18e6b0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e6b4: 0x25040014  addiu       $a0, $t0, 0x14
    ctx->pc = 0x18e6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 20));
    // 0x18e6b8: 0xa527000c  sh          $a3, 0xC($t1)
    ctx->pc = 0x18e6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 12), (uint16_t)GPR_U32(ctx, 7));
    // 0x18e6bc: 0x25030015  addiu       $v1, $t0, 0x15
    ctx->pc = 0x18e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 21));
    // 0x18e6c0: 0xa526000e  sh          $a2, 0xE($t1)
    ctx->pc = 0x18e6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 14), (uint16_t)GPR_U32(ctx, 6));
    // 0x18e6c4: 0x25080006  addiu       $t0, $t0, 0x6
    ctx->pc = 0x18e6c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 6));
    // 0x18e6c8: 0xa5220010  sh          $v0, 0x10($t1)
    ctx->pc = 0x18e6c8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e6cc: 0xa5270012  sh          $a3, 0x12($t1)
    ctx->pc = 0x18e6ccu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 18), (uint16_t)GPR_U32(ctx, 7));
    // 0x18e6d0: 0x2d02000c  sltiu       $v0, $t0, 0xC
    ctx->pc = 0x18e6d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x18e6d4: 0xa5250014  sh          $a1, 0x14($t1)
    ctx->pc = 0x18e6d4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 20), (uint16_t)GPR_U32(ctx, 5));
    // 0x18e6d8: 0xa5260016  sh          $a2, 0x16($t1)
    ctx->pc = 0x18e6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x18e6dc: 0xa5270018  sh          $a3, 0x18($t1)
    ctx->pc = 0x18e6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x18e6e0: 0xa524001a  sh          $a0, 0x1A($t1)
    ctx->pc = 0x18e6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 26), (uint16_t)GPR_U32(ctx, 4));
    // 0x18e6e4: 0xa525001c  sh          $a1, 0x1C($t1)
    ctx->pc = 0x18e6e4u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 28), (uint16_t)GPR_U32(ctx, 5));
    // 0x18e6e8: 0xa527001e  sh          $a3, 0x1E($t1)
    ctx->pc = 0x18e6e8u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 30), (uint16_t)GPR_U32(ctx, 7));
    // 0x18e6ec: 0xa5230020  sh          $v1, 0x20($t1)
    ctx->pc = 0x18e6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 32), (uint16_t)GPR_U32(ctx, 3));
    // 0x18e6f0: 0xa5240022  sh          $a0, 0x22($t1)
    ctx->pc = 0x18e6f0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 34), (uint16_t)GPR_U32(ctx, 4));
    // 0x18e6f4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x18E6F4u;
    {
        const bool branch_taken_0x18e6f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E6F4u;
        // 0x18e6f8: 0x25290024  addiu       $t1, $t1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e6f4) {
            ctx->pc = 0x18E688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e688;
        }
    }
    ctx->pc = 0x18E6FCu;
    // 0x18e6fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e700: 0x3c05c055  lui         $a1, 0xC055
    ctx->pc = 0x18e700u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49237 << 16));
    // 0x18e704: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18e704u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e708: 0x34a75556  ori         $a3, $a1, 0x5556
    ctx->pc = 0x18e708u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21846);
    // 0x18e70c: 0x3c04c0d5  lui         $a0, 0xC0D5
    ctx->pc = 0x18e70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49365 << 16));
    // 0x18e710: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x18e710u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
    // 0x18e714: 0x34865556  ori         $a2, $a0, 0x5556
    ctx->pc = 0x18e714u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21846);
    // 0x18e718: 0x3c05c120  lui         $a1, 0xC120
    ctx->pc = 0x18e718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49440 << 16));
    // 0x18e71c: 0x3c04c155  lui         $a0, 0xC155
    ctx->pc = 0x18e71cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49493 << 16));
    // 0x18e720: 0x3c0dc1a0  lui         $t5, 0xC1A0
    ctx->pc = 0x18e720u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)49568 << 16));
    // 0x18e724: 0x348f5556  ori         $t7, $a0, 0x5556
    ctx->pc = 0x18e724u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21846);
    // 0x18e728: 0x3c0a4120  lui         $t2, 0x4120
    ctx->pc = 0x18e728u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16672 << 16));
    // 0x18e72c: 0x3c04c185  lui         $a0, 0xC185
    ctx->pc = 0x18e72cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49541 << 16));
    // 0x18e730: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x18e730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e734: 0xac6000e0  sw          $zero, 0xE0($v1)
    ctx->pc = 0x18e734u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 224), GPR_U32(ctx, 0));
    // 0x18e738: 0x348e5555  ori         $t6, $a0, 0x5555
    ctx->pc = 0x18e738u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21845);
    // 0x18e73c: 0xac6000e4  sw          $zero, 0xE4($v1)
    ctx->pc = 0x18e73cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 0));
    // 0x18e740: 0x3c044185  lui         $a0, 0x4185
    ctx->pc = 0x18e740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16773 << 16));
    // 0x18e744: 0xac6000e8  sw          $zero, 0xE8($v1)
    ctx->pc = 0x18e744u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 232), GPR_U32(ctx, 0));
    // 0x18e748: 0x348c5555  ori         $t4, $a0, 0x5555
    ctx->pc = 0x18e748u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21845);
    // 0x18e74c: 0x3c0241a0  lui         $v0, 0x41A0
    ctx->pc = 0x18e74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16800 << 16));
    // 0x18e750: 0xac6800ec  sw          $t0, 0xEC($v1)
    ctx->pc = 0x18e750u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 8));
    // 0x18e754: 0xac6200f0  sw          $v0, 0xF0($v1)
    ctx->pc = 0x18e754u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 2));
    // 0x18e758: 0x3c044155  lui         $a0, 0x4155
    ctx->pc = 0x18e758u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16725 << 16));
    // 0x18e75c: 0xac6000f4  sw          $zero, 0xF4($v1)
    ctx->pc = 0x18e75cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 0));
    // 0x18e760: 0x348b5554  ori         $t3, $a0, 0x5554
    ctx->pc = 0x18e760u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21844);
    // 0x18e764: 0xac6700f8  sw          $a3, 0xF8($v1)
    ctx->pc = 0x18e764u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 248), GPR_U32(ctx, 7));
    // 0x18e768: 0x3c0440d5  lui         $a0, 0x40D5
    ctx->pc = 0x18e768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16597 << 16));
    // 0x18e76c: 0xac6200fc  sw          $v0, 0xFC($v1)
    ctx->pc = 0x18e76cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 2));
    // 0x18e770: 0x34895554  ori         $t1, $a0, 0x5554
    ctx->pc = 0x18e770u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21844);
    // 0x18e774: 0xac600100  sw          $zero, 0x100($v1)
    ctx->pc = 0x18e774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 0));
    // 0x18e778: 0x3c044055  lui         $a0, 0x4055
    ctx->pc = 0x18e778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16469 << 16));
    // 0x18e77c: 0xac660104  sw          $a2, 0x104($v1)
    ctx->pc = 0x18e77cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 6));
    // 0x18e780: 0x34885557  ori         $t0, $a0, 0x5557
    ctx->pc = 0x18e780u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21847);
    // 0x18e784: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x18e784u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x18e788: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18e788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18e78c: 0xac60010c  sw          $zero, 0x10C($v1)
    ctx->pc = 0x18e78cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 0));
    // 0x18e790: 0x27a70074  addiu       $a3, $sp, 0x74
    ctx->pc = 0x18e790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x18e794: 0xac650110  sw          $a1, 0x110($v1)
    ctx->pc = 0x18e794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 5));
    // 0x18e798: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x18e798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x18e79c: 0xac620114  sw          $v0, 0x114($v1)
    ctx->pc = 0x18e79cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 276), GPR_U32(ctx, 2));
    // 0x18e7a0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x18e7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x18e7a4: 0xac600118  sw          $zero, 0x118($v1)
    ctx->pc = 0x18e7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 280), GPR_U32(ctx, 0));
    // 0x18e7a8: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x18e7a8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18e7ac: 0xac6f011c  sw          $t7, 0x11C($v1)
    ctx->pc = 0x18e7acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 284), GPR_U32(ctx, 15));
    // 0x18e7b0: 0xac620120  sw          $v0, 0x120($v1)
    ctx->pc = 0x18e7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 288), GPR_U32(ctx, 2));
    // 0x18e7b4: 0xac600124  sw          $zero, 0x124($v1)
    ctx->pc = 0x18e7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 292), GPR_U32(ctx, 0));
    // 0x18e7b8: 0xac6e0128  sw          $t6, 0x128($v1)
    ctx->pc = 0x18e7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 296), GPR_U32(ctx, 14));
    // 0x18e7bc: 0xac62012c  sw          $v0, 0x12C($v1)
    ctx->pc = 0x18e7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 300), GPR_U32(ctx, 2));
    // 0x18e7c0: 0xac600130  sw          $zero, 0x130($v1)
    ctx->pc = 0x18e7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 304), GPR_U32(ctx, 0));
    // 0x18e7c4: 0xac6d0134  sw          $t5, 0x134($v1)
    ctx->pc = 0x18e7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 308), GPR_U32(ctx, 13));
    // 0x18e7c8: 0xac620138  sw          $v0, 0x138($v1)
    ctx->pc = 0x18e7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 312), GPR_U32(ctx, 2));
    // 0x18e7cc: 0xac60013c  sw          $zero, 0x13C($v1)
    ctx->pc = 0x18e7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 316), GPR_U32(ctx, 0));
    // 0x18e7d0: 0xac6d0140  sw          $t5, 0x140($v1)
    ctx->pc = 0x18e7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 320), GPR_U32(ctx, 13));
    // 0x18e7d4: 0xac6c0144  sw          $t4, 0x144($v1)
    ctx->pc = 0x18e7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 12));
    // 0x18e7d8: 0xac600148  sw          $zero, 0x148($v1)
    ctx->pc = 0x18e7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 328), GPR_U32(ctx, 0));
    // 0x18e7dc: 0xac6d014c  sw          $t5, 0x14C($v1)
    ctx->pc = 0x18e7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 332), GPR_U32(ctx, 13));
    // 0x18e7e0: 0xac6b0150  sw          $t3, 0x150($v1)
    ctx->pc = 0x18e7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 336), GPR_U32(ctx, 11));
    // 0x18e7e4: 0xac600154  sw          $zero, 0x154($v1)
    ctx->pc = 0x18e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 0));
    // 0x18e7e8: 0xac6d0158  sw          $t5, 0x158($v1)
    ctx->pc = 0x18e7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 344), GPR_U32(ctx, 13));
    // 0x18e7ec: 0xac6a015c  sw          $t2, 0x15C($v1)
    ctx->pc = 0x18e7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 348), GPR_U32(ctx, 10));
    // 0x18e7f0: 0xac600160  sw          $zero, 0x160($v1)
    ctx->pc = 0x18e7f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 352), GPR_U32(ctx, 0));
    // 0x18e7f4: 0xac6d0164  sw          $t5, 0x164($v1)
    ctx->pc = 0x18e7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 356), GPR_U32(ctx, 13));
    // 0x18e7f8: 0xac690168  sw          $t1, 0x168($v1)
    ctx->pc = 0x18e7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 360), GPR_U32(ctx, 9));
    // 0x18e7fc: 0xac60016c  sw          $zero, 0x16C($v1)
    ctx->pc = 0x18e7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 364), GPR_U32(ctx, 0));
    // 0x18e800: 0xac6d0170  sw          $t5, 0x170($v1)
    ctx->pc = 0x18e800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 368), GPR_U32(ctx, 13));
    // 0x18e804: 0xac680174  sw          $t0, 0x174($v1)
    ctx->pc = 0x18e804u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 372), GPR_U32(ctx, 8));
    // 0x18e808: 0xac600178  sw          $zero, 0x178($v1)
    ctx->pc = 0x18e808u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 376), GPR_U32(ctx, 0));
    // 0x18e80c: 0xac6d017c  sw          $t5, 0x17C($v1)
    ctx->pc = 0x18e80cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 380), GPR_U32(ctx, 13));
    // 0x18e810: 0xac600180  sw          $zero, 0x180($v1)
    ctx->pc = 0x18e810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 384), GPR_U32(ctx, 0));
    // 0x18e814: 0xac600184  sw          $zero, 0x184($v1)
    ctx->pc = 0x18e814u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 388), GPR_U32(ctx, 0));
    // 0x18e818: 0x8c82fcc8  lw          $v0, -0x338($a0)
    ctx->pc = 0x18e818u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e81c: 0xc44300e0  lwc1        $f3, 0xE0($v0)
    ctx->pc = 0x18e81cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e820: 0x244400f8  addiu       $a0, $v0, 0xF8
    ctx->pc = 0x18e820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 248));
    // 0x18e824: 0xc44200e4  lwc1        $f2, 0xE4($v0)
    ctx->pc = 0x18e824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e828: 0x24480188  addiu       $t0, $v0, 0x188
    ctx->pc = 0x18e828u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 392));
    // 0x18e82c: 0xc44000e8  lwc1        $f0, 0xE8($v0)
    ctx->pc = 0x18e82cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e830: 0x244501b4  addiu       $a1, $v0, 0x1B4
    ctx->pc = 0x18e830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 436));
    // 0x18e834: 0xe44302f4  swc1        $f3, 0x2F4($v0)
    ctx->pc = 0x18e834u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 756), bits); }
    // 0x18e838: 0xe44202f8  swc1        $f2, 0x2F8($v0)
    ctx->pc = 0x18e838u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 760), bits); }
    // 0x18e83c: 0xe44002fc  swc1        $f0, 0x2FC($v0)
    ctx->pc = 0x18e83cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 764), bits); }
    // 0x18e840: 0xc44300ec  lwc1        $f3, 0xEC($v0)
    ctx->pc = 0x18e840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e844: 0xc44200f0  lwc1        $f2, 0xF0($v0)
    ctx->pc = 0x18e844u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e848: 0xc44000f4  lwc1        $f0, 0xF4($v0)
    ctx->pc = 0x18e848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e84c: 0xe443030c  swc1        $f3, 0x30C($v0)
    ctx->pc = 0x18e84cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 780), bits); }
    // 0x18e850: 0xe4420310  swc1        $f2, 0x310($v0)
    ctx->pc = 0x18e850u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 784), bits); }
    // 0x18e854: 0xe4400314  swc1        $f0, 0x314($v0)
    ctx->pc = 0x18e854u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 788), bits); }
    // 0x18e858: 0xc44302f4  lwc1        $f3, 0x2F4($v0)
    ctx->pc = 0x18e858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e85c: 0xc44202f8  lwc1        $f2, 0x2F8($v0)
    ctx->pc = 0x18e85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 760)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e860: 0xc44002fc  lwc1        $f0, 0x2FC($v0)
    ctx->pc = 0x18e860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 764)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e864: 0xe4430444  swc1        $f3, 0x444($v0)
    ctx->pc = 0x18e864u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1092), bits); }
    // 0x18e868: 0xe4420448  swc1        $f2, 0x448($v0)
    ctx->pc = 0x18e868u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1096), bits); }
    // 0x18e86c: 0xe440044c  swc1        $f0, 0x44C($v0)
    ctx->pc = 0x18e86cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1100), bits); }
    // 0x18e870: 0xc443030c  lwc1        $f3, 0x30C($v0)
    ctx->pc = 0x18e870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 780)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e874: 0xc4420310  lwc1        $f2, 0x310($v0)
    ctx->pc = 0x18e874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e878: 0xc4400314  lwc1        $f0, 0x314($v0)
    ctx->pc = 0x18e878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 788)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e87c: 0xe443045c  swc1        $f3, 0x45C($v0)
    ctx->pc = 0x18e87cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1116), bits); }
    // 0x18e880: 0xe4420460  swc1        $f2, 0x460($v0)
    ctx->pc = 0x18e880u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1120), bits); }
    // 0x18e884: 0xe4400464  swc1        $f0, 0x464($v0)
    ctx->pc = 0x18e884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 1124), bits); }
    // 0x18e888: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18e888u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e88c: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x18e88cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x18e890: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x18e890u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
label_18e894:
    // 0x18e894: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x18e894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x18e898: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x18e898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18e89c: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x18e89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e8a0: 0xe7a30070  swc1        $f3, 0x70($sp)
    ctx->pc = 0x18e8a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x18e8a4: 0xe4e20000  swc1        $f2, 0x0($a3)
    ctx->pc = 0x18e8a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x18e8a8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x18e8a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x18e8ac: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18e8acu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18e8b0: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x18e8b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18e8b4: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x18e8b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18e8b8: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x18e8b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x18e8bc: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x18e8bcu;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x18e8c0: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x18e8c0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18e8c4: 0x4a0003bf  vwaitq
    ctx->pc = 0x18e8c4u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x18e8c8: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x18e8c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x18e8cc: 0xf8640000  sqc2        $vf4, 0x0($v1)
    ctx->pc = 0x18e8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x18e8d0: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x18e8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18e8d4: 0xe5010000  swc1        $f1, 0x0($t0)
    ctx->pc = 0x18e8d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x18e8d8: 0x4601085d  msub.s      $f1, $f1, $f1
    ctx->pc = 0x18e8d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x18e8dc: 0x46010044  c1          0x10044
    ctx->pc = 0x18e8dcu;
    ctx->f[1] = FPU_SQRT_S(ctx->f[1]);
    // 0x18e8e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x18e8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x18e8e4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x18e8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x18e8e8: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x18e8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x18e8ec: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x18e8ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x18e8f0: 0xe4a10000  swc1        $f1, 0x0($a1)
    ctx->pc = 0x18e8f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x18e8f4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x18E8F4u;
    {
        const bool branch_taken_0x18e8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E8F4u;
        // 0x18e8f8: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e8f4) {
            ctx->pc = 0x18E894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e894;
        }
    }
    ctx->pc = 0x18E8FCu;
    // 0x18e8fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e900: 0x3c053f2a  lui         $a1, 0x3F2A
    ctx->pc = 0x18e900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16170 << 16));
    // 0x18e904: 0x8c4cfcc8  lw          $t4, -0x338($v0)
    ctx->pc = 0x18e904u;
    SET_GPR_S32(ctx, 12, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e908: 0x34a7aaab  ori         $a3, $a1, 0xAAAB
    ctx->pc = 0x18e908u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43691);
    // 0x18e90c: 0x3c0b3f80  lui         $t3, 0x3F80
    ctx->pc = 0x18e90cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16256 << 16));
    // 0x18e910: 0x3c083f00  lui         $t0, 0x3F00
    ctx->pc = 0x18e910u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16128 << 16));
    // 0x18e914: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
    ctx->pc = 0x18e914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    // 0x18e918: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x18e918u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e91c: 0xe5800304  swc1        $f0, 0x304($t4)
    ctx->pc = 0x18e91cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 772), bits); }
    // 0x18e920: 0x3c023e2a  lui         $v0, 0x3E2A
    ctx->pc = 0x18e920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15914 << 16));
    // 0x18e924: 0xe5800308  swc1        $f0, 0x308($t4)
    ctx->pc = 0x18e924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 776), bits); }
    // 0x18e928: 0x344aaaab  ori         $t2, $v0, 0xAAAB
    ctx->pc = 0x18e928u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18e92c: 0xe580031c  swc1        $f0, 0x31C($t4)
    ctx->pc = 0x18e92cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 796), bits); }
    // 0x18e930: 0x3443aaac  ori         $v1, $v0, 0xAAAC
    ctx->pc = 0x18e930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43692);
    // 0x18e934: 0xad8b0320  sw          $t3, 0x320($t4)
    ctx->pc = 0x18e934u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 800), GPR_U32(ctx, 11));
    // 0x18e938: 0x3c023eaa  lui         $v0, 0x3EAA
    ctx->pc = 0x18e938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16042 << 16));
    // 0x18e93c: 0xad8a0334  sw          $t2, 0x334($t4)
    ctx->pc = 0x18e93cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 820), GPR_U32(ctx, 10));
    // 0x18e940: 0x3449aaab  ori         $t1, $v0, 0xAAAB
    ctx->pc = 0x18e940u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18e944: 0xad8b0338  sw          $t3, 0x338($t4)
    ctx->pc = 0x18e944u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 824), GPR_U32(ctx, 11));
    // 0x18e948: 0x3444aaaa  ori         $a0, $v0, 0xAAAA
    ctx->pc = 0x18e948u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x18e94c: 0xad89034c  sw          $t1, 0x34C($t4)
    ctx->pc = 0x18e94cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 844), GPR_U32(ctx, 9));
    // 0x18e950: 0x3c023f55  lui         $v0, 0x3F55
    ctx->pc = 0x18e950u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16213 << 16));
    // 0x18e954: 0xad8b0350  sw          $t3, 0x350($t4)
    ctx->pc = 0x18e954u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 848), GPR_U32(ctx, 11));
    // 0x18e958: 0x34465555  ori         $a2, $v0, 0x5555
    ctx->pc = 0x18e958u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21845);
    // 0x18e95c: 0xad880364  sw          $t0, 0x364($t4)
    ctx->pc = 0x18e95cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 868), GPR_U32(ctx, 8));
    // 0x18e960: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18e960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18e964: 0xad8b0368  sw          $t3, 0x368($t4)
    ctx->pc = 0x18e964u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 872), GPR_U32(ctx, 11));
    // 0x18e968: 0xad87037c  sw          $a3, 0x37C($t4)
    ctx->pc = 0x18e968u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 892), GPR_U32(ctx, 7));
    // 0x18e96c: 0xad8b0380  sw          $t3, 0x380($t4)
    ctx->pc = 0x18e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 896), GPR_U32(ctx, 11));
    // 0x18e970: 0xad860394  sw          $a2, 0x394($t4)
    ctx->pc = 0x18e970u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 916), GPR_U32(ctx, 6));
    // 0x18e974: 0xad8b0398  sw          $t3, 0x398($t4)
    ctx->pc = 0x18e974u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 920), GPR_U32(ctx, 11));
    // 0x18e978: 0xad8b03ac  sw          $t3, 0x3AC($t4)
    ctx->pc = 0x18e978u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 940), GPR_U32(ctx, 11));
    // 0x18e97c: 0xad8b03b0  sw          $t3, 0x3B0($t4)
    ctx->pc = 0x18e97cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 944), GPR_U32(ctx, 11));
    // 0x18e980: 0xad8b03c4  sw          $t3, 0x3C4($t4)
    ctx->pc = 0x18e980u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 964), GPR_U32(ctx, 11));
    // 0x18e984: 0xad8603c8  sw          $a2, 0x3C8($t4)
    ctx->pc = 0x18e984u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 968), GPR_U32(ctx, 6));
    // 0x18e988: 0xad8b03dc  sw          $t3, 0x3DC($t4)
    ctx->pc = 0x18e988u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 988), GPR_U32(ctx, 11));
    // 0x18e98c: 0xad8503e0  sw          $a1, 0x3E0($t4)
    ctx->pc = 0x18e98cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 992), GPR_U32(ctx, 5));
    // 0x18e990: 0xad8b03f4  sw          $t3, 0x3F4($t4)
    ctx->pc = 0x18e990u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1012), GPR_U32(ctx, 11));
    // 0x18e994: 0xad8803f8  sw          $t0, 0x3F8($t4)
    ctx->pc = 0x18e994u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1016), GPR_U32(ctx, 8));
    // 0x18e998: 0xad8b040c  sw          $t3, 0x40C($t4)
    ctx->pc = 0x18e998u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1036), GPR_U32(ctx, 11));
    // 0x18e99c: 0xad840410  sw          $a0, 0x410($t4)
    ctx->pc = 0x18e99cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1040), GPR_U32(ctx, 4));
    // 0x18e9a0: 0xad8b0424  sw          $t3, 0x424($t4)
    ctx->pc = 0x18e9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1060), GPR_U32(ctx, 11));
    // 0x18e9a4: 0xad830428  sw          $v1, 0x428($t4)
    ctx->pc = 0x18e9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1064), GPR_U32(ctx, 3));
    // 0x18e9a8: 0xad8b043c  sw          $t3, 0x43C($t4)
    ctx->pc = 0x18e9a8u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 1084), GPR_U32(ctx, 11));
    // 0x18e9ac: 0xe5800440  swc1        $f0, 0x440($t4)
    ctx->pc = 0x18e9acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 12), 1088), bits); }
    // 0x18e9b0: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18e9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18e9b4: 0x24440444  addiu       $a0, $v0, 0x444
    ctx->pc = 0x18e9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1092));
    // 0x18e9b8: 0x244302f4  addiu       $v1, $v0, 0x2F4
    ctx->pc = 0x18e9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 756));
label_18e9bc:
    // 0x18e9bc: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x18e9bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9c0: 0x25ad0007  addiu       $t5, $t5, 0x7
    ctx->pc = 0x18e9c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 7));
    // 0x18e9c4: 0x2da2000e  sltiu       $v0, $t5, 0xE
    ctx->pc = 0x18e9c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x18e9c8: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x18e9c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x18e9cc: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x18e9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9d0: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x18e9d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x18e9d4: 0xc4600028  lwc1        $f0, 0x28($v1)
    ctx->pc = 0x18e9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9d8: 0xe4800028  swc1        $f0, 0x28($a0)
    ctx->pc = 0x18e9d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x18e9dc: 0xc460002c  lwc1        $f0, 0x2C($v1)
    ctx->pc = 0x18e9dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9e0: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x18e9e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x18e9e4: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x18e9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9e8: 0xe4800040  swc1        $f0, 0x40($a0)
    ctx->pc = 0x18e9e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 64), bits); }
    // 0x18e9ec: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x18e9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9f0: 0xe4800044  swc1        $f0, 0x44($a0)
    ctx->pc = 0x18e9f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 68), bits); }
    // 0x18e9f4: 0xc4600058  lwc1        $f0, 0x58($v1)
    ctx->pc = 0x18e9f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18e9f8: 0xe4800058  swc1        $f0, 0x58($a0)
    ctx->pc = 0x18e9f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 88), bits); }
    // 0x18e9fc: 0xc460005c  lwc1        $f0, 0x5C($v1)
    ctx->pc = 0x18e9fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea00: 0xe480005c  swc1        $f0, 0x5C($a0)
    ctx->pc = 0x18ea00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 92), bits); }
    // 0x18ea04: 0xc4600070  lwc1        $f0, 0x70($v1)
    ctx->pc = 0x18ea04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea08: 0xe4800070  swc1        $f0, 0x70($a0)
    ctx->pc = 0x18ea08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 112), bits); }
    // 0x18ea0c: 0xc4600074  lwc1        $f0, 0x74($v1)
    ctx->pc = 0x18ea0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea10: 0xe4800074  swc1        $f0, 0x74($a0)
    ctx->pc = 0x18ea10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 116), bits); }
    // 0x18ea14: 0xc4600088  lwc1        $f0, 0x88($v1)
    ctx->pc = 0x18ea14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea18: 0xe4800088  swc1        $f0, 0x88($a0)
    ctx->pc = 0x18ea18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 136), bits); }
    // 0x18ea1c: 0xc460008c  lwc1        $f0, 0x8C($v1)
    ctx->pc = 0x18ea1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea20: 0xe480008c  swc1        $f0, 0x8C($a0)
    ctx->pc = 0x18ea20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 140), bits); }
    // 0x18ea24: 0xc46000a0  lwc1        $f0, 0xA0($v1)
    ctx->pc = 0x18ea24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea28: 0xe48000a0  swc1        $f0, 0xA0($a0)
    ctx->pc = 0x18ea28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 160), bits); }
    // 0x18ea2c: 0xc46000a4  lwc1        $f0, 0xA4($v1)
    ctx->pc = 0x18ea2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ea30: 0xe48000a4  swc1        $f0, 0xA4($a0)
    ctx->pc = 0x18ea30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 164), bits); }
    // 0x18ea34: 0x246300a8  addiu       $v1, $v1, 0xA8
    ctx->pc = 0x18ea34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 168));
    // 0x18ea38: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x18EA38u;
    {
        const bool branch_taken_0x18ea38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA38u;
        // 0x18ea3c: 0x248400a8  addiu       $a0, $a0, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ea38) {
            ctx->pc = 0x18E9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e9bc;
        }
    }
    ctx->pc = 0x18EA40u;
    // 0x18ea40: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ea40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ea44: 0x24080033  addiu       $t0, $zero, 0x33
    ctx->pc = 0x18ea44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x18ea48: 0x8c47fcc8  lw          $a3, -0x338($v0)
    ctx->pc = 0x18ea48u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18ea4c: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18ea4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18ea50: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x18ea50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x18ea54: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18ea54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18ea58: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x18ea58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x18ea5c: 0xa4e80594  sh          $t0, 0x594($a3)
    ctx->pc = 0x18ea5cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 1428), (uint16_t)GPR_U32(ctx, 8));
    // 0x18ea60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ea60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ea64: 0x8ca5fcc8  lw          $a1, -0x338($a1)
    ctx->pc = 0x18ea64u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18ea68: 0xa4a60596  sh          $a2, 0x596($a1)
    ctx->pc = 0x18ea68u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 1430), (uint16_t)GPR_U32(ctx, 6));
    // 0x18ea6c: 0x8c65fcc8  lw          $a1, -0x338($v1)
    ctx->pc = 0x18ea6cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18ea70: 0x24a302f4  addiu       $v1, $a1, 0x2F4
    ctx->pc = 0x18ea70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 756));
    // 0x18ea74: 0xaca3059c  sw          $v1, 0x59C($a1)
    ctx->pc = 0x18ea74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 1436), GPR_U32(ctx, 3));
    // 0x18ea78: 0x8c43fcc8  lw          $v1, -0x338($v0)
    ctx->pc = 0x18ea78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18ea7c: 0x24620264  addiu       $v0, $v1, 0x264
    ctx->pc = 0x18ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 612));
    // 0x18ea80: 0xc062f78  jal         func_18BDE0
    ctx->pc = 0x18EA80u;
    SET_GPR_U32(ctx, 31, 0x18EA88u);
    ctx->pc = 0x18EA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA80u;
    // 0x18ea84: 0xac6205a0  sw          $v0, 0x5A0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 1440), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDE0u, 0x18EA80u, 0x18EA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA88u;
label_18ea88:
    // 0x18ea88: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ea88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ea8c: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18ea90: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x18EA90u;
    SET_GPR_U32(ctx, 31, 0x18EA98u);
    ctx->pc = 0x18EA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EA90u;
    // 0x18ea94: 0x24440594  addiu       $a0, $v0, 0x594 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1428));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x18EA90u, 0x18EA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EA98u;
label_18ea98:
    // 0x18ea98: 0x24500188  addiu       $s0, $v0, 0x188
    ctx->pc = 0x18ea98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 392));
    // 0x18ea9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18eaa0: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18eaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18eaa4: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x18EAA4u;
    SET_GPR_U32(ctx, 31, 0x18EAACu);
    ctx->pc = 0x18EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EAA4u;
    // 0x18eaa8: 0x24440db4  addiu       $a0, $v0, 0xDB4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3508));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x18EAA4u, 0x18EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EAACu;
label_18eaac:
    // 0x18eaac: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x18eaacu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x18eab0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18eab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18eab4: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18eab8: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x18EAB8u;
    SET_GPR_U32(ctx, 31, 0x18EAC0u);
    ctx->pc = 0x18EABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EAB8u;
    // 0x18eabc: 0x244413c4  addiu       $a0, $v0, 0x13C4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x18EAB8u, 0x18EAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EAC0u;
label_18eac0:
    // 0x18eac0: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x18eac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x18eac4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18eac8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18eacc: 0x8c44fcc8  lw          $a0, -0x338($v0)
    ctx->pc = 0x18eaccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18ead0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18ead4: 0xac850260  sw          $a1, 0x260($a0)
    ctx->pc = 0x18ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 608), GPR_U32(ctx, 5));
    // 0x18ead8: 0x8c42fcc8  lw          $v0, -0x338($v0)
    ctx->pc = 0x18ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18eadc: 0xc060efc  jal         func_183BF0
    ctx->pc = 0x18EADCu;
    SET_GPR_U32(ctx, 31, 0x18EAE4u);
    ctx->pc = 0x18EAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EADCu;
    // 0x18eae0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x18EADCu, 0x18EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EAE4u;
label_18eae4:
    // 0x18eae4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18eae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18eae8: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18eaec: 0xc0634e0  jal         func_18D380
    ctx->pc = 0x18EAECu;
    SET_GPR_U32(ctx, 31, 0x18EAF4u);
    ctx->pc = 0x18EAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18EAECu;
    // 0x18eaf0: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D380u, 0x18EAECu, 0x18EAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18EAF4u;
label_18eaf4:
    // 0x18eaf4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18eaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18eaf8: 0x8c63fcc8  lw          $v1, -0x338($v1)
    ctx->pc = 0x18eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC8u));
    // 0x18eafc: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x18eafcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_18eb00:
    // 0x18eb00: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x18eb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18eb04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18eb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18eb08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18eb08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18eb0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18eb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18eb10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18eb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18eb14: 0x3e00008  jr          $ra
    ctx->pc = 0x18EB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EB14u;
        // 0x18eb18: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EB1Cu;
    // 0x18eb1c: 0x0  nop
    ctx->pc = 0x18eb1cu;
    // NOP
    ctx->pc = 0x18eb20u;
}
