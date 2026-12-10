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

// Function: sub_002603F0
// Address: 0x2603f0 - 0x2606f0
void sub_002603F0_0x2603f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002603F0_0x2603f0");
#endif

    switch (ctx->pc) {
        case 0x26043cu: goto label_26043c;
        case 0x260448u: goto label_260448;
        case 0x260464u: goto label_260464;
        case 0x26049cu: goto label_26049c;
        case 0x2604c4u: goto label_2604c4;
        case 0x2604ecu: goto label_2604ec;
        case 0x2604f4u: goto label_2604f4;
        case 0x2604fcu: goto label_2604fc;
        case 0x260510u: goto label_260510;
        case 0x260548u: goto label_260548;
        case 0x260554u: goto label_260554;
        case 0x26056cu: goto label_26056c;
        case 0x260578u: goto label_260578;
        case 0x260588u: goto label_260588;
        case 0x2605a8u: goto label_2605a8;
        case 0x2605b4u: goto label_2605b4;
        case 0x2605f4u: goto label_2605f4;
        case 0x260604u: goto label_260604;
        case 0x260610u: goto label_260610;
        case 0x260618u: goto label_260618;
        case 0x260628u: goto label_260628;
        case 0x26063cu: goto label_26063c;
        case 0x260648u: goto label_260648;
        case 0x26065cu: goto label_26065c;
        case 0x260684u: goto label_260684;
        case 0x260694u: goto label_260694;
        case 0x2606a0u: goto label_2606a0;
        case 0x2606a8u: goto label_2606a8;
        case 0x2606b8u: goto label_2606b8;
        case 0x2606ccu: goto label_2606cc;
        case 0x2606d8u: goto label_2606d8;
        default: break;
    }

    ctx->pc = 0x2603f0u;

label_2603f0:
    // 0x2603f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2603f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2603f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2603f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2603f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2603f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2603fc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2603fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x260400: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x260400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260404: 0x1200003d  beqz        $s0, . + 4 + (0x3D << 2)
    ctx->pc = 0x260404u;
    {
        const bool branch_taken_0x260404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x260408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260404u;
        // 0x260408: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260404) {
            ctx->pc = 0x2604FCu;
            goto label_2604fc;
        }
    }
    ctx->pc = 0x26040Cu;
    // 0x26040c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26040cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260410: 0x0  nop
    ctx->pc = 0x260410u;
    // NOP
    // 0x260414: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x260414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x260418: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x260418u;
    {
        const bool branch_taken_0x260418 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x260418) {
            ctx->pc = 0x2604F4u;
            goto label_2604f4;
        }
    }
    ctx->pc = 0x260420u;
    // 0x260420: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x260420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x260424: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260424u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260428: 0x0  nop
    ctx->pc = 0x260428u;
    // NOP
    // 0x26042c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x26042cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x260430: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x260430u;
    {
        const bool branch_taken_0x260430 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x260430) {
            ctx->pc = 0x26043Cu;
            goto label_26043c;
        }
    }
    ctx->pc = 0x260438u;
    // 0x260438: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x260438u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_26043c:
    // 0x26043c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26043cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260440: 0xc07a8f8  jal         func_1EA3E0
    ctx->pc = 0x260440u;
    SET_GPR_U32(ctx, 31, 0x260448u);
    ctx->pc = 0x260444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260440u;
    // 0x260444: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3E0u, 0x260440u, 0x260448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260448u;
label_260448:
    // 0x260448: 0xc7a1003c  lwc1        $f1, 0x3C($sp)
    ctx->pc = 0x260448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26044c: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x26044cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x260450: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x260450u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x260454: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x260454u;
    {
        const bool branch_taken_0x260454 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x260454) {
            ctx->pc = 0x260464u;
            goto label_260464;
        }
    }
    ctx->pc = 0x26045Cu;
    // 0x26045c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26045Cu;
    {
        const bool branch_taken_0x26045c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26045Cu;
        // 0x260460: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26045c) {
            ctx->pc = 0x260468u;
            goto label_260468;
        }
    }
    ctx->pc = 0x260464u;
label_260464:
    // 0x260464: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x260464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_260468:
    // 0x260468: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x260468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x26046c: 0x27a3004c  addiu       $v1, $sp, 0x4C
    ctx->pc = 0x26046cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x260470: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x260470u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x260474: 0xe7a20048  swc1        $f2, 0x48($sp)
    ctx->pc = 0x260474u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x260478: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x260478u;
    {
        const bool branch_taken_0x260478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260478u;
        // 0x26047c: 0xe4610000  swc1        $f1, 0x0($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x260478) {
            ctx->pc = 0x26049Cu;
            goto label_26049c;
        }
    }
    ctx->pc = 0x260480u;
    // 0x260480: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x260480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x260484: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x260484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260488: 0x0  nop
    ctx->pc = 0x260488u;
    // NOP
    // 0x26048c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x26048cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x260490: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x260490u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x260494: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x260494u;
    {
        const bool branch_taken_0x260494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260494u;
        // 0x260498: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x260494) {
            ctx->pc = 0x2604B4u;
            goto label_2604b4;
        }
    }
    ctx->pc = 0x26049Cu;
label_26049c:
    // 0x26049c: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x26049cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x2604a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2604a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2604a4: 0x0  nop
    ctx->pc = 0x2604a4u;
    // NOP
    // 0x2604a8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x2604a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x2604ac: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2604acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2604b0: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x2604b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_2604b4:
    // 0x2604b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2604b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2604b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2604b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2604bc: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2604BCu;
    SET_GPR_U32(ctx, 31, 0x2604C4u);
    ctx->pc = 0x2604C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2604BCu;
    // 0x2604c0: 0x27a60048  addiu       $a2, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2604BCu, 0x2604C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2604C4u;
label_2604c4:
    // 0x2604c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2604c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2604c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2604c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2604cc: 0x0  nop
    ctx->pc = 0x2604ccu;
    // NOP
    // 0x2604d0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2604d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2604d4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2604D4u;
    {
        const bool branch_taken_0x2604d4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2604D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604D4u;
        // 0x2604d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604d4) {
            ctx->pc = 0x2604E0u;
            goto label_2604e0;
        }
    }
    ctx->pc = 0x2604DCu;
    // 0x2604dc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2604dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2604e0:
    // 0x2604e0: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x2604e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2604e4: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2604E4u;
    SET_GPR_U32(ctx, 31, 0x2604ECu);
    ctx->pc = 0x2604E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2604E4u;
    // 0x2604e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2604E4u, 0x2604ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2604ECu;
label_2604ec:
    // 0x2604ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2604ECu;
    {
        const bool branch_taken_0x2604ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2604F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604ECu;
        // 0x2604f0: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604ec) {
            ctx->pc = 0x260500u;
            goto label_260500;
        }
    }
    ctx->pc = 0x2604F4u;
label_2604f4:
    // 0x2604f4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x2604F4u;
    {
        const bool branch_taken_0x2604f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2604F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2604F4u;
        // 0x2604f8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2604f4) {
            ctx->pc = 0x26043Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26043c;
        }
    }
    ctx->pc = 0x2604FCu;
label_2604fc:
    // 0x2604fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2604fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_260500:
    // 0x260500: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x260500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x260504: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x260504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260508: 0x3e00008  jr          $ra
    ctx->pc = 0x260508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260508u;
        // 0x26050c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260510u;
label_260510:
    // 0x260510: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x260510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x260514: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x260514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x260518: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x260518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26051c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26051cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x260520: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x260520u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x260524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x260528: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x260528u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26052c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x26052cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x260530: 0xc4a0000c  lwc1        $f0, 0xC($a1)
    ctx->pc = 0x260530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x260534: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x260534u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x260538: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x260538u;
    {
        const bool branch_taken_0x260538 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x26053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260538u;
        // 0x26053c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260538) {
            ctx->pc = 0x260548u;
            goto label_260548;
        }
    }
    ctx->pc = 0x260540u;
    // 0x260540: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x260540u;
    {
        const bool branch_taken_0x260540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260540u;
        // 0x260544: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260540) {
            ctx->pc = 0x26054Cu;
            goto label_26054c;
        }
    }
    ctx->pc = 0x260548u;
label_260548:
    // 0x260548: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x260548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26054c:
    // 0x26054c: 0xc07a3cc  jal         func_1E8F30
    ctx->pc = 0x26054Cu;
    SET_GPR_U32(ctx, 31, 0x260554u);
    ctx->pc = 0x1E8F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8F30u, 0x26054Cu, 0x260554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260554u;
label_260554:
    // 0x260554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x260554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260558: 0x10163c  dsll32      $v0, $s0, 24
    ctx->pc = 0x260558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 24));
    // 0x26055c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26055cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260560: 0x2163f  dsra32      $v0, $v0, 24
    ctx->pc = 0x260560u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 24));
    // 0x260564: 0xc07a3a0  jal         func_1E8E80
    ctx->pc = 0x260564u;
    SET_GPR_U32(ctx, 31, 0x26056Cu);
    ctx->pc = 0x260568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260564u;
    // 0x260568: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8E80u, 0x260564u, 0x26056Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26056Cu;
label_26056c:
    // 0x26056c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26056cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260570: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x260570u;
    SET_GPR_U32(ctx, 31, 0x260578u);
    ctx->pc = 0x260574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260570u;
    // 0x260574: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x260570u, 0x260578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260578u;
label_260578:
    // 0x260578: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x260578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26057c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26057cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260580: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x260580u;
    SET_GPR_U32(ctx, 31, 0x260588u);
    ctx->pc = 0x260584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260580u;
    // 0x260584: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x260580u, 0x260588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260588u;
label_260588:
    // 0x260588: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x260588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26058c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26058cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260590: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x260590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260594: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x260594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x260598: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x260598u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x26059c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x26059cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2605a0: 0xc07a2f8  jal         func_1E8BE0
    ctx->pc = 0x2605A0u;
    SET_GPR_U32(ctx, 31, 0x2605A8u);
    ctx->pc = 0x2605A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2605A0u;
    // 0x2605a4: 0xe7a0005c  swc1        $f0, 0x5C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8BE0u, 0x2605A0u, 0x2605A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2605A8u;
label_2605a8:
    // 0x2605a8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2605a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2605ac: 0xc0980fc  jal         func_2603F0
    ctx->pc = 0x2605ACu;
    SET_GPR_U32(ctx, 31, 0x2605B4u);
    ctx->pc = 0x2605B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2605ACu;
    // 0x2605b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2603F0u;
    goto label_2603f0;
    ctx->pc = 0x2605B4u;
label_2605b4:
    // 0x2605b4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2605b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2605b8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2605b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2605bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2605bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2605c0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2605c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2605c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2605c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2605c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2605c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2605cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2605CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2605D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2605CCu;
        // 0x2605d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2605CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2605D4u;
    // 0x2605d4: 0x0  nop
    ctx->pc = 0x2605d4u;
    // NOP
    // 0x2605d8: 0x0  nop
    ctx->pc = 0x2605d8u;
    // NOP
    // 0x2605dc: 0x0  nop
    ctx->pc = 0x2605dcu;
    // NOP
    // 0x2605e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2605e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2605e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2605e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2605e8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2605e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2605ec: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x2605ECu;
    SET_GPR_U32(ctx, 31, 0x2605F4u);
    ctx->pc = 0x2605F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2605ECu;
    // 0x2605f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x2605ECu, 0x2605F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2605F4u;
label_2605f4:
    // 0x2605f4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2605f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2605f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2605f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2605fc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2605FCu;
    SET_GPR_U32(ctx, 31, 0x260604u);
    ctx->pc = 0x260600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2605FCu;
    // 0x260600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2605FCu, 0x260604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260604u;
label_260604:
    // 0x260604: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x260604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x260608: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x260608u;
    SET_GPR_U32(ctx, 31, 0x260610u);
    ctx->pc = 0x26060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260608u;
    // 0x26060c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x260608u, 0x260610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260610u;
label_260610:
    // 0x260610: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x260610u;
    SET_GPR_U32(ctx, 31, 0x260618u);
    ctx->pc = 0x260614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260610u;
    // 0x260614: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x260610u, 0x260618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260618u;
label_260618:
    // 0x260618: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x260618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x26061c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x26061cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x260620: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x260620u;
    SET_GPR_U32(ctx, 31, 0x260628u);
    ctx->pc = 0x260624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260620u;
    // 0x260624: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x260620u, 0x260628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260628u;
label_260628:
    // 0x260628: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x260628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26062c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26062cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x260630: 0x24a5127c  addiu       $a1, $a1, 0x127C
    ctx->pc = 0x260630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4732));
    // 0x260634: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x260634u;
    SET_GPR_U32(ctx, 31, 0x26063Cu);
    ctx->pc = 0x260638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260634u;
    // 0x260638: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x260634u, 0x26063Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26063Cu;
label_26063c:
    // 0x26063c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x26063cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x260640: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x260640u;
    SET_GPR_U32(ctx, 31, 0x260648u);
    ctx->pc = 0x260644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260640u;
    // 0x260644: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x260640u, 0x260648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260648u;
label_260648:
    // 0x260648: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x260648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x26064c: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x26064cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x260650: 0x24a5129c  addiu       $a1, $a1, 0x129C
    ctx->pc = 0x260650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4764));
    // 0x260654: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x260654u;
    SET_GPR_U32(ctx, 31, 0x26065Cu);
    ctx->pc = 0x260658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260654u;
    // 0x260658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x260654u, 0x26065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26065Cu;
label_26065c:
    // 0x26065c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26065cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260660: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x260660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x260664: 0x3e00008  jr          $ra
    ctx->pc = 0x260664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260664u;
        // 0x260668: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26066Cu;
    // 0x26066c: 0x0  nop
    ctx->pc = 0x26066cu;
    // NOP
    // 0x260670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x260670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x260674: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x260678: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x260678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26067c: 0xc07a170  jal         func_1E85C0
    ctx->pc = 0x26067Cu;
    SET_GPR_U32(ctx, 31, 0x260684u);
    ctx->pc = 0x260680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26067Cu;
    // 0x260680: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E85C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E85C0u, 0x26067Cu, 0x260684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260684u;
label_260684:
    // 0x260684: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x260684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x260688: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x260688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x26068c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x26068Cu;
    SET_GPR_U32(ctx, 31, 0x260694u);
    ctx->pc = 0x260690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26068Cu;
    // 0x260690: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x26068Cu, 0x260694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260694u;
label_260694:
    // 0x260694: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x260694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x260698: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x260698u;
    SET_GPR_U32(ctx, 31, 0x2606A0u);
    ctx->pc = 0x26069Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260698u;
    // 0x26069c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x260698u, 0x2606A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606A0u;
label_2606a0:
    // 0x2606a0: 0xc07a1c0  jal         func_1E8700
    ctx->pc = 0x2606A0u;
    SET_GPR_U32(ctx, 31, 0x2606A8u);
    ctx->pc = 0x2606A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606A0u;
    // 0x2606a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8700u, 0x2606A0u, 0x2606A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606A8u;
label_2606a8:
    // 0x2606a8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2606a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x2606ac: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2606acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2606b0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2606B0u;
    SET_GPR_U32(ctx, 31, 0x2606B8u);
    ctx->pc = 0x2606B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606B0u;
    // 0x2606b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2606B0u, 0x2606B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606B8u;
label_2606b8:
    // 0x2606b8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2606b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2606bc: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x2606bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x2606c0: 0x24a5127c  addiu       $a1, $a1, 0x127C
    ctx->pc = 0x2606c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4732));
    // 0x2606c4: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2606C4u;
    SET_GPR_U32(ctx, 31, 0x2606CCu);
    ctx->pc = 0x2606C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606C4u;
    // 0x2606c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2606C4u, 0x2606CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606CCu;
label_2606cc:
    // 0x2606cc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2606ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2606d0: 0xc07a8bc  jal         func_1EA2F0
    ctx->pc = 0x2606D0u;
    SET_GPR_U32(ctx, 31, 0x2606D8u);
    ctx->pc = 0x2606D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2606D0u;
    // 0x2606d4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA2F0u, 0x2606D0u, 0x2606D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2606D8u;
label_2606d8:
    // 0x2606d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2606d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2606dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2606dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2606e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2606E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2606E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2606E0u;
        // 0x2606e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2606E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2606E8u;
    // 0x2606e8: 0x0  nop
    ctx->pc = 0x2606e8u;
    // NOP
    // 0x2606ec: 0x0  nop
    ctx->pc = 0x2606ecu;
    // NOP
    ctx->pc = 0x2606f0u;
}
