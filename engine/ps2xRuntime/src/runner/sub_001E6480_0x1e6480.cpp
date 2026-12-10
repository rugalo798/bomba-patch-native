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

// Function: sub_001E6480
// Address: 0x1e6480 - 0x1e66a0
void sub_001E6480_0x1e6480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6480_0x1e6480");
#endif

    switch (ctx->pc) {
        case 0x1e649cu: goto label_1e649c;
        case 0x1e64ecu: goto label_1e64ec;
        case 0x1e65d4u: goto label_1e65d4;
        case 0x1e65e4u: goto label_1e65e4;
        case 0x1e65ecu: goto label_1e65ec;
        case 0x1e6628u: goto label_1e6628;
        case 0x1e6634u: goto label_1e6634;
        case 0x1e6650u: goto label_1e6650;
        case 0x1e6660u: goto label_1e6660;
        case 0x1e6674u: goto label_1e6674;
        case 0x1e6688u: goto label_1e6688;
        default: break;
    }

    ctx->pc = 0x1e6480u;

    // 0x1e6480: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1e6480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1e6484: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1e6484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1e6488: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e6488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e648c: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1e648cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1e6490: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1e6490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1e6494: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6494u;
    {
        const bool branch_taken_0x1e6494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6494u;
        // 0x1e6498: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6494) {
            ctx->pc = 0x1E64B8u;
            goto label_1e64b8;
        }
    }
    ctx->pc = 0x1E649Cu;
label_1e649c:
    // 0x1e649c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x1e649cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e64a0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e64a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e64a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e64a8: 0x0  nop
    ctx->pc = 0x1e64a8u;
    // NOP
    // 0x1e64ac: 0x0  nop
    ctx->pc = 0x1e64acu;
    // NOP
    // 0x1e64b0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E64B0u;
    {
        const bool branch_taken_0x1e64b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e64b0) {
            ctx->pc = 0x1E649Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e649c;
        }
    }
    ctx->pc = 0x1E64B8u;
label_1e64b8:
    // 0x1e64b8: 0x9202011f  lbu         $v0, 0x11F($s0)
    ctx->pc = 0x1e64b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 287)));
    // 0x1e64bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e64bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e64c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E64C0u;
    {
        const bool branch_taken_0x1e64c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E64C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64C0u;
        // 0x1e64c4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e64c0) {
            ctx->pc = 0x1E64CCu;
            goto label_1e64cc;
        }
    }
    ctx->pc = 0x1E64C8u;
    // 0x1e64c8: 0x26070100  addiu       $a3, $s0, 0x100
    ctx->pc = 0x1e64c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
label_1e64cc:
    // 0x1e64cc: 0x92020120  lbu         $v0, 0x120($s0)
    ctx->pc = 0x1e64ccu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x1e64d0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E64D0u;
    {
        const bool branch_taken_0x1e64d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e64d0) {
            ctx->pc = 0x1E64DCu;
            goto label_1e64dc;
        }
    }
    ctx->pc = 0x1E64D8u;
    // 0x1e64d8: 0x26080110  addiu       $t0, $s0, 0x110
    ctx->pc = 0x1e64d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
label_1e64dc:
    // 0x1e64dc: 0x8e0300f8  lw          $v1, 0xF8($s0)
    ctx->pc = 0x1e64dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 248)));
    // 0x1e64e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e64e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e64e4: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E64E4u;
    {
        const bool branch_taken_0x1e64e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e64e4) {
            ctx->pc = 0x1E65ECu;
            goto label_1e65ec;
        }
    }
    ctx->pc = 0x1E64ECu;
label_1e64ec:
    // 0x1e64ec: 0xc4810020  lwc1        $f1, 0x20($a0)
    ctx->pc = 0x1e64ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e64f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1e64f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1e64f4: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x1e64f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e64f8: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x1e64f8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1e64fc: 0xc7a30078  lwc1        $f3, 0x78($sp)
    ctx->pc = 0x1e64fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e6500: 0x27aa0040  addiu       $t2, $sp, 0x40
    ctx->pc = 0x1e6500u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1e6504: 0xc7a2007c  lwc1        $f2, 0x7C($sp)
    ctx->pc = 0x1e6504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1e6508: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1e6508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1e650c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e650cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e6510: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1e6510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1e6514: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x1e6514u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e6518: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6518u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e651c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x1e651cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x1e6520: 0xe7a00060  swc1        $f0, 0x60($sp)
    ctx->pc = 0x1e6520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x1e6524: 0xc4810024  lwc1        $f1, 0x24($a0)
    ctx->pc = 0x1e6524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6528: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x1e6528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e652c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e652cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6530: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x1e6530u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x1e6534: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x1e6534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x1e6538: 0xc4810028  lwc1        $f1, 0x28($a0)
    ctx->pc = 0x1e6538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e653c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x1e653cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6540: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x1e6540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1e6544: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1e6544u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1e6548: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x1e6548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x1e654c: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x1e654cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x1e6550: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x1e6550u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1e6554: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1e6554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x1e6558: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x1e6558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e655c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1e655cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6560: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1e6560u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1e6564: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1e6564u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1e6568: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x1e6568u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1e656c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1e656cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1e6570: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x1e6570u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1e6574: 0x7d620000  sq          $v0, 0x0($t3)
    ctx->pc = 0x1e6574u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 2));
    // 0x1e6578: 0xc5610000  lwc1        $f1, 0x0($t3)
    ctx->pc = 0x1e6578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 11), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e657c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x1e657cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6580: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1e6580u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1e6584: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1e6584u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1e6588: 0xe5610000  swc1        $f1, 0x0($t3)
    ctx->pc = 0x1e6588u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 0), bits); }
    // 0x1e658c: 0xe7a00034  swc1        $f0, 0x34($sp)
    ctx->pc = 0x1e658cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x1e6590: 0x7a020040  lq          $v0, 0x40($s0)
    ctx->pc = 0x1e6590u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x1e6594: 0x7d420000  sq          $v0, 0x0($t2)
    ctx->pc = 0x1e6594u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), GPR_VEC(ctx, 2));
    // 0x1e6598: 0xc5410000  lwc1        $f1, 0x0($t2)
    ctx->pc = 0x1e6598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 10), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e659c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x1e659cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e65a0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1e65a0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1e65a4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1e65a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1e65a8: 0xe5410000  swc1        $f1, 0x0($t2)
    ctx->pc = 0x1e65a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 10), 0), bits); }
    // 0x1e65ac: 0xe7a00044  swc1        $f0, 0x44($sp)
    ctx->pc = 0x1e65acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x1e65b0: 0x7a020050  lq          $v0, 0x50($s0)
    ctx->pc = 0x1e65b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1e65b4: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1e65b4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x1e65b8: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x1e65b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e65bc: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x1e65bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e65c0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x1e65c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x1e65c4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x1e65c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x1e65c8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x1e65c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x1e65cc: 0xc07886c  jal         func_1E21B0
    ctx->pc = 0x1E65CCu;
    SET_GPR_U32(ctx, 31, 0x1E65D4u);
    ctx->pc = 0x1E65D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E65CCu;
    // 0x1e65d0: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E21B0u, 0x1E65CCu, 0x1E65D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65D4u;
label_1e65d4:
    // 0x1e65d4: 0x9203011d  lbu         $v1, 0x11D($s0)
    ctx->pc = 0x1e65d4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 285)));
    // 0x1e65d8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1e65d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1e65dc: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E65DCu;
    {
        const bool branch_taken_0x1e65dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e65dc) {
            ctx->pc = 0x1E6628u;
            goto label_1e6628;
        }
    }
    ctx->pc = 0x1E65E4u;
label_1e65e4:
    // 0x1e65e4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1E65E4u;
    {
        const bool branch_taken_0x1e65e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E65E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65E4u;
        // 0x1e65e8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65e4) {
            ctx->pc = 0x1E6654u;
            goto label_1e6654;
        }
    }
    ctx->pc = 0x1E65ECu;
label_1e65ec:
    // 0x1e65ec: 0xc6040050  lwc1        $f4, 0x50($s0)
    ctx->pc = 0x1e65ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1e65f0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1e65f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1e65f4: 0xc6030020  lwc1        $f3, 0x20($s0)
    ctx->pc = 0x1e65f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1e65f8: 0xc6010054  lwc1        $f1, 0x54($s0)
    ctx->pc = 0x1e65f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e65fc: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x1e65fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6600: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1e6600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e6604: 0x0  nop
    ctx->pc = 0x1e6604u;
    // NOP
    // 0x1e6608: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x1e6608u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x1e660c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e660cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e6610: 0x46021843  div.s       $f1, $f3, $f2
    ctx->pc = 0x1e6610u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1e6614: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x1e6614u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x1e6618: 0x0  nop
    ctx->pc = 0x1e6618u;
    // NOP
    // 0x1e661c: 0xe7a10078  swc1        $f1, 0x78($sp)
    ctx->pc = 0x1e661cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x1e6620: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1E6620u;
    {
        const bool branch_taken_0x1e6620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6620u;
        // 0x1e6624: 0xe7a0007c  swc1        $f0, 0x7C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6620) {
            ctx->pc = 0x1E64ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e64ec;
        }
    }
    ctx->pc = 0x1E6628u;
label_1e6628:
    // 0x1e6628: 0x26040060  addiu       $a0, $s0, 0x60
    ctx->pc = 0x1e6628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x1e662c: 0xc0778c4  jal         func_1DE310
    ctx->pc = 0x1E662Cu;
    SET_GPR_U32(ctx, 31, 0x1E6634u);
    ctx->pc = 0x1E6630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E662Cu;
    // 0x1e6630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DE310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DE310u, 0x1E662Cu, 0x1E6634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6634u;
label_1e6634:
    // 0x1e6634: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e6634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e6638: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6638u;
    {
        const bool branch_taken_0x1e6638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e6638) {
            ctx->pc = 0x1E6650u;
            goto label_1e6650;
        }
    }
    ctx->pc = 0x1E6640u;
    // 0x1e6640: 0x9203011d  lbu         $v1, 0x11D($s0)
    ctx->pc = 0x1e6640u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 285)));
    // 0x1e6644: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e6644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e6648: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1E6648u;
    {
        const bool branch_taken_0x1e6648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6648u;
        // 0x1e664c: 0xa203011d  sb          $v1, 0x11D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 285), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6648) {
            ctx->pc = 0x1E65E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e65e4;
        }
    }
    ctx->pc = 0x1E6650u;
label_1e6650:
    // 0x1e6650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e6650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6654:
    // 0x1e6654: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6658: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6658u;
        // 0x1e665c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6660u;
label_1e6660:
    // 0x1e6660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e6660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e6664: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E6664u;
    {
        const bool branch_taken_0x1e6664 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6664u;
        // 0x1e6668: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6664) {
            ctx->pc = 0x1E6688u;
            goto label_1e6688;
        }
    }
    ctx->pc = 0x1E666Cu;
    // 0x1e666c: 0xc0799a8  jal         func_1E66A0
    ctx->pc = 0x1E666Cu;
    SET_GPR_U32(ctx, 31, 0x1E6674u);
    ctx->pc = 0x1E66A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E66A0u, 0x1E666Cu, 0x1E6674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6674u;
label_1e6674:
    // 0x1e6674: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E6674u;
    {
        const bool branch_taken_0x1e6674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6674) {
            ctx->pc = 0x1E6678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6674u;
            // 0x1e6678: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6680u;
            goto label_1e6680;
        }
    }
    ctx->pc = 0x1E667Cu;
    // 0x1e667c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e667cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6680:
    // 0x1e6680: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6680u;
    {
        const bool branch_taken_0x1e6680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6680u;
        // 0x1e6684: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6680) {
            ctx->pc = 0x1E6690u;
            goto label_1e6690;
        }
    }
    ctx->pc = 0x1E6688u;
label_1e6688:
    // 0x1e6688: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e6688u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e668c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e668cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e6690:
    // 0x1e6690: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6690u;
        // 0x1e6694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6698u;
    // 0x1e6698: 0x0  nop
    ctx->pc = 0x1e6698u;
    // NOP
    // 0x1e669c: 0x0  nop
    ctx->pc = 0x1e669cu;
    // NOP
    ctx->pc = 0x1e66a0u;
}
