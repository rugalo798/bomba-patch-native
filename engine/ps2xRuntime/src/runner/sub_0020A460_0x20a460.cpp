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

// Function: sub_0020A460
// Address: 0x20a460 - 0x20a660
void sub_0020A460_0x20a460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A460_0x20a460");
#endif

    switch (ctx->pc) {
        case 0x20a4d0u: goto label_20a4d0;
        case 0x20a508u: goto label_20a508;
        case 0x20a528u: goto label_20a528;
        case 0x20a554u: goto label_20a554;
        case 0x20a560u: goto label_20a560;
        case 0x20a570u: goto label_20a570;
        case 0x20a5d8u: goto label_20a5d8;
        case 0x20a5e0u: goto label_20a5e0;
        case 0x20a5e8u: goto label_20a5e8;
        case 0x20a600u: goto label_20a600;
        case 0x20a63cu: goto label_20a63c;
        case 0x20a644u: goto label_20a644;
        default: break;
    }

    ctx->pc = 0x20a460u;

    // 0x20a460: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20a460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20a464: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x20a464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x20a468: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20a468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20a46c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a46cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a470: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20a470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20a474: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20a474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20a478: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x20a478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x20a47c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20a480: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x20a480u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20a484: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20a484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20a488: 0x27b20074  addiu       $s2, $sp, 0x74
    ctx->pc = 0x20a488u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x20a48c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20a48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20a490: 0x27b10078  addiu       $s1, $sp, 0x78
    ctx->pc = 0x20a490u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x20a494: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x20a494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x20a498: 0x27b0007c  addiu       $s0, $sp, 0x7C
    ctx->pc = 0x20a498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x20a49c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x20a49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20a4a0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20a4a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20a4a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x20a4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x20a4a8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x20a4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x20a4ac: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x20a4acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x20a4b0: 0x8c820078  lw          $v0, 0x78($a0)
    ctx->pc = 0x20a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x20a4b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20A4B4u;
    {
        const bool branch_taken_0x20a4b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A4B4u;
        // 0x20a4b8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a4b4) {
            ctx->pc = 0x20A4D0u;
            goto label_20a4d0;
        }
    }
    ctx->pc = 0x20A4BCu;
    // 0x20a4bc: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x20a4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20a4c0: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x20a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x20a4c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20a4c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20a4c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x20A4C8u;
    {
        const bool branch_taken_0x20a4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A4C8u;
        // 0x20a4cc: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a4c8) {
            ctx->pc = 0x20A4E4u;
            goto label_20a4e4;
        }
    }
    ctx->pc = 0x20A4D0u;
label_20a4d0:
    // 0x20a4d0: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x20a4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20a4d4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x20a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x20a4d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20a4d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20a4dc: 0x0  nop
    ctx->pc = 0x20a4dcu;
    // NOP
    // 0x20a4e0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x20a4e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_20a4e4:
    // 0x20a4e4: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20a4e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x20a4e8: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x20a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a4ec: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x20A4ECu;
    {
        const bool branch_taken_0x20a4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a4ec) {
            ctx->pc = 0x20A4F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A4ECu;
            // 0x20a4f0: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A508u;
            goto label_20a508;
        }
    }
    ctx->pc = 0x20A4F4u;
    // 0x20a4f4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x20a4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20a4f8: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x20a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x20a4fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a4fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a500: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20A500u;
    {
        const bool branch_taken_0x20a500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A500u;
        // 0x20a504: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a500) {
            ctx->pc = 0x20A518u;
            goto label_20a518;
        }
    }
    ctx->pc = 0x20A508u;
label_20a508:
    // 0x20a508: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x20a508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x20a50c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a50cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a510: 0x0  nop
    ctx->pc = 0x20a510u;
    // NOP
    // 0x20a514: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20a514u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_20a518:
    // 0x20a518: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x20a518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x20a51c: 0x26840004  addiu       $a0, $s4, 0x4
    ctx->pc = 0x20a51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20a520: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x20A520u;
    SET_GPR_U32(ctx, 31, 0x20A528u);
    ctx->pc = 0x20A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A520u;
    // 0x20a524: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x20A520u, 0x20A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A528u;
label_20a528:
    // 0x20a528: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x20a528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20a52c: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x20a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x20a530: 0x26840028  addiu       $a0, $s4, 0x28
    ctx->pc = 0x20a530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x20a534: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x20a534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20a538: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20a538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x20a53c: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x20a53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20a540: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x20a540u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x20a544: 0xc6600008  lwc1        $f0, 0x8($s3)
    ctx->pc = 0x20a544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20a548: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x20a548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x20a54c: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x20A54Cu;
    SET_GPR_U32(ctx, 31, 0x20A554u);
    ctx->pc = 0x20A550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A54Cu;
    // 0x20a550: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x20A54Cu, 0x20A554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A554u;
label_20a554:
    // 0x20a554: 0x92820001  lbu         $v0, 0x1($s4)
    ctx->pc = 0x20a554u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x20a558: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x20A558u;
    {
        const bool branch_taken_0x20a558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a558) {
            ctx->pc = 0x20A55Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A558u;
            // 0x20a55c: 0xc661000c  lwc1        $f1, 0xC($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A5E8u;
            goto label_20a5e8;
        }
    }
    ctx->pc = 0x20A560u;
label_20a560:
    // 0x20a560: 0x8e820078  lw          $v0, 0x78($s4)
    ctx->pc = 0x20a560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a564: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x20A564u;
    {
        const bool branch_taken_0x20a564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a564) {
            ctx->pc = 0x20A568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20A564u;
            // 0x20a568: 0xc6610000  lwc1        $f1, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20A600u;
            goto label_20a600;
        }
    }
    ctx->pc = 0x20A56Cu;
    // 0x20a56c: 0x8e870078  lw          $a3, 0x78($s4)
    ctx->pc = 0x20a56cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
label_20a570:
    // 0x20a570: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x20a570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x20a574: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20a574u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20a578: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x20a578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x20a57c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x20a57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20a580: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x20a580u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20a584: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20a584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20a588: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x20a588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20a58c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a58cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a590: 0x67200a  movz        $a0, $v1, $a3
    ctx->pc = 0x20a590u;
    if (GPR_U64(ctx, 7) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x20a594: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x20a594u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x20a598: 0x0  nop
    ctx->pc = 0x20a598u;
    // NOP
    // 0x20a59c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x20a59cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x20a5a0: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x20a5a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x20a5a4: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x20a5a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x20a5a8: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x20a5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20a5ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x20a5acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x20a5b0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x20a5b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x20a5b4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x20a5b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x20a5b8: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x20a5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20a5bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20a5bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20a5c0: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x20a5c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x20a5c4: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x20a5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20a5c8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x20a5c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x20a5cc: 0x8e840070  lw          $a0, 0x70($s4)
    ctx->pc = 0x20a5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x20a5d0: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x20A5D0u;
    SET_GPR_U32(ctx, 31, 0x20A5D8u);
    ctx->pc = 0x20A5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A5D0u;
    // 0x20a5d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x20A5D0u, 0x20A5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A5D8u;
label_20a5d8:
    // 0x20a5d8: 0xc079f9c  jal         func_1E7E70
    ctx->pc = 0x20A5D8u;
    SET_GPR_U32(ctx, 31, 0x20A5E0u);
    ctx->pc = 0x20A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A5D8u;
    // 0x20a5dc: 0x8e840070  lw          $a0, 0x70($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7E70u, 0x20A5D8u, 0x20A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A5E0u;
label_20a5e0:
    // 0x20a5e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20A5E0u;
    {
        const bool branch_taken_0x20a5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A5E0u;
        // 0x20a5e4: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a5e0) {
            ctx->pc = 0x20A644u;
            goto label_20a644;
        }
    }
    ctx->pc = 0x20A5E8u;
label_20a5e8:
    // 0x20a5e8: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x20a5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x20a5ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a5f0: 0x0  nop
    ctx->pc = 0x20a5f0u;
    // NOP
    // 0x20a5f4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20a5f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20a5f8: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x20A5F8u;
    {
        const bool branch_taken_0x20a5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A5F8u;
        // 0x20a5fc: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a5f8) {
            ctx->pc = 0x20A560u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a560;
        }
    }
    ctx->pc = 0x20A600u;
label_20a600:
    // 0x20a600: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x20a600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x20a604: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x20a604u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20a608: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x20a608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x20a60c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20a60cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20a610: 0x0  nop
    ctx->pc = 0x20a610u;
    // NOP
    // 0x20a614: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x20a614u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x20a618: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x20a618u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x20a61c: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x20a61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20a620: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20a620u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20a624: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x20a624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x20a628: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x20a628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x20a62c: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x20a62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x20a630: 0x8e840078  lw          $a0, 0x78($s4)
    ctx->pc = 0x20a630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x20a634: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x20A634u;
    SET_GPR_U32(ctx, 31, 0x20A63Cu);
    ctx->pc = 0x20A638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20A634u;
    // 0x20a638: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x20A634u, 0x20A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20A63Cu;
label_20a63c:
    // 0x20a63c: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x20A63Cu;
    {
        const bool branch_taken_0x20a63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A63Cu;
        // 0x20a640: 0x8e870078  lw          $a3, 0x78($s4) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20a63c) {
            ctx->pc = 0x20A570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20a570;
        }
    }
    ctx->pc = 0x20A644u;
label_20a644:
    // 0x20a644: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20a644u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20a648: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20a648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20a64c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20a64cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20a650: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20a650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20a654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a658: 0x3e00008  jr          $ra
    ctx->pc = 0x20A658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20A658u;
        // 0x20a65c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A660u;
}
