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

// Function: sub_0034F250
// Address: 0x34f250 - 0x34f430
void sub_0034F250_0x34f250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F250_0x34f250");
#endif

    switch (ctx->pc) {
        case 0x34f288u: goto label_34f288;
        case 0x34f294u: goto label_34f294;
        case 0x34f29cu: goto label_34f29c;
        case 0x34f2a0u: goto label_34f2a0;
        case 0x34f2d8u: goto label_34f2d8;
        case 0x34f2e0u: goto label_34f2e0;
        case 0x34f2f8u: goto label_34f2f8;
        case 0x34f300u: goto label_34f300;
        case 0x34f318u: goto label_34f318;
        case 0x34f330u: goto label_34f330;
        case 0x34f368u: goto label_34f368;
        case 0x34f378u: goto label_34f378;
        case 0x34f380u: goto label_34f380;
        case 0x34f38cu: goto label_34f38c;
        case 0x34f398u: goto label_34f398;
        case 0x34f3a4u: goto label_34f3a4;
        case 0x34f3b0u: goto label_34f3b0;
        case 0x34f3d8u: goto label_34f3d8;
        case 0x34f3e8u: goto label_34f3e8;
        case 0x34f3f4u: goto label_34f3f4;
        default: break;
    }

    ctx->pc = 0x34f250u;

    // 0x34f250: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x34f250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x34f254: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x34f254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x34f258: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34f258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34f25c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34f25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34f260: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x34f260u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f264: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34f264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34f268: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x34f268u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f26c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34f26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34f270: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x34f270u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x34f274: 0x2a210021  slti        $at, $s1, 0x21
    ctx->pc = 0x34f274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x34f278: 0x10200063  beqz        $at, . + 4 + (0x63 << 2)
    ctx->pc = 0x34F278u;
    {
        const bool branch_taken_0x34f278 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F278u;
        // 0x34f27c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f278) {
            ctx->pc = 0x34F408u;
            goto label_34f408;
        }
    }
    ctx->pc = 0x34F280u;
    // 0x34f280: 0xc0ae0d0  jal         func_2B8340
    ctx->pc = 0x34F280u;
    SET_GPR_U32(ctx, 31, 0x34F288u);
    ctx->pc = 0x34F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F280u;
    // 0x34f284: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8340u, 0x34F280u, 0x34F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F288u;
label_34f288:
    // 0x34f288: 0x11182a  slt         $v1, $zero, $s1
    ctx->pc = 0x34f288u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x34f28c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x34F28Cu;
    {
        const bool branch_taken_0x34f28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F28Cu;
        // 0x34f290: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f28c) {
            ctx->pc = 0x34F29Cu;
            goto label_34f29c;
        }
    }
    ctx->pc = 0x34F294u;
label_34f294:
    // 0x34f294: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x34F294u;
    {
        const bool branch_taken_0x34f294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f294) {
            ctx->pc = 0x34F408u;
            goto label_34f408;
        }
    }
    ctx->pc = 0x34F29Cu;
label_34f29c:
    // 0x34f29c: 0x27b00071  addiu       $s0, $sp, 0x71
    ctx->pc = 0x34f29cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 113));
label_34f2a0:
    // 0x34f2a0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x34f2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x34f2a4: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x34f2a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x34f2a8: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x34f2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x34f2ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34f2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34f2b0: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x34f2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x34f2b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34f2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34f2b8: 0xa2600010  sb          $zero, 0x10($s3)
    ctx->pc = 0x34f2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f2bc: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x34f2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f2c0: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x34f2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
    // 0x34f2c4: 0xa2600011  sb          $zero, 0x11($s3)
    ctx->pc = 0x34f2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f2c8: 0xa2600012  sb          $zero, 0x12($s3)
    ctx->pc = 0x34f2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f2cc: 0xa2600013  sb          $zero, 0x13($s3)
    ctx->pc = 0x34f2ccu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x34f2d0: 0xc224b0c  jal         func_892C30
    ctx->pc = 0x34F2D0u;
    SET_GPR_U32(ctx, 31, 0x34F2D8u);
    ctx->pc = 0x34F2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F2D0u;
    // 0x34f2d4: 0xa2600014  sb          $zero, 0x14($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x892C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x892C30u, 0x34F2D0u, 0x34F2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F2D8u;
label_34f2d8:
    // 0x34f2d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x34F2D8u;
    {
        const bool branch_taken_0x34f2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f2d8) {
            ctx->pc = 0x34F2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F2D8u;
            // 0x34f2dc: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F2F8u;
            goto label_34f2f8;
        }
    }
    ctx->pc = 0x34F2E0u;
label_34f2e0:
    // 0x34f2e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x34f2e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x34f2e4: 0x251182a  slt         $v1, $s2, $s1
    ctx->pc = 0x34f2e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x34f2e8: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x34F2E8u;
    {
        const bool branch_taken_0x34f2e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34F2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F2E8u;
        // 0x34f2ec: 0x26730018  addiu       $s3, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f2e8) {
            ctx->pc = 0x34F2A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f2a0;
        }
    }
    ctx->pc = 0x34F2F0u;
    // 0x34f2f0: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x34F2F0u;
    {
        const bool branch_taken_0x34f2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f2f0) {
            ctx->pc = 0x34F294u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f294;
        }
    }
    ctx->pc = 0x34F2F8u;
label_34f2f8:
    // 0x34f2f8: 0xc0ad578  jal         func_2B55E0
    ctx->pc = 0x34F2F8u;
    SET_GPR_U32(ctx, 31, 0x34F300u);
    ctx->pc = 0x34F2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F2F8u;
    // 0x34f2fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B55E0u, 0x34F2F8u, 0x34F300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F300u;
label_34f300:
    // 0x34f300: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x34f300u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x34f304: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34f304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f308: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x34f308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34f30c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x34f30cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x34f310: 0xc0ad578  jal         func_2B55E0
    ctx->pc = 0x34F310u;
    SET_GPR_U32(ctx, 31, 0x34F318u);
    ctx->pc = 0x34F314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F310u;
    // 0x34f314: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B55E0u, 0x34F310u, 0x34F318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F318u;
label_34f318:
    // 0x34f318: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x34f318u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x34f31c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34f31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f320: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34f320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34f324: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x34f324u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x34f328: 0xc0ad578  jal         func_2B55E0
    ctx->pc = 0x34F328u;
    SET_GPR_U32(ctx, 31, 0x34F330u);
    ctx->pc = 0x34F32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F328u;
    // 0x34f32c: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B55E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B55E0u, 0x34F328u, 0x34F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F330u;
label_34f330:
    // 0x34f330: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x34f330u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x34f334: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x34f334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x34f338: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x34f338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f33c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x34f33cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x34f340: 0x0  nop
    ctx->pc = 0x34f340u;
    // NOP
    // 0x34f344: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x34f344u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x34f348: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x34f348u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34f34c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x34f34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x34f350: 0x2173e  dsrl32      $v0, $v0, 28
    ctx->pc = 0x34f350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 28));
    // 0x34f354: 0xa2620010  sb          $v0, 0x10($s3)
    ctx->pc = 0x34f354u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x34f358: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x34f358u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x34f35c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x34f35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x34f360: 0xc0a111c  jal         func_284470
    ctx->pc = 0x34F360u;
    SET_GPR_U32(ctx, 31, 0x34F368u);
    ctx->pc = 0x34F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F360u;
    // 0x34f364: 0x2373e  dsrl32      $a2, $v0, 28 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x284470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x284470u, 0x34F360u, 0x34F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F368u;
label_34f368:
    // 0x34f368: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x34f368u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
    // 0x34f36c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34f36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f370: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x34F370u;
    SET_GPR_U32(ctx, 31, 0x34F378u);
    ctx->pc = 0x34F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F370u;
    // 0x34f374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x34F370u, 0x34F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F378u;
label_34f378:
    // 0x34f378: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x34F378u;
    {
        const bool branch_taken_0x34f378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f378) {
            ctx->pc = 0x34F3C8u;
            goto label_34f3c8;
        }
    }
    ctx->pc = 0x34F380u;
label_34f380:
    // 0x34f380: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34f380u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f384: 0xc0ad534  jal         func_2B54D0
    ctx->pc = 0x34F384u;
    SET_GPR_U32(ctx, 31, 0x34F38Cu);
    ctx->pc = 0x34F388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F384u;
    // 0x34f388: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B54D0u, 0x34F384u, 0x34F38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F38Cu;
label_34f38c:
    // 0x34f38c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x34F38Cu;
    {
        const bool branch_taken_0x34f38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f38c) {
            ctx->pc = 0x34F3D8u;
            goto label_34f3d8;
        }
    }
    ctx->pc = 0x34F394u;
    // 0x34f394: 0x0  nop
    ctx->pc = 0x34f394u;
    // NOP
label_34f398:
    // 0x34f398: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34f398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f39c: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x34F39Cu;
    SET_GPR_U32(ctx, 31, 0x34F3A4u);
    ctx->pc = 0x34F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F39Cu;
    // 0x34f3a0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x34F39Cu, 0x34F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F3A4u;
label_34f3a4:
    // 0x34f3a4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x34F3A4u;
    {
        const bool branch_taken_0x34f3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f3a4) {
            ctx->pc = 0x34F3E8u;
            goto label_34f3e8;
        }
    }
    ctx->pc = 0x34F3ACu;
    // 0x34f3ac: 0x0  nop
    ctx->pc = 0x34f3acu;
    // NOP
label_34f3b0:
    // 0x34f3b0: 0x92630011  lbu         $v1, 0x11($s3)
    ctx->pc = 0x34f3b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x34f3b4: 0xa2630013  sb          $v1, 0x13($s3)
    ctx->pc = 0x34f3b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 3));
    // 0x34f3b8: 0x92630012  lbu         $v1, 0x12($s3)
    ctx->pc = 0x34f3b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x34f3bc: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x34F3BCu;
    {
        const bool branch_taken_0x34f3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3BCu;
        // 0x34f3c0: 0xa2630014  sb          $v1, 0x14($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 20), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f3bc) {
            ctx->pc = 0x34F2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f2e0;
        }
    }
    ctx->pc = 0x34F3C4u;
    // 0x34f3c4: 0x0  nop
    ctx->pc = 0x34f3c4u;
    // NOP
label_34f3c8:
    // 0x34f3c8: 0x92620011  lbu         $v0, 0x11($s3)
    ctx->pc = 0x34f3c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x34f3cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34f3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34f3d0: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x34F3D0u;
    {
        const bool branch_taken_0x34f3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3D0u;
        // 0x34f3d4: 0xa2620011  sb          $v0, 0x11($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 17), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f3d0) {
            ctx->pc = 0x34F380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f380;
        }
    }
    ctx->pc = 0x34F3D8u;
label_34f3d8:
    // 0x34f3d8: 0x92620012  lbu         $v0, 0x12($s3)
    ctx->pc = 0x34f3d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x34f3dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x34f3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x34f3e0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x34F3E0u;
    {
        const bool branch_taken_0x34f3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34F3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F3E0u;
        // 0x34f3e4: 0xa2620012  sb          $v0, 0x12($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34f3e0) {
            ctx->pc = 0x34F398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f398;
        }
    }
    ctx->pc = 0x34F3E8u;
label_34f3e8:
    // 0x34f3e8: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x34f3e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x34f3ec: 0xc0a1e70  jal         func_2879C0
    ctx->pc = 0x34F3ECu;
    SET_GPR_U32(ctx, 31, 0x34F3F4u);
    ctx->pc = 0x34F3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F3ECu;
    // 0x34f3f0: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2879C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2879C0u, 0x34F3ECu, 0x34F3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F3F4u;
label_34f3f4:
    // 0x34f3f4: 0x1040ffba  beqz        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x34F3F4u;
    {
        const bool branch_taken_0x34f3f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f3f4) {
            ctx->pc = 0x34F2E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f2e0;
        }
    }
    ctx->pc = 0x34F3FCu;
    // 0x34f3fc: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x34F3FCu;
    {
        const bool branch_taken_0x34f3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34f3fc) {
            ctx->pc = 0x34F3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34f3b0;
        }
    }
    ctx->pc = 0x34F404u;
    // 0x34f404: 0x0  nop
    ctx->pc = 0x34f404u;
    // NOP
label_34f408:
    // 0x34f408: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x34f408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34f40c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34f40cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34f410: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34f410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34f414: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34f414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34f418: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34f418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34f41c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34f41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34f420: 0x3e00008  jr          $ra
    ctx->pc = 0x34F420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F420u;
        // 0x34f424: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F428u;
    // 0x34f428: 0x0  nop
    ctx->pc = 0x34f428u;
    // NOP
    // 0x34f42c: 0x0  nop
    ctx->pc = 0x34f42cu;
    // NOP
    ctx->pc = 0x34f430u;
}
