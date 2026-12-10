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

// Function: sub_001266E0
// Address: 0x1266e0 - 0x126ad0
void sub_001266E0_0x1266e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001266E0_0x1266e0");
#endif

    switch (ctx->pc) {
        case 0x126734u: goto label_126734;
        case 0x126744u: goto label_126744;
        case 0x126754u: goto label_126754;
        case 0x126760u: goto label_126760;
        case 0x12676cu: goto label_12676c;
        case 0x126790u: goto label_126790;
        case 0x1267b4u: goto label_1267b4;
        case 0x1267c0u: goto label_1267c0;
        case 0x126800u: goto label_126800;
        case 0x12680cu: goto label_12680c;
        case 0x126864u: goto label_126864;
        case 0x126874u: goto label_126874;
        case 0x12687cu: goto label_12687c;
        case 0x126884u: goto label_126884;
        case 0x12688cu: goto label_12688c;
        case 0x126894u: goto label_126894;
        case 0x1268b0u: goto label_1268b0;
        case 0x1268e0u: goto label_1268e0;
        case 0x126990u: goto label_126990;
        default: break;
    }

    ctx->pc = 0x1266e0u;

    // 0x1266e0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1266e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1266e4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1266e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1266e8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1266e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1266ec: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1266ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1266f0: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1266f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266f4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1266f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1266f8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1266f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1266fc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1266fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x126700: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x126700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126704: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x126704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x126708: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x126708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12670c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12670cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x126710: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x126710u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126714: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x126714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126718: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x126718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12671c: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12671cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126720: 0x160802d  daddu       $s0, $t3, $zero
    ctx->pc = 0x126720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126724: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x126724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126728: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x126728u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x12672c: 0xc040f70  jal         func_103DC0
    ctx->pc = 0x12672Cu;
    SET_GPR_U32(ctx, 31, 0x126734u);
    ctx->pc = 0x126730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12672Cu;
    // 0x126730: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DC0u, 0x12672Cu, 0x126734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126734u;
label_126734:
    // 0x126734: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x126734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126738: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x126738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12673c: 0xc040f70  jal         func_103DC0
    ctx->pc = 0x12673Cu;
    SET_GPR_U32(ctx, 31, 0x126744u);
    ctx->pc = 0x126740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12673Cu;
    // 0x126740: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DC0u, 0x12673Cu, 0x126744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126744u;
label_126744:
    // 0x126744: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x126744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x126748: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x126748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12674c: 0xc040f00  jal         func_103C00
    ctx->pc = 0x12674Cu;
    SET_GPR_U32(ctx, 31, 0x126754u);
    ctx->pc = 0x126750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12674Cu;
    // 0x126750: 0x27a600c0  addiu       $a2, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x12674Cu, 0x126754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126754u;
label_126754:
    // 0x126754: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x126754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x126758: 0xc040f08  jal         func_103C20
    ctx->pc = 0x126758u;
    SET_GPR_U32(ctx, 31, 0x126760u);
    ctx->pc = 0x12675Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126758u;
    // 0x12675c: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x126758u, 0x126760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126760u;
label_126760:
    // 0x126760: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x126760u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x126764: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x126764u;
    SET_GPR_U32(ctx, 31, 0x12676Cu);
    ctx->pc = 0x126768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126764u;
    // 0x126768: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x126764u, 0x12676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12676Cu;
label_12676c:
    // 0x12676c: 0x3c023727  lui         $v0, 0x3727
    ctx->pc = 0x12676cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14119 << 16));
    // 0x126770: 0x3442c5ac  ori         $v0, $v0, 0xC5AC
    ctx->pc = 0x126770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50604);
    // 0x126774: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x126774u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126778: 0x0  nop
    ctx->pc = 0x126778u;
    // NOP
    // 0x12677c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x12677cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126780: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x126780u;
    {
        const bool branch_taken_0x126780 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126780) {
            ctx->pc = 0x126784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126780u;
            // 0x126784: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126790u;
            goto label_126790;
        }
    }
    ctx->pc = 0x126788u;
    // 0x126788: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x126788u;
    {
        const bool branch_taken_0x126788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12678Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126788u;
        // 0x12678c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126788) {
            ctx->pc = 0x1268B0u;
            goto label_1268b0;
        }
    }
    ctx->pc = 0x126790u;
label_126790:
    // 0x126790: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x126790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126794: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x126794u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126798: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x126798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12679c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x12679cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1267a0: 0x46140543  div.s       $f21, $f0, $f20
    ctx->pc = 0x1267a0u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x1267a4: 0x0  nop
    ctx->pc = 0x1267a4u;
    // NOP
    // 0x1267a8: 0x0  nop
    ctx->pc = 0x1267a8u;
    // NOP
    // 0x1267ac: 0xc040f70  jal         func_103DC0
    ctx->pc = 0x1267ACu;
    SET_GPR_U32(ctx, 31, 0x1267B4u);
    ctx->pc = 0x103DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103DC0u, 0x1267ACu, 0x1267B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1267B4u;
label_1267b4:
    // 0x1267b4: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1267b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1267b8: 0xc040f08  jal         func_103C20
    ctx->pc = 0x1267B8u;
    SET_GPR_U32(ctx, 31, 0x1267C0u);
    ctx->pc = 0x1267BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1267B8u;
    // 0x1267bc: 0x27a500b0  addiu       $a1, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x1267B8u, 0x1267C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1267C0u;
label_1267c0:
    // 0x1267c0: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x1267c0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1267c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1267c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1267c8: 0x0  nop
    ctx->pc = 0x1267c8u;
    // NOP
    // 0x1267cc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1267ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1267d0: 0x4501002c  bc1t        . + 4 + (0x2C << 2)
    ctx->pc = 0x1267D0u;
    {
        const bool branch_taken_0x1267d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1267d0) {
            ctx->pc = 0x126884u;
            goto label_126884;
        }
    }
    ctx->pc = 0x1267D8u;
    // 0x1267d8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1267d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1267dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1267dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1267e0: 0x0  nop
    ctx->pc = 0x1267e0u;
    // NOP
    // 0x1267e4: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1267e4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1267e8: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x1267E8u;
    {
        const bool branch_taken_0x1267e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1267e8) {
            ctx->pc = 0x126884u;
            goto label_126884;
        }
    }
    ctx->pc = 0x1267F0u;
    // 0x1267f0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1267f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1267f4: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1267f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1267f8: 0xc040f00  jal         func_103C00
    ctx->pc = 0x1267F8u;
    SET_GPR_U32(ctx, 31, 0x126800u);
    ctx->pc = 0x1267FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1267F8u;
    // 0x1267fc: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C00u, 0x1267F8u, 0x126800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126800u;
label_126800:
    // 0x126800: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x126800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126804: 0xc040f08  jal         func_103C20
    ctx->pc = 0x126804u;
    SET_GPR_U32(ctx, 31, 0x12680Cu);
    ctx->pc = 0x126808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126804u;
    // 0x126808: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x126804u, 0x12680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12680Cu;
label_12680c:
    // 0x12680c: 0x4600a882  mul.s       $f2, $f21, $f0
    ctx->pc = 0x12680cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x126810: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126810u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126814: 0x0  nop
    ctx->pc = 0x126814u;
    // NOP
    // 0x126818: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x126818u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12681c: 0x4501001b  bc1t        . + 4 + (0x1B << 2)
    ctx->pc = 0x12681Cu;
    {
        const bool branch_taken_0x12681c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12681c) {
            ctx->pc = 0x12688Cu;
            goto label_12688c;
        }
    }
    ctx->pc = 0x126824u;
    // 0x126824: 0x4602a040  add.s       $f1, $f20, $f2
    ctx->pc = 0x126824u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x126828: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x126828u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x12682c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12682cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126830: 0x0  nop
    ctx->pc = 0x126830u;
    // NOP
    // 0x126834: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x126834u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126838: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x126838u;
    {
        const bool branch_taken_0x126838 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126838) {
            ctx->pc = 0x12688Cu;
            goto label_12688c;
        }
    }
    ctx->pc = 0x126840u;
    // 0x126840: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x126840u;
    {
        const bool branch_taken_0x126840 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x126840) {
            ctx->pc = 0x12684Cu;
            goto label_12684c;
        }
    }
    ctx->pc = 0x126848u;
    // 0x126848: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x126848u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_12684c:
    // 0x12684c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x12684Cu;
    {
        const bool branch_taken_0x12684c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12684c) {
            ctx->pc = 0x126858u;
            goto label_126858;
        }
    }
    ctx->pc = 0x126854u;
    // 0x126854: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x126854u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_126858:
    // 0x126858: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x126858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x12685c: 0xc040f08  jal         func_103C20
    ctx->pc = 0x12685Cu;
    SET_GPR_U32(ctx, 31, 0x126864u);
    ctx->pc = 0x126860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12685Cu;
    // 0x126860: 0x27a500a0  addiu       $a1, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C20u, 0x12685Cu, 0x126864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126864u;
label_126864:
    // 0x126864: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x126864u;
    {
        const bool branch_taken_0x126864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x126868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126864u;
        // 0x126868: 0x4600a842  mul.s       $f1, $f21, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x126864) {
            ctx->pc = 0x126894u;
            goto label_126894;
        }
    }
    ctx->pc = 0x12686Cu;
    // 0x12686c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12686Cu;
    {
        const bool branch_taken_0x12686c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12686Cu;
        // 0x126870: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12686c) {
            ctx->pc = 0x126894u;
            goto label_126894;
        }
    }
    ctx->pc = 0x126874u;
label_126874:
    // 0x126874: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x126874u;
    {
        const bool branch_taken_0x126874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126874u;
        // 0x126878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126874) {
            ctx->pc = 0x1268B0u;
            goto label_1268b0;
        }
    }
    ctx->pc = 0x12687Cu;
label_12687c:
    // 0x12687c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x12687Cu;
    {
        const bool branch_taken_0x12687c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12687Cu;
        // 0x126880: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12687c) {
            ctx->pc = 0x1268B0u;
            goto label_1268b0;
        }
    }
    ctx->pc = 0x126884u;
label_126884:
    // 0x126884: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x126884u;
    {
        const bool branch_taken_0x126884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126884u;
        // 0x126888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x126884) {
            ctx->pc = 0x1268B0u;
            goto label_1268b0;
        }
    }
    ctx->pc = 0x12688Cu;
label_12688c:
    // 0x12688c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12688Cu;
    {
        const bool branch_taken_0x12688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x126890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12688Cu;
        // 0x126890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12688c) {
            ctx->pc = 0x1268B0u;
            goto label_1268b0;
        }
    }
    ctx->pc = 0x126894u;
label_126894:
    // 0x126894: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126894u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126898: 0x0  nop
    ctx->pc = 0x126898u;
    // NOP
    // 0x12689c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x12689cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1268a0: 0x4501fff6  bc1t        . + 4 + (-0xA << 2)
    ctx->pc = 0x1268A0u;
    {
        const bool branch_taken_0x1268a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1268a0) {
            ctx->pc = 0x12687Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12687c;
        }
    }
    ctx->pc = 0x1268A8u;
    // 0x1268a8: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1268A8u;
    {
        const bool branch_taken_0x1268a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1268a8) {
            ctx->pc = 0x126874u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_126874;
        }
    }
    ctx->pc = 0x1268B0u;
label_1268b0:
    // 0x1268b0: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1268b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1268b4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1268b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1268b8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1268b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1268bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1268bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1268c0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1268c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1268c4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1268c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1268c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1268c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1268cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1268ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1268d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1268d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1268d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1268d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1268d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1268D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1268DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1268D8u;
        // 0x1268dc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1268D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1268E0u;
label_1268e0:
    // 0x1268e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1268e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1268e4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1268e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1268e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1268e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1268ec: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1268ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1268f0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1268f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1268f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1268f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1268f8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1268f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1268fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1268fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x126900: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x126900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x126904: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x126904u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x126908: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x126908u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x12690c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x12690cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x126910: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->pc = 0x126910u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x126914: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->pc = 0x126914u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x126918: 0x4be5216a  vmul.xyzw   $vf5, $vf4, $vf5
    ctx->pc = 0x126918u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x12691c: 0x4a25283c  vaddax.w    $ACC, $vf5, $vf5x
    ctx->pc = 0x12691cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x126920: 0x4a2500bd  vmadday.w   $ACC, $vf0, $vf5y
    ctx->pc = 0x126920u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, 0, 0, 0))); }
    // 0x126924: 0x4a25014a  vmaddz.w    $vf5, $vf0, $vf5z
    ctx->pc = 0x126924u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126928: 0x4b050183  vaddw.x     $vf6, $vf0, $vf5w
    ctx->pc = 0x126928u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x12692c: 0x48223000  qmfc2.ni    $v0, $vf6
    ctx->pc = 0x12692cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x126930: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x126930u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x126934: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x126934u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126938: 0x0  nop
    ctx->pc = 0x126938u;
    // NOP
    // 0x12693c: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x12693cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x126940: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x126940u;
    {
        const bool branch_taken_0x126940 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x126940) {
            ctx->pc = 0x126944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x126940u;
            // 0x126944: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x126950u;
            goto label_126950;
        }
    }
    ctx->pc = 0x126948u;
    // 0x126948: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x126948u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    // 0x12694c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x12694cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_126950:
    // 0x126950: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x126950u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x126954: 0x3c033727  lui         $v1, 0x3727
    ctx->pc = 0x126954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14119 << 16));
    // 0x126958: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x126958u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x12695c: 0x3463c5ac  ori         $v1, $v1, 0xC5AC
    ctx->pc = 0x12695cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50604);
    // 0x126960: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x126960u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126964: 0x460d1041  sub.s       $f1, $f2, $f13
    ctx->pc = 0x126964u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[13]);
    // 0x126968: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x126968u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12696c: 0x45030041  bc1tl       . + 4 + (0x41 << 2)
    ctx->pc = 0x12696Cu;
    {
        const bool branch_taken_0x12696c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12696c) {
            ctx->pc = 0x126970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12696Cu;
            // 0x126970: 0x46151041  sub.s       $f1, $f2, $f21 (Delay Slot)
            ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x126A74u;
            goto label_126a74;
        }
    }
    ctx->pc = 0x126974u;
    // 0x126974: 0x460d6802  mul.s       $f0, $f13, $f13
    ctx->pc = 0x126974u;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x126978: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x126978u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x12697c: 0x46000504  c1          0x504
    ctx->pc = 0x12697cu;
    ctx->f[20] = FPU_SQRT_S(ctx->f[0]);
    // 0x126980: 0x0  nop
    ctx->pc = 0x126980u;
    // NOP
    // 0x126984: 0x0  nop
    ctx->pc = 0x126984u;
    // NOP
    // 0x126988: 0xc049338  jal         func_124CE0
    ctx->pc = 0x126988u;
    SET_GPR_U32(ctx, 31, 0x126990u);
    ctx->pc = 0x12698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x126988u;
    // 0x12698c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x124CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124CE0u, 0x126988u, 0x126990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x126990u;
label_126990:
    // 0x126990: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x126990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x126994: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x126994u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126998: 0x0  nop
    ctx->pc = 0x126998u;
    // NOP
    // 0x12699c: 0x46150841  sub.s       $f1, $f1, $f21
    ctx->pc = 0x12699cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x1269a0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1269a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1269a4: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x1269a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1269a8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x1269a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x1269ac: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1269acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1269b0: 0x0  nop
    ctx->pc = 0x1269b0u;
    // NOP
    // 0x1269b4: 0x70641c88  pextlw      $v1, $v1, $a0
    ctx->pc = 0x1269b4u;
    SET_GPR_VEC(ctx, 3, PS2_PEXTLW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1269b8: 0x48a32000  qmtc2.ni    $v1, $vf4
    ctx->pc = 0x1269b8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1269bc: 0x3c03be2a  lui         $v1, 0xBE2A
    ctx->pc = 0x1269bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48682 << 16));
    // 0x1269c0: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x1269c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x1269c4: 0x48a35000  qmtc2.ni    $v1, $vf10
    ctx->pc = 0x1269c4u;
    ctx->vu0_vf[10] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1269c8: 0x4be4216a  vmul.xyzw   $vf5, $vf4, $vf4
    ctx->pc = 0x1269c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1269cc: 0x4be0203c  vaddax.xyzw $ACC, $vf4, $vf0x
    ctx->pc = 0x1269ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1269d0: 0x3c033c08  lui         $v1, 0x3C08
    ctx->pc = 0x1269d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15368 << 16));
    // 0x1269d4: 0x34638889  ori         $v1, $v1, 0x8889
    ctx->pc = 0x1269d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34953);
    // 0x1269d8: 0x48a35800  qmtc2.ni    $v1, $vf11
    ctx->pc = 0x1269d8u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1269dc: 0x4be4292a  vmul.xyzw   $vf4, $vf5, $vf4
    ctx->pc = 0x1269dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1269e0: 0x4be529aa  vmul.xyzw   $vf6, $vf5, $vf5
    ctx->pc = 0x1269e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x1269e4: 0x3c03b950  lui         $v1, 0xB950
    ctx->pc = 0x1269e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)47440 << 16));
    // 0x1269e8: 0x4be5216a  vmul.xyzw   $vf5, $vf4, $vf5
    ctx->pc = 0x1269e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1269ec: 0x34630d01  ori         $v1, $v1, 0xD01
    ctx->pc = 0x1269ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3329);
    // 0x1269f0: 0x4be421ea  vmul.xyzw   $vf7, $vf4, $vf4
    ctx->pc = 0x1269f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x1269f4: 0x48a36000  qmtc2.ni    $v1, $vf12
    ctx->pc = 0x1269f4u;
    ctx->vu0_vf[12] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1269f8: 0x4bea20bc  vmaddax.xyzw $ACC, $vf4, $vf10x
    ctx->pc = 0x1269f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1269fc: 0x3c033638  lui         $v1, 0x3638
    ctx->pc = 0x1269fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)13880 << 16));
    // 0x126a00: 0x4be6212a  vmul.xyzw   $vf4, $vf4, $vf6
    ctx->pc = 0x126a00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x126a04: 0x3463ef1d  ori         $v1, $v1, 0xEF1D
    ctx->pc = 0x126a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61213);
    // 0x126a08: 0x4beb28bc  vmaddax.xyzw $ACC, $vf5, $vf11x
    ctx->pc = 0x126a08u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126a0c: 0x48a35000  qmtc2.ni    $v1, $vf10
    ctx->pc = 0x126a0cu;
    ctx->vu0_vf[10] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x126a10: 0x4be629aa  vmul.xyzw   $vf6, $vf5, $vf6
    ctx->pc = 0x126a10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x126a14: 0x3c03b2d7  lui         $v1, 0xB2D7
    ctx->pc = 0x126a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)45783 << 16));
    // 0x126a18: 0x4be72a2a  vmul.xyzw   $vf8, $vf5, $vf7
    ctx->pc = 0x126a18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = PS2_VBLEND(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x126a1c: 0x34632f34  ori         $v1, $v1, 0x2F34
    ctx->pc = 0x126a1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12084);
    // 0x126a20: 0x4bec20bc  vmaddax.xyzw $ACC, $vf4, $vf12x
    ctx->pc = 0x126a20u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126a24: 0x48a35800  qmtc2.ni    $v1, $vf11
    ctx->pc = 0x126a24u;
    ctx->vu0_vf[11] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x126a28: 0x4be7216a  vmul.xyzw   $vf5, $vf4, $vf7
    ctx->pc = 0x126a28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x126a2c: 0x3c032f2e  lui         $v1, 0x2F2E
    ctx->pc = 0x126a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12078 << 16));
    // 0x126a30: 0x4bea30bc  vmaddax.xyzw $ACC, $vf6, $vf10x
    ctx->pc = 0x126a30u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[10], ctx->vu0_vf[10], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126a34: 0x3463c9d3  ori         $v1, $v1, 0xC9D3
    ctx->pc = 0x126a34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)51667);
    // 0x126a38: 0x4beb40bc  vmaddax.xyzw $ACC, $vf8, $vf11x
    ctx->pc = 0x126a38u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[11], ctx->vu0_vf[11], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126a3c: 0x48a36000  qmtc2.ni    $v1, $vf12
    ctx->pc = 0x126a3cu;
    ctx->vu0_vf[12] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x126a40: 0x4bec2908  vmaddx.xyzw $vf4, $vf5, $vf12x
    ctx->pc = 0x126a40u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[12], ctx->vu0_vf[12], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x126a44: 0x48232000  qmfc2.ni    $v1, $vf4
    ctx->pc = 0x126a44u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x126a48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x126a48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x126a4c: 0x70031fc9  prot3w      $v1, $v1
    ctx->pc = 0x126a4cu;
    SET_GPR_VEC(ctx, 3, _mm_shuffle_epi32(GPR_VEC(ctx, 3), _MM_SHUFFLE(0,3,2,1)));
    // 0x126a50: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x126a50u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x126a54: 0x0  nop
    ctx->pc = 0x126a54u;
    // NOP
    // 0x126a58: 0x46140843  div.s       $f1, $f1, $f20
    ctx->pc = 0x126a58u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[20]); }
    // 0x126a5c: 0x0  nop
    ctx->pc = 0x126a5cu;
    // NOP
    // 0x126a60: 0x0  nop
    ctx->pc = 0x126a60u;
    // NOP
    // 0x126a64: 0x46140543  div.s       $f21, $f0, $f20
    ctx->pc = 0x126a64u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x126a68: 0x0  nop
    ctx->pc = 0x126a68u;
    // NOP
    // 0x126a6c: 0x0  nop
    ctx->pc = 0x126a6cu;
    // NOP
    // 0x126a70: 0x0  nop
    ctx->pc = 0x126a70u;
    // NOP
label_126a74:
    // 0x126a74: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x126A74u;
    {
        const bool branch_taken_0x126a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x126a74) {
            ctx->pc = 0x126A80u;
            goto label_126a80;
        }
    }
    ctx->pc = 0x126A7Cu;
    // 0x126a7c: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x126a7cu;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
label_126a80:
    // 0x126a80: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->pc = 0x126a80u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x126a84: 0xda250000  lqc2        $vf5, 0x0($s1)
    ctx->pc = 0x126a84u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x126a88: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x126a88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x126a8c: 0x0  nop
    ctx->pc = 0x126a8cu;
    // NOP
    // 0x126a90: 0x48a83000  qmtc2.ni    $t0, $vf6
    ctx->pc = 0x126a90u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x126a94: 0x4408a800  mfc1        $t0, $f21
    ctx->pc = 0x126a94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x126a98: 0x0  nop
    ctx->pc = 0x126a98u;
    // NOP
    // 0x126a9c: 0x48a83800  qmtc2.ni    $t0, $vf7
    ctx->pc = 0x126a9cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x126aa0: 0x4be621bc  vmulax.xyzw $ACC, $vf4, $vf6x
    ctx->pc = 0x126aa0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x126aa4: 0x4be72b08  vmaddx.xyzw $vf12, $vf5, $vf7x
    ctx->pc = 0x126aa4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(0,0,0,0))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[12] = _mm_blendv_ps(ctx->vu0_vf[12], res, _mm_castsi128_ps(mask)); }
    // 0x126aa8: 0xfa6c0000  sqc2        $vf12, 0x0($s3)
    ctx->pc = 0x126aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[12]));
    // 0x126aac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x126aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x126ab0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x126ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x126ab4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x126ab4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x126ab8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x126ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x126abc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x126abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x126ac0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x126ac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x126ac4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x126ac4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x126ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x126AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x126ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x126AC8u;
        // 0x126acc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x126AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x126AD0u;
}
