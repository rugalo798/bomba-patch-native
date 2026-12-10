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

// Function: sub_001A6E20
// Address: 0x1a6e20 - 0x1a7280
void sub_001A6E20_0x1a6e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A6E20_0x1a6e20");
#endif

    switch (ctx->pc) {
        case 0x1a6e68u: goto label_1a6e68;
        case 0x1a6e88u: goto label_1a6e88;
        case 0x1a6ed0u: goto label_1a6ed0;
        case 0x1a6f20u: goto label_1a6f20;
        case 0x1a6fb8u: goto label_1a6fb8;
        case 0x1a7008u: goto label_1a7008;
        case 0x1a7080u: goto label_1a7080;
        case 0x1a70d8u: goto label_1a70d8;
        case 0x1a7130u: goto label_1a7130;
        case 0x1a7188u: goto label_1a7188;
        case 0x1a71e0u: goto label_1a71e0;
        default: break;
    }

    ctx->pc = 0x1a6e20u;

    // 0x1a6e20: 0x808901b9  lb          $t1, 0x1B9($a0)
    ctx->pc = 0x1a6e20u;
    SET_GPR_S32(ctx, 9, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 441)));
    // 0x1a6e24: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x1a6e24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x1a6e28: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1a6e28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a6e2c: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6e30: 0x2485005c  addiu       $a1, $a0, 0x5C
    ctx->pc = 0x1a6e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    // 0x1a6e34: 0x24860080  addiu       $a2, $a0, 0x80
    ctx->pc = 0x1a6e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
    // 0x1a6e38: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1a6e38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a6e3c: 0x918c0  sll         $v1, $t1, 3
    ctx->pc = 0x1a6e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6e40: 0x694821  addu        $t1, $v1, $t1
    ctx->pc = 0x1a6e40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1a6e44: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x1a6e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6e48: 0x940c0  sll         $t0, $t1, 3
    ctx->pc = 0x1a6e48u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6e4c: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x1a6e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x1a6e50: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x1a6e50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1a6e54: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1a6e54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a6e58: 0x3c084100  lui         $t0, 0x4100
    ctx->pc = 0x1a6e58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)16640 << 16));
    // 0x1a6e5c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1a6e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1a6e60: 0x44881000  mtc1        $t0, $f2
    ctx->pc = 0x1a6e60u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1a6e64: 0x24633840  addiu       $v1, $v1, 0x3840
    ctx->pc = 0x1a6e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14400));
label_1a6e68:
    // 0x1a6e68: 0x2ce10013  sltiu       $at, $a3, 0x13
    ctx->pc = 0x1a6e68u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x1a6e6c: 0x102000e8  beqz        $at, . + 4 + (0xE8 << 2)
    ctx->pc = 0x1A6E6Cu;
    {
        const bool branch_taken_0x1a6e6c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a6e6c) {
            ctx->pc = 0x1A7210u;
            goto label_1a7210;
        }
    }
    ctx->pc = 0x1A6E74u;
    // 0x1a6e74: 0x74080  sll         $t0, $a3, 2
    ctx->pc = 0x1a6e74u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1a6e78: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x1a6e78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1a6e7c: 0x8d080000  lw          $t0, 0x0($t0)
    ctx->pc = 0x1a6e7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1a6e80: 0x1000008  jr          $t0
    ctx->pc = 0x1A6E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1A6E88u: goto label_1a6e88;
            case 0x1A6ED0u: goto label_1a6ed0;
            case 0x1A6F20u: goto label_1a6f20;
            case 0x1A6FB8u: goto label_1a6fb8;
            case 0x1A7008u: goto label_1a7008;
            case 0x1A7030u: goto label_1a7030;
            case 0x1A7080u: goto label_1a7080;
            case 0x1A70D8u: goto label_1a70d8;
            case 0x1A7130u: goto label_1a7130;
            case 0x1A7188u: goto label_1a7188;
            case 0x1A71E0u: goto label_1a71e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A6E80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1A6E88u;
label_1a6e88:
    // 0x1a6e88: 0xc4810070  lwc1        $f1, 0x70($a0)
    ctx->pc = 0x1a6e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6e8c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a6e8cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a6e90: 0xc4810074  lwc1        $f1, 0x74($a0)
    ctx->pc = 0x1a6e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6e94: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a6e94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a6e98: 0xc4810078  lwc1        $f1, 0x78($a0)
    ctx->pc = 0x1a6e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6e9c: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a6e9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a6ea0: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6ea4: 0xc483007c  lwc1        $f3, 0x7C($a0)
    ctx->pc = 0x1a6ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6ea8: 0x808a01b0  lb          $t2, 0x1B0($a0)
    ctx->pc = 0x1a6ea8u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 432)));
    // 0x1a6eac: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a6eacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6eb0: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a6eb0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a6eb4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a6eb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a6eb8: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a6eb8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6ebc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a6ebcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a6ec0: 0xc5010000  lwc1        $f1, 0x0($t0)
    ctx->pc = 0x1a6ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6ec4: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6ec4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6ec8: 0x100000d9  b           . + 4 + (0xD9 << 2)
    ctx->pc = 0x1A6EC8u;
    {
        const bool branch_taken_0x1a6ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6EC8u;
        // 0x1a6ecc: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6ec8) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A6ED0u;
label_1a6ed0:
    // 0x1a6ed0: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6ed4: 0x808a01b1  lb          $t2, 0x1B1($a0)
    ctx->pc = 0x1a6ed4u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 433)));
    // 0x1a6ed8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a6ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6edc: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a6edcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6ee0: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a6ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a6ee4: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a6ee4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a6ee8: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a6ee8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6eec: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a6eecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a6ef0: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a6ef0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a6ef4: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a6ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6ef8: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x1a6ef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6efc: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6efcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6f00: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a6f00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a6f04: 0xc5010004  lwc1        $f1, 0x4($t0)
    ctx->pc = 0x1a6f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6f08: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a6f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6f0c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6f0cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6f10: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a6f10u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a6f14: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a6f14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6f18: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x1A6F18u;
    {
        const bool branch_taken_0x1a6f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6F18u;
        // 0x1a6f1c: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6f18) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A6F20u;
label_1a6f20:
    // 0x1a6f20: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6f20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6f24: 0x808a01b3  lb          $t2, 0x1B3($a0)
    ctx->pc = 0x1a6f24u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 435)));
    // 0x1a6f28: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1a6f28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6f2c: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a6f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6f30: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a6f30u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a6f34: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a6f34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a6f38: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a6f38u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6f3c: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a6f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a6f40: 0xc5010010  lwc1        $f1, 0x10($t0)
    ctx->pc = 0x1a6f40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6f44: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6f44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6f48: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a6f48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a6f4c: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6f4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6f50: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a6f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6f54: 0x808a01b4  lb          $t2, 0x1B4($a0)
    ctx->pc = 0x1a6f54u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 436)));
    // 0x1a6f58: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a6f58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6f5c: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a6f5cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a6f60: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a6f60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a6f64: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a6f64u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6f68: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a6f68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a6f6c: 0xc5010008  lwc1        $f1, 0x8($t0)
    ctx->pc = 0x1a6f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6f70: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6f70u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6f74: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a6f74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a6f78: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6f78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6f7c: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a6f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6f80: 0x808a01b2  lb          $t2, 0x1B2($a0)
    ctx->pc = 0x1a6f80u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 434)));
    // 0x1a6f84: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a6f84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6f88: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a6f88u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a6f8c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a6f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a6f90: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a6f90u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6f94: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a6f94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a6f98: 0xc501000c  lwc1        $f1, 0xC($t0)
    ctx->pc = 0x1a6f98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6f9c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6f9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6fa0: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a6fa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a6fa4: 0xc501000c  lwc1        $f1, 0xC($t0)
    ctx->pc = 0x1a6fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6fa8: 0xc4a30004  lwc1        $f3, 0x4($a1)
    ctx->pc = 0x1a6fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6fac: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6facu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6fb0: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x1A6FB0u;
    {
        const bool branch_taken_0x1a6fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A6FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A6FB0u;
        // 0x1a6fb4: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a6fb0) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A6FB8u;
label_1a6fb8:
    // 0x1a6fb8: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a6fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a6fbc: 0x808a01b6  lb          $t2, 0x1B6($a0)
    ctx->pc = 0x1a6fbcu;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 438)));
    // 0x1a6fc0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a6fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6fc4: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a6fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a6fc8: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a6fc8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a6fcc: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a6fccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a6fd0: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a6fd0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a6fd4: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a6fd4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a6fd8: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a6fd8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a6fdc: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a6fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6fe0: 0xc5010018  lwc1        $f1, 0x18($t0)
    ctx->pc = 0x1a6fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6fe4: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6fe4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6fe8: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a6fe8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a6fec: 0xc5010014  lwc1        $f1, 0x14($t0)
    ctx->pc = 0x1a6fecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a6ff0: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a6ff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a6ff4: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a6ff4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a6ff8: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a6ff8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a6ffc: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a6ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7000: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x1A7000u;
    {
        const bool branch_taken_0x1a7000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7000u;
        // 0x1a7004: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7000) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A7008u;
label_1a7008:
    // 0x1a7008: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a700c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a700cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a7010: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a7010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7014: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a7014u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a7018: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1a7018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a701c: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a701cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a7020: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7020u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7024: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x1A7024u;
    {
        const bool branch_taken_0x1a7024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7024u;
        // 0x1a7028: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7024) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A702Cu;
    // 0x1a702c: 0x0  nop
    ctx->pc = 0x1a702cu;
    // NOP
label_1a7030:
    // 0x1a7030: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a7030u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a7034: 0x808a01b4  lb          $t2, 0x1B4($a0)
    ctx->pc = 0x1a7034u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 436)));
    // 0x1a7038: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a703c: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a703cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a7040: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a7040u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a7044: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a7044u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a7048: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a7048u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a704c: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a704cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a7050: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a7050u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a7054: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a7054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7058: 0xc501001c  lwc1        $f1, 0x1C($t0)
    ctx->pc = 0x1a7058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a705c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a705cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a7060: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a7060u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a7064: 0xc5010020  lwc1        $f1, 0x20($t0)
    ctx->pc = 0x1a7064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7068: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a7068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a706c: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a706cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a7070: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a7070u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a7074: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7078: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1A7078u;
    {
        const bool branch_taken_0x1a7078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A707Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7078u;
        // 0x1a707c: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7078) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A7080u;
label_1a7080:
    // 0x1a7080: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a7080u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a7084: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7088: 0x808a01b5  lb          $t2, 0x1B5($a0)
    ctx->pc = 0x1a7088u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 437)));
    // 0x1a708c: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a708cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a7090: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a7090u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a7094: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a7094u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a7098: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a7098u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a709c: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a709cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a70a0: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a70a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a70a4: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a70a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a70a8: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a70a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a70ac: 0xc5010024  lwc1        $f1, 0x24($t0)
    ctx->pc = 0x1a70acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a70b0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a70b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a70b4: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a70b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a70b8: 0xc5010028  lwc1        $f1, 0x28($t0)
    ctx->pc = 0x1a70b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a70bc: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a70bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a70c0: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a70c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a70c4: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a70c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a70c8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a70c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a70cc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a70ccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a70d0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1A70D0u;
    {
        const bool branch_taken_0x1a70d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A70D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A70D0u;
        // 0x1a70d4: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a70d0) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A70D8u;
label_1a70d8:
    // 0x1a70d8: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a70d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a70dc: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a70dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a70e0: 0x808a01b5  lb          $t2, 0x1B5($a0)
    ctx->pc = 0x1a70e0u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 437)));
    // 0x1a70e4: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a70e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a70e8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a70e8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a70ec: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a70ecu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a70f0: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a70f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a70f4: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a70f4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a70f8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a70f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a70fc: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a70fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a7100: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a7100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7104: 0xc501002c  lwc1        $f1, 0x2C($t0)
    ctx->pc = 0x1a7104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7108: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a7108u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a710c: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a710cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a7110: 0xc5010030  lwc1        $f1, 0x30($t0)
    ctx->pc = 0x1a7110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7114: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a7114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7118: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a7118u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a711c: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a711cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a7120: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7124: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a7124u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a7128: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1A7128u;
    {
        const bool branch_taken_0x1a7128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7128u;
        // 0x1a712c: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7128) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A7130u;
label_1a7130:
    // 0x1a7130: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a7130u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a7134: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7138: 0x808a01b7  lb          $t2, 0x1B7($a0)
    ctx->pc = 0x1a7138u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 439)));
    // 0x1a713c: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a713cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a7140: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a7140u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a7144: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a7144u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a7148: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a7148u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a714c: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a714cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a7150: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a7150u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a7154: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a7154u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a7158: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a7158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a715c: 0xc5010034  lwc1        $f1, 0x34($t0)
    ctx->pc = 0x1a715cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7160: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a7160u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a7164: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a7164u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a7168: 0xc5010038  lwc1        $f1, 0x38($t0)
    ctx->pc = 0x1a7168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a716c: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a716cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a7170: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a7170u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a7174: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a7174u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a7178: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a717c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a717cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a7180: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1A7180u;
    {
        const bool branch_taken_0x1a7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7180u;
        // 0x1a7184: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7180) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A7188u;
label_1a7188:
    // 0x1a7188: 0x8f889bc4  lw          $t0, -0x643C($gp)
    ctx->pc = 0x1a7188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941636)));
    // 0x1a718c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a718cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7190: 0x808a01b8  lb          $t2, 0x1B8($a0)
    ctx->pc = 0x1a7190u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 440)));
    // 0x1a7194: 0x8d080010  lw          $t0, 0x10($t0)
    ctx->pc = 0x1a7194u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1a7198: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a7198u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a719c: 0xa48c0  sll         $t1, $t2, 3
    ctx->pc = 0x1a719cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 10), 3));
    // 0x1a71a0: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x1a71a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x1a71a4: 0x948c0  sll         $t1, $t1, 3
    ctx->pc = 0x1a71a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x1a71a8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a71a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a71ac: 0x1094021  addu        $t0, $t0, $t1
    ctx->pc = 0x1a71acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x1a71b0: 0xc4a30000  lwc1        $f3, 0x0($a1)
    ctx->pc = 0x1a71b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a71b4: 0xc501003c  lwc1        $f1, 0x3C($t0)
    ctx->pc = 0x1a71b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a71b8: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a71b8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a71bc: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a71bcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a71c0: 0xc5010040  lwc1        $f1, 0x40($t0)
    ctx->pc = 0x1a71c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 8), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a71c4: 0xc4a30008  lwc1        $f3, 0x8($a1)
    ctx->pc = 0x1a71c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1a71c8: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x1a71c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1a71cc: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a71ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a71d0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a71d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a71d4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a71d4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a71d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1A71D8u;
    {
        const bool branch_taken_0x1a71d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A71D8u;
        // 0x1a71dc: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a71d8) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A71E0u;
label_1a71e0:
    // 0x1a71e0: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a71e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a71e4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a71e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a71e8: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a71e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a71ec: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a71ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a71f0: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a71f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a71f4: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1a71f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a71f8: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a71f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a71fc: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a71fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7200: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1a7200u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1a7204: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A7204u;
    {
        const bool branch_taken_0x1a7204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7204u;
        // 0x1a7208: 0xe4c1000c  swc1        $f1, 0xC($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7204) {
            ctx->pc = 0x1A7230u;
            goto label_1a7230;
        }
    }
    ctx->pc = 0x1A720Cu;
    // 0x1a720c: 0x0  nop
    ctx->pc = 0x1a720cu;
    // NOP
label_1a7210:
    // 0x1a7210: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7214: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a7214u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a7218: 0xc4a10000  lwc1        $f1, 0x0($a1)
    ctx->pc = 0x1a7218u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a721c: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a721cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a7220: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x1a7220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7224: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a7224u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a7228: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x1a7228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a722c: 0xe4c1000c  swc1        $f1, 0xC($a2)
    ctx->pc = 0x1a722cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
label_1a7230:
    // 0x1a7230: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1a7230u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1a7234: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x1a7234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7238: 0x28e80013  slti        $t0, $a3, 0x13
    ctx->pc = 0x1a7238u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x1a723c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1a723cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1a7240: 0xe4c10000  swc1        $f1, 0x0($a2)
    ctx->pc = 0x1a7240u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x1a7244: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x1a7244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7248: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1a7248u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1a724c: 0xe4c10004  swc1        $f1, 0x4($a2)
    ctx->pc = 0x1a724cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 4), bits); }
    // 0x1a7250: 0xc4c10008  lwc1        $f1, 0x8($a2)
    ctx->pc = 0x1a7250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7254: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1a7254u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1a7258: 0xe4c10008  swc1        $f1, 0x8($a2)
    ctx->pc = 0x1a7258u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
    // 0x1a725c: 0xc4c1000c  lwc1        $f1, 0xC($a2)
    ctx->pc = 0x1a725cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1a7260: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1a7260u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1a7264: 0x0  nop
    ctx->pc = 0x1a7264u;
    // NOP
    // 0x1a7268: 0xe4c1000c  swc1        $f1, 0xC($a2)
    ctx->pc = 0x1a7268u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 12), bits); }
    // 0x1a726c: 0x1500fefe  bnez        $t0, . + 4 + (-0x102 << 2)
    ctx->pc = 0x1A726Cu;
    {
        const bool branch_taken_0x1a726c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A726Cu;
        // 0x1a7270: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a726c) {
            ctx->pc = 0x1A6E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a6e68;
        }
    }
    ctx->pc = 0x1A7274u;
    // 0x1a7274: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A727Cu;
    // 0x1a727c: 0x0  nop
    ctx->pc = 0x1a727cu;
    // NOP
    ctx->pc = 0x1a7280u;
}
