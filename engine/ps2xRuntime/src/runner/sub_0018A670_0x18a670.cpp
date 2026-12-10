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

// Function: sub_0018A670
// Address: 0x18a670 - 0x18a8a0
void sub_0018A670_0x18a670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A670_0x18a670");
#endif

    switch (ctx->pc) {
        case 0x18a694u: goto label_18a694;
        case 0x18a6b8u: goto label_18a6b8;
        case 0x18a6c8u: goto label_18a6c8;
        case 0x18a6e8u: goto label_18a6e8;
        case 0x18a70cu: goto label_18a70c;
        case 0x18a718u: goto label_18a718;
        case 0x18a738u: goto label_18a738;
        case 0x18a740u: goto label_18a740;
        case 0x18a7d8u: goto label_18a7d8;
        case 0x18a7e4u: goto label_18a7e4;
        default: break;
    }

    ctx->pc = 0x18a670u;

    // 0x18a670: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x18a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x18a674: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x18a674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a678: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18a678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18a67c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18a680: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x18a680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x18a684: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18a688: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18a688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18a68c: 0xc061064  jal         func_184190
    ctx->pc = 0x18A68Cu;
    SET_GPR_U32(ctx, 31, 0x18A694u);
    ctx->pc = 0x18A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A68Cu;
    // 0x18a690: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184190u, 0x18A68Cu, 0x18A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A694u;
label_18a694:
    // 0x18a694: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18a694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a698: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a69c: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x18a69cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x18a6a0: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966432)));
    // 0x18a6a4: 0x8c53337c  lw          $s3, 0x337C($v0)
    ctx->pc = 0x18a6a4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 13180)));
    // 0x18a6a8: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x18A6A8u;
    {
        const bool branch_taken_0x18a6a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6A8u;
        // 0x18a6ac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a6a8) {
            ctx->pc = 0x18A6E0u;
            goto label_18a6e0;
        }
    }
    ctx->pc = 0x18A6B0u;
    // 0x18a6b0: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x18a6b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x18a6b4: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x18a6b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_18a6b8:
    // 0x18a6b8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x18a6b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x18a6bc: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x18A6BCu;
    {
        const bool branch_taken_0x18a6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a6bc) {
            ctx->pc = 0x18A6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A6BCu;
            // 0x18a6c0: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A738u;
            goto label_18a738;
        }
    }
    ctx->pc = 0x18A6C4u;
    // 0x18a6c4: 0x0  nop
    ctx->pc = 0x18a6c4u;
    // NOP
label_18a6c8:
    // 0x18a6c8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x18a6c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x18a6cc: 0x292102a  slt         $v0, $s4, $s2
    ctx->pc = 0x18a6ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x18a6d0: 0x26730448  addiu       $s3, $s3, 0x448
    ctx->pc = 0x18a6d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1096));
    // 0x18a6d4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x18A6D4u;
    {
        const bool branch_taken_0x18a6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a6d4) {
            ctx->pc = 0x18A6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a6b8;
        }
    }
    ctx->pc = 0x18A6DCu;
    // 0x18a6dc: 0x0  nop
    ctx->pc = 0x18a6dcu;
    // NOP
label_18a6e0:
    // 0x18a6e0: 0xc061064  jal         func_184190
    ctx->pc = 0x18A6E0u;
    SET_GPR_U32(ctx, 31, 0x18A6E8u);
    ctx->pc = 0x18A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A6E0u;
    // 0x18a6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184190u, 0x18A6E0u, 0x18A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A6E8u;
label_18a6e8:
    // 0x18a6e8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a6ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x18a6ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a6f0: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a6f4: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x18a6f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x18a6f8: 0x8c743380  lw          $s4, 0x3380($v1)
    ctx->pc = 0x18a6f8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 13184)));
    // 0x18a6fc: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x18A6FCu;
    {
        const bool branch_taken_0x18a6fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A6FCu;
        // 0x18a700: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a6fc) {
            ctx->pc = 0x18A730u;
            goto label_18a730;
        }
    }
    ctx->pc = 0x18A704u;
    // 0x18a704: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x18a704u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x18a708: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x18a708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_18a70c:
    // 0x18a70c: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x18a70cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x18a710: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x18A710u;
    {
        const bool branch_taken_0x18a710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a710) {
            ctx->pc = 0x18A7D8u;
            goto label_18a7d8;
        }
    }
    ctx->pc = 0x18A718u;
label_18a718:
    // 0x18a718: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x18a718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18a71c: 0x272182a  slt         $v1, $s3, $s2
    ctx->pc = 0x18a71cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x18a720: 0x26940448  addiu       $s4, $s4, 0x448
    ctx->pc = 0x18a720u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1096));
    // 0x18a724: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x18A724u;
    {
        const bool branch_taken_0x18a724 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a724) {
            ctx->pc = 0x18A70Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a70c;
        }
    }
    ctx->pc = 0x18A72Cu;
    // 0x18a72c: 0x0  nop
    ctx->pc = 0x18a72cu;
    // NOP
label_18a730:
    // 0x18a730: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x18A730u;
    {
        const bool branch_taken_0x18a730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18a730) {
            ctx->pc = 0x18A880u;
            goto label_18a880;
        }
    }
    ctx->pc = 0x18A738u;
label_18a738:
    // 0x18a738: 0xc061038  jal         func_1840E0
    ctx->pc = 0x18A738u;
    SET_GPR_U32(ctx, 31, 0x18A740u);
    ctx->pc = 0x18A73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A738u;
    // 0x18a73c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1840E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1840E0u, 0x18A738u, 0x18A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A740u;
label_18a740:
    // 0x18a740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a744: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x18a744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18a748: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x18a748u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18a74c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18a74cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18a750: 0xa2600001  sb          $zero, 0x1($s3)
    ctx->pc = 0x18a750u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a754: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x18a754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x18a758: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x18a758u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a75c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x18a75cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x18a760: 0xa2600003  sb          $zero, 0x3($s3)
    ctx->pc = 0x18a760u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a764: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18a764u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18a768: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x18a768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a76c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a770: 0x3c023fb3  lui         $v0, 0x3FB3
    ctx->pc = 0x18a770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16307 << 16));
    // 0x18a774: 0x34453333  ori         $a1, $v0, 0x3333
    ctx->pc = 0x18a774u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x18a778: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18a778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x18a77c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a77cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a780: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x18a780u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x18a784: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x18a784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a788: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18a788u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18a78c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a78cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a790: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x18a790u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x18a794: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18a794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a798: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a798u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a79c: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x18a79cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x18a7a0: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x18a7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
    // 0x18a7a4: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x18a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
    // 0x18a7a8: 0xae600010  sw          $zero, 0x10($s3)
    ctx->pc = 0x18a7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 0));
    // 0x18a7ac: 0xae65001c  sw          $a1, 0x1C($s3)
    ctx->pc = 0x18a7acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 5));
    // 0x18a7b0: 0x8c84fca0  lw          $a0, -0x360($a0)
    ctx->pc = 0x18a7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a7b4: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x18a7b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a7b8: 0xe660002c  swc1        $f0, 0x2C($s3)
    ctx->pc = 0x18a7b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 44), bits); }
    // 0x18a7bc: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a7c0: 0xc4600010  lwc1        $f0, 0x10($v1)
    ctx->pc = 0x18a7c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a7c4: 0xe6600024  swc1        $f0, 0x24($s3)
    ctx->pc = 0x18a7c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 36), bits); }
    // 0x18a7c8: 0x8c42fca0  lw          $v0, -0x360($v0)
    ctx->pc = 0x18a7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a7cc: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x18a7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a7d0: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x18A7D0u;
    {
        const bool branch_taken_0x18a7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A7D0u;
        // 0x18a7d4: 0xe6600028  swc1        $f0, 0x28($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a7d0) {
            ctx->pc = 0x18A6C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a6c8;
        }
    }
    ctx->pc = 0x18A7D8u;
label_18a7d8:
    // 0x18a7d8: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x18a7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x18a7dc: 0xc061038  jal         func_1840E0
    ctx->pc = 0x18A7DCu;
    SET_GPR_U32(ctx, 31, 0x18A7E4u);
    ctx->pc = 0x18A7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A7DCu;
    // 0x18a7e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1840E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1840E0u, 0x18A7DCu, 0x18A7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A7E4u;
label_18a7e4:
    // 0x18a7e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18a7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a7e8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x18a7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18a7ec: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x18a7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x18a7f0: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x18a7f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x18a7f4: 0xa2800001  sb          $zero, 0x1($s4)
    ctx->pc = 0x18a7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a7f8: 0x3c033c23  lui         $v1, 0x3C23
    ctx->pc = 0x18a7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15395 << 16));
    // 0x18a7fc: 0xa2840002  sb          $a0, 0x2($s4)
    ctx->pc = 0x18a7fcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x18a800: 0x3463d70a  ori         $v1, $v1, 0xD70A
    ctx->pc = 0x18a800u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)55050);
    // 0x18a804: 0xa2800003  sb          $zero, 0x3($s4)
    ctx->pc = 0x18a804u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18a808: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18a808u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18a80c: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x18a80cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a810: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x18a810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18a814: 0x3c033fb3  lui         $v1, 0x3FB3
    ctx->pc = 0x18a814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16307 << 16));
    // 0x18a818: 0x34663333  ori         $a2, $v1, 0x3333
    ctx->pc = 0x18a818u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)13107);
    // 0x18a81c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18a81cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x18a820: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a820u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a824: 0xe6800004  swc1        $f0, 0x4($s4)
    ctx->pc = 0x18a824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x18a828: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x18a828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a82c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18a82cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18a830: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a830u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a834: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x18a834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x18a838: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x18a838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a83c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18a83cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18a840: 0xe680000c  swc1        $f0, 0xC($s4)
    ctx->pc = 0x18a840u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 12), bits); }
    // 0x18a844: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x18a844u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
    // 0x18a848: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x18a848u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
    // 0x18a84c: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x18a84cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
    // 0x18a850: 0xae86001c  sw          $a2, 0x1C($s4)
    ctx->pc = 0x18a850u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 6));
    // 0x18a854: 0x8ca5fca0  lw          $a1, -0x360($a1)
    ctx->pc = 0x18a854u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a858: 0xc4a00018  lwc1        $f0, 0x18($a1)
    ctx->pc = 0x18a858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a85c: 0xe680002c  swc1        $f0, 0x2C($s4)
    ctx->pc = 0x18a85cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 44), bits); }
    // 0x18a860: 0x8c84fca0  lw          $a0, -0x360($a0)
    ctx->pc = 0x18a860u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a864: 0xc4800010  lwc1        $f0, 0x10($a0)
    ctx->pc = 0x18a864u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a868: 0xe6800024  swc1        $f0, 0x24($s4)
    ctx->pc = 0x18a868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 36), bits); }
    // 0x18a86c: 0x8c63fca0  lw          $v1, -0x360($v1)
    ctx->pc = 0x18a86cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCA0u));
    // 0x18a870: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x18a870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18a874: 0x1000ffa8  b           . + 4 + (-0x58 << 2)
    ctx->pc = 0x18A874u;
    {
        const bool branch_taken_0x18a874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A874u;
        // 0x18a878: 0xe6800028  swc1        $f0, 0x28($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a874) {
            ctx->pc = 0x18A718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18a718;
        }
    }
    ctx->pc = 0x18A87Cu;
    // 0x18a87c: 0x0  nop
    ctx->pc = 0x18a87cu;
    // NOP
label_18a880:
    // 0x18a880: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18a880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18a884: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18a884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a888: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x18a888u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a88c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18a88cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a890: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18a890u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a894: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18a894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a898: 0x3e00008  jr          $ra
    ctx->pc = 0x18A898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A898u;
        // 0x18a89c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A8A0u;
}
