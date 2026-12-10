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

// Function: sub_0026D320
// Address: 0x26d320 - 0x26d560
void sub_0026D320_0x26d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026D320_0x26d320");
#endif

    switch (ctx->pc) {
        case 0x26d330u: goto label_26d330;
        case 0x26d338u: goto label_26d338;
        case 0x26d3a8u: goto label_26d3a8;
        case 0x26d3b0u: goto label_26d3b0;
        case 0x26d3c8u: goto label_26d3c8;
        case 0x26d3e0u: goto label_26d3e0;
        case 0x26d3fcu: goto label_26d3fc;
        case 0x26d404u: goto label_26d404;
        case 0x26d430u: goto label_26d430;
        case 0x26d474u: goto label_26d474;
        case 0x26d498u: goto label_26d498;
        case 0x26d4b8u: goto label_26d4b8;
        case 0x26d4c0u: goto label_26d4c0;
        case 0x26d4d0u: goto label_26d4d0;
        case 0x26d4e0u: goto label_26d4e0;
        case 0x26d51cu: goto label_26d51c;
        case 0x26d540u: goto label_26d540;
        case 0x26d550u: goto label_26d550;
        case 0x26d530u: goto label_26d530;
        default: break;
    }

    ctx->pc = 0x26d320u;

    // 0x26d320: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26d320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26d324: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26d324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26d328: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26d32c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x26d32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26d330:
    // 0x26d330: 0xc09b468  jal         func_26D1A0
    ctx->pc = 0x26D330u;
    SET_GPR_U32(ctx, 31, 0x26D338u);
    ctx->pc = 0x26D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D330u;
    // 0x26d334: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x26D1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26D1A0u, 0x26D330u, 0x26D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D338u;
label_26d338:
    // 0x26d338: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x26d338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x26d33c: 0x2a030008  slti        $v1, $s0, 0x8
    ctx->pc = 0x26d33cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x26d340: 0x0  nop
    ctx->pc = 0x26d340u;
    // NOP
    // 0x26d344: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26D344u;
    {
        const bool branch_taken_0x26d344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26d344) {
            ctx->pc = 0x26D330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26d330;
        }
    }
    ctx->pc = 0x26D34Cu;
    // 0x26d34c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26d34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d350: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26d350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d354: 0x3e00008  jr          $ra
    ctx->pc = 0x26D354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D354u;
        // 0x26d358: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D35Cu;
    // 0x26d35c: 0x0  nop
    ctx->pc = 0x26d35cu;
    // NOP
    // 0x26d360: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26d360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26d364: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d364u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26d368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26d36c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26d36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26d370: 0x906517d2  lbu         $a1, 0x17D2($v1)
    ctx->pc = 0x26d370u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x5717D2u));
    // 0x26d374: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x26d374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26d378: 0x10a30020  beq         $a1, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x26D378u;
    {
        const bool branch_taken_0x26d378 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x26d378) {
            ctx->pc = 0x26D3FCu;
            goto label_26d3fc;
        }
    }
    ctx->pc = 0x26D380u;
    // 0x26d380: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x26d380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26d384: 0x10a30016  beq         $a1, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x26D384u;
    {
        const bool branch_taken_0x26d384 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x26d384) {
            ctx->pc = 0x26D3E0u;
            goto label_26d3e0;
        }
    }
    ctx->pc = 0x26D38Cu;
    // 0x26d38c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x26d38cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26d390: 0x10a4000d  beq         $a1, $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x26D390u;
    {
        const bool branch_taken_0x26d390 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x26d390) {
            ctx->pc = 0x26D3C8u;
            goto label_26d3c8;
        }
    }
    ctx->pc = 0x26D398u;
    // 0x26d398: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D398u;
    {
        const bool branch_taken_0x26d398 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d398) {
            ctx->pc = 0x26D3A8u;
            goto label_26d3a8;
        }
    }
    ctx->pc = 0x26D3A0u;
    // 0x26d3a0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x26D3A0u;
    {
        const bool branch_taken_0x26d3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D3A0u;
        // 0x26d3a4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d3a0) {
            ctx->pc = 0x26D4D4u;
            goto label_26d4d4;
        }
    }
    ctx->pc = 0x26D3A8u;
label_26d3a8:
    // 0x26d3a8: 0xc2bc164  jal         func_AF0590
    ctx->pc = 0x26D3A8u;
    SET_GPR_U32(ctx, 31, 0x26D3B0u);
    ctx->pc = 0xAF0590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF0590u, 0x26D3A8u, 0x26D3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D3B0u;
label_26d3b0:
    // 0x26d3b0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26d3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26d3b4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d3b8: 0x908417d2  lbu         $a0, 0x17D2($a0)
    ctx->pc = 0x26d3b8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717D2u));
    // 0x26d3bc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26d3c0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x26D3C0u;
    {
        const bool branch_taken_0x26d3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D3C0u;
        // 0x26d3c4: 0xa06417d2  sb          $a0, 0x17D2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6098), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d3c0) {
            ctx->pc = 0x26D4D0u;
            goto label_26d4d0;
        }
    }
    ctx->pc = 0x26D3C8u;
label_26d3c8:
    // 0x26d3c8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x26d3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x26d3cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d3d0: 0x908417d2  lbu         $a0, 0x17D2($a0)
    ctx->pc = 0x26d3d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717D2u));
    // 0x26d3d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26d3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26d3d8: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x26D3D8u;
    {
        const bool branch_taken_0x26d3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D3D8u;
        // 0x26d3dc: 0xa06417d2  sb          $a0, 0x17D2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6098), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d3d8) {
            ctx->pc = 0x26D4D0u;
            goto label_26d4d0;
        }
    }
    ctx->pc = 0x26D3E0u;
label_26d3e0:
    // 0x26d3e0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d3e4: 0xa3809f8c  sb          $zero, -0x6074($gp)
    ctx->pc = 0x26d3e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942604), (uint8_t)GPR_U32(ctx, 0));
    // 0x26d3e8: 0x906417d2  lbu         $a0, 0x17D2($v1)
    ctx->pc = 0x26d3e8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5717D2u));
    // 0x26d3ec: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x26d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x26d3f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26d3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x26d3f4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x26D3F4u;
    {
        const bool branch_taken_0x26d3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D3F4u;
        // 0x26d3f8: 0xa06417d2  sb          $a0, 0x17D2($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 6098), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d3f4) {
            ctx->pc = 0x26D4D0u;
            goto label_26d4d0;
        }
    }
    ctx->pc = 0x26D3FCu;
label_26d3fc:
    // 0x26d3fc: 0xc053550  jal         func_14D540
    ctx->pc = 0x26D3FCu;
    SET_GPR_U32(ctx, 31, 0x26D404u);
    ctx->pc = 0x14D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D540u, 0x26D3FCu, 0x26D404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D404u;
label_26d404:
    // 0x26d404: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x26D404u;
    {
        const bool branch_taken_0x26d404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d404) {
            ctx->pc = 0x26D4D0u;
            goto label_26d4d0;
        }
    }
    ctx->pc = 0x26D40Cu;
    // 0x26d40c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26d40cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26d410: 0x3c033fc0  lui         $v1, 0x3FC0
    ctx->pc = 0x26d410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16320 << 16));
    // 0x26d414: 0x904215e4  lbu         $v0, 0x15E4($v0)
    ctx->pc = 0x26d414u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x26d418: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26d418u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26d41c: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26D41Cu;
    {
        const bool branch_taken_0x26d41c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x26d41c) {
            ctx->pc = 0x26D420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D41Cu;
            // 0x26d420: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D430u;
            goto label_26d430;
        }
    }
    ctx->pc = 0x26D424u;
    // 0x26d424: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26d424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d428: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26D428u;
    {
        const bool branch_taken_0x26d428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D428u;
        // 0x26d42c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d428) {
            ctx->pc = 0x26D448u;
            goto label_26d448;
        }
    }
    ctx->pc = 0x26D430u;
label_26d430:
    // 0x26d430: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26d430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x26d434: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26d434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26d438: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26d438u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d43c: 0x0  nop
    ctx->pc = 0x26d43cu;
    // NOP
    // 0x26d440: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26d440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26d444: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x26d444u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_26d448:
    // 0x26d448: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x26d448u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26d44c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x26d44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x26d450: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26d450u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26d454: 0x0  nop
    ctx->pc = 0x26d454u;
    // NOP
    // 0x26d458: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x26d458u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26d45c: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x26D45Cu;
    {
        const bool branch_taken_0x26d45c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26d45c) {
            ctx->pc = 0x26D460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26D45Cu;
            // 0x26d460: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x26D474u;
            goto label_26d474;
        }
    }
    ctx->pc = 0x26D464u;
    // 0x26d464: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26d464u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26d468: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26d468u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26d46c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26D46Cu;
    {
        const bool branch_taken_0x26d46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D46Cu;
        // 0x26d470: 0x306300ff  andi        $v1, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d46c) {
            ctx->pc = 0x26D48Cu;
            goto label_26d48c;
        }
    }
    ctx->pc = 0x26D474u;
label_26d474:
    // 0x26d474: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26d474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26d478: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x26d478u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x26d47c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x26d47cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x26d480: 0x0  nop
    ctx->pc = 0x26d480u;
    // NOP
    // 0x26d484: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x26d484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x26d488: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x26d488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_26d48c:
    // 0x26d48c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x26d48cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x26d490: 0xc2bc158  jal         func_AF0560
    ctx->pc = 0x26D490u;
    SET_GPR_U32(ctx, 31, 0x26D498u);
    ctx->pc = 0x26D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D490u;
    // 0x26d494: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF0560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF0560u, 0x26D490u, 0x26D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D498u;
label_26d498:
    // 0x26d498: 0x93859f8c  lbu         $a1, -0x6074($gp)
    ctx->pc = 0x26d498u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942604)));
    // 0x26d49c: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x26d49cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x26d4a0: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x26d4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x26d4a4: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x26d4a4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x26d4a8: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x26D4A8u;
    {
        const bool branch_taken_0x26d4a8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D4A8u;
        // 0x26d4ac: 0xa3849f8c  sb          $a0, -0x6074($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942604), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d4a8) {
            ctx->pc = 0x26D4D0u;
            goto label_26d4d0;
        }
    }
    ctx->pc = 0x26D4B0u;
    // 0x26d4b0: 0xc2bc164  jal         func_AF0590
    ctx->pc = 0x26D4B0u;
    SET_GPR_U32(ctx, 31, 0x26D4B8u);
    ctx->pc = 0x26D4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D4B0u;
    // 0x26d4b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF0590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF0590u, 0x26D4B0u, 0x26D4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D4B8u;
label_26d4b8:
    // 0x26d4b8: 0xc2bc158  jal         func_AF0560
    ctx->pc = 0x26D4B8u;
    SET_GPR_U32(ctx, 31, 0x26D4C0u);
    ctx->pc = 0x26D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D4B8u;
    // 0x26d4bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xAF0560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xAF0560u, 0x26D4B8u, 0x26D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D4C0u;
label_26d4c0:
    // 0x26d4c0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26d4c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d4c8: 0xc2f0fc4  jal         func_BC3F10
    ctx->pc = 0x26D4C8u;
    SET_GPR_U32(ctx, 31, 0x26D4D0u);
    ctx->pc = 0x26D4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D4C8u;
    // 0x26d4cc: 0xa04017d2  sb          $zero, 0x17D2($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 6098), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBC3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBC3F10u, 0x26D4C8u, 0x26D4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D4D0u;
label_26d4d0:
    // 0x26d4d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26d4d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_26d4d4:
    // 0x26d4d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x26d4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x26D4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D4D8u;
        // 0x26d4dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D4E0u;
label_26d4e0:
    // 0x26d4e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x26d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26d4e4: 0x90431609  lbu         $v1, 0x1609($v0)
    ctx->pc = 0x26d4e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x26d4e8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x26d4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x26d4ec: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x26D4ECu;
    {
        const bool branch_taken_0x26d4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26d4ec) {
            ctx->pc = 0x26D51Cu;
            goto label_26d51c;
        }
    }
    ctx->pc = 0x26D4F4u;
    // 0x26d4f4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x26d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x26d4f8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26D4F8u;
    {
        const bool branch_taken_0x26d4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26d4f8) {
            ctx->pc = 0x26D51Cu;
            goto label_26d51c;
        }
    }
    ctx->pc = 0x26D500u;
    // 0x26d500: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x26d500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x26d504: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26D504u;
    {
        const bool branch_taken_0x26d504 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x26d504) {
            ctx->pc = 0x26D51Cu;
            goto label_26d51c;
        }
    }
    ctx->pc = 0x26D50Cu;
    // 0x26d50c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D50Cu;
    {
        const bool branch_taken_0x26d50c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d50c) {
            ctx->pc = 0x26D51Cu;
            goto label_26d51c;
        }
    }
    ctx->pc = 0x26D514u;
    // 0x26d514: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26D514u;
    {
        const bool branch_taken_0x26d514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D514u;
        // 0x26d518: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26d514) {
            ctx->pc = 0x26D520u;
            goto label_26d520;
        }
    }
    ctx->pc = 0x26D51Cu;
label_26d51c:
    // 0x26d51c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26d51cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26d520:
    // 0x26d520: 0x3e00008  jr          $ra
    ctx->pc = 0x26D520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D528u;
    // 0x26d528: 0x0  nop
    ctx->pc = 0x26d528u;
    // NOP
    // 0x26d52c: 0x0  nop
    ctx->pc = 0x26d52cu;
    // NOP
label_26d530:
    // 0x26d530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26d534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26d534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26d538: 0xc05e55c  jal         func_179570
    ctx->pc = 0x26D538u;
    SET_GPR_U32(ctx, 31, 0x26D540u);
    ctx->pc = 0x179570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179570u, 0x26D538u, 0x26D540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D540u;
label_26d540:
    // 0x26d540: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26D540u;
    {
        const bool branch_taken_0x26d540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26d540) {
            ctx->pc = 0x26D550u;
            goto label_26d550;
        }
    }
    ctx->pc = 0x26D548u;
    // 0x26d548: 0xc09bc70  jal         func_26F1C0
    ctx->pc = 0x26D548u;
    SET_GPR_U32(ctx, 31, 0x26D550u);
    ctx->pc = 0x26F1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F1C0u, 0x26D548u, 0x26D550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D550u;
label_26d550:
    // 0x26d550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26d550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d554: 0x3e00008  jr          $ra
    ctx->pc = 0x26D554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D554u;
        // 0x26d558: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D55Cu;
    // 0x26d55c: 0x0  nop
    ctx->pc = 0x26d55cu;
    // NOP
    ctx->pc = 0x26d560u;
}
