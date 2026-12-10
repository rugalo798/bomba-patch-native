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

// Function: sub_0030D630
// Address: 0x30d630 - 0x30d7e0
void sub_0030D630_0x30d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030D630_0x30d630");
#endif

    switch (ctx->pc) {
        case 0x30d65cu: goto label_30d65c;
        case 0x30d668u: goto label_30d668;
        case 0x30d674u: goto label_30d674;
        case 0x30d688u: goto label_30d688;
        case 0x30d6b0u: goto label_30d6b0;
        case 0x30d6f8u: goto label_30d6f8;
        case 0x30d718u: goto label_30d718;
        case 0x30d720u: goto label_30d720;
        case 0x30d728u: goto label_30d728;
        case 0x30d734u: goto label_30d734;
        case 0x30d73cu: goto label_30d73c;
        case 0x30d768u: goto label_30d768;
        case 0x30d778u: goto label_30d778;
        case 0x30d788u: goto label_30d788;
        case 0x30d794u: goto label_30d794;
        case 0x30d79cu: goto label_30d79c;
        case 0x30d7a4u: goto label_30d7a4;
        case 0x30d7b0u: goto label_30d7b0;
        case 0x30d7c4u: goto label_30d7c4;
        default: break;
    }

    ctx->pc = 0x30d630u;

    // 0x30d630: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x30d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x30d634: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x30d634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x30d638: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30d63c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30d63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30d640: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30d644: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30d644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d648: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30d64c: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x30d64cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30d650: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x30d650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d654: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30D654u;
    SET_GPR_U32(ctx, 31, 0x30D65Cu);
    ctx->pc = 0x30D658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D654u;
    // 0x30d658: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30D654u, 0x30D65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D65Cu;
label_30d65c:
    // 0x30d65c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x30d65cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x30d660: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30D660u;
    SET_GPR_U32(ctx, 31, 0x30D668u);
    ctx->pc = 0x30D664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D660u;
    // 0x30d664: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30D660u, 0x30D668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D668u;
label_30d668:
    // 0x30d668: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x30d668u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x30d66c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x30D66Cu;
    SET_GPR_U32(ctx, 31, 0x30D674u);
    ctx->pc = 0x30D670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D66Cu;
    // 0x30d670: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x30D66Cu, 0x30D674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D674u;
label_30d674:
    // 0x30d674: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x30d674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x30d678: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x30D678u;
    {
        const bool branch_taken_0x30d678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d678) {
            ctx->pc = 0x30D794u;
            goto label_30d794;
        }
    }
    ctx->pc = 0x30D680u;
    // 0x30d680: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x30D680u;
    SET_GPR_U32(ctx, 31, 0x30D688u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x30D680u, 0x30D688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D688u;
label_30d688:
    // 0x30d688: 0x14400042  bnez        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x30D688u;
    {
        const bool branch_taken_0x30d688 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d688) {
            ctx->pc = 0x30D794u;
            goto label_30d794;
        }
    }
    ctx->pc = 0x30D690u;
    // 0x30d690: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x30d690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x30d694: 0x27b3005c  addiu       $s3, $sp, 0x5C
    ctx->pc = 0x30d694u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x30d698: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x30d698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x30d69c: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x30d69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x30d6a0: 0x92460030  lbu         $a2, 0x30($s2)
    ctx->pc = 0x30d6a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x30d6a4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x30d6a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d6a8: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30D6A8u;
    SET_GPR_U32(ctx, 31, 0x30D6B0u);
    ctx->pc = 0x30D6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D6A8u;
    // 0x30d6ac: 0x628023  subu        $s0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30D6A8u, 0x30D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D6B0u;
label_30d6b0:
    // 0x30d6b0: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x30d6b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30d6b4: 0x3c024a10  lui         $v0, 0x4A10
    ctx->pc = 0x30d6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18960 << 16));
    // 0x30d6b8: 0xc6220070  lwc1        $f2, 0x70($s1)
    ctx->pc = 0x30d6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x30d6bc: 0xc7a30058  lwc1        $f3, 0x58($sp)
    ctx->pc = 0x30d6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x30d6c0: 0xc624006c  lwc1        $f4, 0x6C($s1)
    ctx->pc = 0x30d6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x30d6c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30d6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30d6c8: 0x0  nop
    ctx->pc = 0x30d6c8u;
    // NOP
    // 0x30d6cc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x30d6ccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x30d6d0: 0x460320c1  sub.s       $f3, $f4, $f3
    ctx->pc = 0x30d6d0u;
    ctx->f[3] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x30d6d4: 0x4601081a  mula.s      $f1, $f1
    ctx->pc = 0x30d6d4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[1]));
    // 0x30d6d8: 0x4603185c  madd.s      $f1, $f3, $f3
    ctx->pc = 0x30d6d8u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[3]));
    // 0x30d6dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30d6dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30d6e0: 0x4502000d  bc1fl       . + 4 + (0xD << 2)
    ctx->pc = 0x30D6E0u;
    {
        const bool branch_taken_0x30d6e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30d6e0) {
            ctx->pc = 0x30D6E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D6E0u;
            // 0x30d6e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D718u;
            goto label_30d718;
        }
    }
    ctx->pc = 0x30D6E8u;
    // 0x30d6e8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x30d6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x30d6ec: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x30d6ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x30d6f0: 0xc0c9160  jal         func_324580
    ctx->pc = 0x30D6F0u;
    SET_GPR_U32(ctx, 31, 0x30D6F8u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x30D6F0u, 0x30D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D6F8u;
label_30d6f8:
    // 0x30d6f8: 0x50982a  slt         $s3, $v0, $s0
    ctx->pc = 0x30d6f8u;
    SET_GPR_U64(ctx, 19, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x30d6fc: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x30d6fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x30d700: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30D700u;
    {
        const bool branch_taken_0x30d700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d700) {
            ctx->pc = 0x30D728u;
            goto label_30d728;
        }
    }
    ctx->pc = 0x30D708u;
    // 0x30d708: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x30D708u;
    {
        const bool branch_taken_0x30d708 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d708) {
            ctx->pc = 0x30D728u;
            goto label_30d728;
        }
    }
    ctx->pc = 0x30D710u;
    // 0x30d710: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x30D710u;
    {
        const bool branch_taken_0x30d710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D710u;
        // 0x30d714: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d710) {
            ctx->pc = 0x30D7C4u;
            goto label_30d7c4;
        }
    }
    ctx->pc = 0x30D718u;
label_30d718:
    // 0x30d718: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30D718u;
    SET_GPR_U32(ctx, 31, 0x30D720u);
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30D718u, 0x30D720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D720u;
label_30d720:
    // 0x30d720: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x30D720u;
    {
        const bool branch_taken_0x30d720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D720u;
        // 0x30d724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d720) {
            ctx->pc = 0x30D7C4u;
            goto label_30d7c4;
        }
    }
    ctx->pc = 0x30D728u;
label_30d728:
    // 0x30d728: 0x26240074  addiu       $a0, $s1, 0x74
    ctx->pc = 0x30d728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x30d72c: 0xc0c931c  jal         func_324C70
    ctx->pc = 0x30D72Cu;
    SET_GPR_U32(ctx, 31, 0x30D734u);
    ctx->pc = 0x30D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D72Cu;
    // 0x30d730: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C70u, 0x30D72Cu, 0x30D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D734u;
label_30d734:
    // 0x30d734: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x30D734u;
    {
        const bool branch_taken_0x30d734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d734) {
            ctx->pc = 0x30D738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D734u;
            // 0x30d738: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D7A4u;
            goto label_30d7a4;
        }
    }
    ctx->pc = 0x30D73Cu;
label_30d73c:
    // 0x30d73c: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x30D73Cu;
    {
        const bool branch_taken_0x30d73c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d73c) {
            ctx->pc = 0x30D748u;
            goto label_30d748;
        }
    }
    ctx->pc = 0x30D744u;
    // 0x30d744: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x30d744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30d748:
    // 0x30d748: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x30d748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x30d74c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d750: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30d750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30d754: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30d754u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30d758: 0x24a5d4f0  addiu       $a1, $a1, -0x2B10
    ctx->pc = 0x30d758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956272));
    // 0x30d75c: 0x3444000e  ori         $a0, $v0, 0xE
    ctx->pc = 0x30d75cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x30d760: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30D760u;
    SET_GPR_U32(ctx, 31, 0x30D768u);
    ctx->pc = 0x30D764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D760u;
    // 0x30d764: 0x24e72810  addiu       $a3, $a3, 0x2810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30D760u, 0x30D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D768u;
label_30d768:
    // 0x30d768: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30d768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d76c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30d76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d770: 0xc0c717c  jal         func_31C5F0
    ctx->pc = 0x30D770u;
    SET_GPR_U32(ctx, 31, 0x30D778u);
    ctx->pc = 0x30D774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D770u;
    // 0x30d774: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5F0u, 0x30D770u, 0x30D778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D778u;
label_30d778:
    // 0x30d778: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x30d778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d77c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d780: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x30D780u;
    SET_GPR_U32(ctx, 31, 0x30D788u);
    ctx->pc = 0x30D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D780u;
    // 0x30d784: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x30D780u, 0x30D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D788u;
label_30d788:
    // 0x30d788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30d788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d78c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x30D78Cu;
    SET_GPR_U32(ctx, 31, 0x30D794u);
    ctx->pc = 0x30D790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D78Cu;
    // 0x30d790: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x30D78Cu, 0x30D794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D794u;
label_30d794:
    // 0x30d794: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30D794u;
    SET_GPR_U32(ctx, 31, 0x30D79Cu);
    ctx->pc = 0x30D798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D794u;
    // 0x30d798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30D794u, 0x30D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D79Cu;
label_30d79c:
    // 0x30d79c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x30D79Cu;
    {
        const bool branch_taken_0x30d79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D79Cu;
        // 0x30d7a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d79c) {
            ctx->pc = 0x30D7C4u;
            goto label_30d7c4;
        }
    }
    ctx->pc = 0x30D7A4u;
label_30d7a4:
    // 0x30d7a4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x30d7a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x30d7a8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x30D7A8u;
    SET_GPR_U32(ctx, 31, 0x30D7B0u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x30D7A8u, 0x30D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D7B0u;
label_30d7b0:
    // 0x30d7b0: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x30d7b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x30d7b4: 0x1020ffe1  beqz        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x30D7B4u;
    {
        const bool branch_taken_0x30d7b4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d7b4) {
            ctx->pc = 0x30D73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30d73c;
        }
    }
    ctx->pc = 0x30D7BCu;
    // 0x30d7bc: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x30D7BCu;
    {
        const bool branch_taken_0x30d7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7BCu;
        // 0x30d7c0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d7bc) {
            ctx->pc = 0x30D73Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30d73c;
        }
    }
    ctx->pc = 0x30D7C4u;
label_30d7c4:
    // 0x30d7c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30d7c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30d7c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30d7c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30d7cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30d7ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30d7d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30d7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30d7d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30d7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30d7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x30D7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D7D8u;
        // 0x30d7dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D7E0u;
}
