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

// Function: sub_001196B0
// Address: 0x1196b0 - 0x11a258
void sub_001196B0_0x1196b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001196B0_0x1196b0");
#endif

    switch (ctx->pc) {
        case 0x1196e0u: goto label_1196e0;
        case 0x1197a0u: goto label_1197a0;
        case 0x119808u: goto label_119808;
        case 0x119900u: goto label_119900;
        case 0x119990u: goto label_119990;
        case 0x119a2cu: goto label_119a2c;
        case 0x119a78u: goto label_119a78;
        case 0x119af8u: goto label_119af8;
        case 0x119b60u: goto label_119b60;
        case 0x119b70u: goto label_119b70;
        case 0x119ba8u: goto label_119ba8;
        case 0x119bb0u: goto label_119bb0;
        case 0x119c20u: goto label_119c20;
        case 0x119c30u: goto label_119c30;
        case 0x119c58u: goto label_119c58;
        case 0x119c88u: goto label_119c88;
        case 0x119ca8u: goto label_119ca8;
        case 0x11a098u: goto label_11a098;
        case 0x11a220u: goto label_11a220;
        case 0x11a228u: goto label_11a228;
        default: break;
    }

    ctx->pc = 0x1196b0u;

label_1196b0:
    // 0x1196b0: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x1196b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1196b4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1196b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1196b8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1196b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1196bc: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x1196bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x1196c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1196c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1196c4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1196c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x1196c8: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1196c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1196cc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1196ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1196d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1196D0u;
    {
        const bool branch_taken_0x1196d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1196D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196D0u;
        // 0x1196d4: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196d0) {
            ctx->pc = 0x1196E0u;
            goto label_1196e0;
        }
    }
    ctx->pc = 0x1196D8u;
    // 0x1196d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1196D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1196DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196D8u;
        // 0x1196dc: 0xc44077b4  lwc1        $f0, 0x77B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 30644)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1196D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1196E0u;
label_1196e0:
    // 0x1196e0: 0x4a10009  bgez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1196E0u;
    {
        const bool branch_taken_0x1196e0 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x1196E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1196E0u;
        // 0x1196e4: 0x525c3  sra         $a0, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1196e0) {
            ctx->pc = 0x119708u;
            goto label_119708;
        }
    }
    ctx->pc = 0x1196E8u;
    // 0x1196e8: 0x460c6041  sub.s       $f1, $f12, $f12
    ctx->pc = 0x1196e8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1196ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1196ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1196f0: 0x0  nop
    ctx->pc = 0x1196f0u;
    // NOP
    // 0x1196f4: 0x0  nop
    ctx->pc = 0x1196f4u;
    // NOP
    // 0x1196f8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1196f8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1196fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1196FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1196FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119704u;
    // 0x119704: 0x0  nop
    ctx->pc = 0x119704u;
    // NOP
label_119708:
    // 0x119708: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x119708u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x11970c: 0x3c03004a  lui         $v1, 0x4A
    ctx->pc = 0x11970cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)74 << 16));
    // 0x119710: 0x3463fb20  ori         $v1, $v1, 0xFB20
    ctx->pc = 0x119710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64288);
    // 0x119714: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x119714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x119718: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x119718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x11971c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x11971cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x119720: 0x2484ff81  addiu       $a0, $a0, -0x7F
    ctx->pc = 0x119720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967169));
    // 0x119724: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x119724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x119728: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x119728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x11972c: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x11972cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x119730: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x119730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x119734: 0x31dc3  sra         $v1, $v1, 23
    ctx->pc = 0x119734u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 23));
    // 0x119738: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11973c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11973cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119740: 0x24a2000f  addiu       $v0, $a1, 0xF
    ctx->pc = 0x119740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15));
    // 0x119744: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x119744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x119748: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x119748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x11974c: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x11974cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x119750: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x119750u;
    {
        const bool branch_taken_0x119750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119750u;
        // 0x119754: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119750) {
            ctx->pc = 0x119808u;
            goto label_119808;
        }
    }
    ctx->pc = 0x119758u;
    // 0x119758: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x119758u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11975c: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x11975cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x119760: 0x4502000f  bc1fl       . + 4 + (0xF << 2)
    ctx->pc = 0x119760u;
    {
        const bool branch_taken_0x119760 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x119760) {
            ctx->pc = 0x119764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119760u;
            // 0x119764: 0x460c6082  mul.s       $f2, $f12, $f12 (Delay Slot)
            ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1197A0u;
            goto label_1197a0;
        }
    }
    ctx->pc = 0x119768u;
    // 0x119768: 0x10800087  beqz        $a0, . + 4 + (0x87 << 2)
    ctx->pc = 0x119768u;
    {
        const bool branch_taken_0x119768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x119768) {
            ctx->pc = 0x119988u;
            goto label_119988;
        }
    }
    ctx->pc = 0x119770u;
    // 0x119770: 0x44844800  mtc1        $a0, $f9
    ctx->pc = 0x119770u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x119774: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x119774u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x119778: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x119778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x11977c: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x11977cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x119780: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119784: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x119784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x119788: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x119788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x11978c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11978cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119790: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x119790u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x119794: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x119794u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x119798: 0x3e00008  jr          $ra
    ctx->pc = 0x119798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119798u;
        // 0x11979c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1197A0u;
label_1197a0:
    // 0x1197a0: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x1197a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x1197a4: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x1197a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x1197a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1197a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1197ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1197acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1197b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1197b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1197b4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1197b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1197b8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x1197b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1197bc: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1197BCu;
    {
        const bool branch_taken_0x1197bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1197C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197BCu;
        // 0x1197c0: 0x46011082  mul.s       $f2, $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1197bc) {
            ctx->pc = 0x1197D0u;
            goto label_1197d0;
        }
    }
    ctx->pc = 0x1197C4u;
    // 0x1197c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1197C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1197C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1197C4u;
        // 0x1197c8: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1197C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1197CCu;
    // 0x1197cc: 0x0  nop
    ctx->pc = 0x1197ccu;
    // NOP
label_1197d0:
    // 0x1197d0: 0x44844800  mtc1        $a0, $f9
    ctx->pc = 0x1197d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x1197d4: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x1197d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x1197d8: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x1197d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x1197dc: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x1197dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x1197e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1197e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1197e4: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x1197e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x1197e8: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x1197e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x1197ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1197ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1197f0: 0x46004802  mul.s       $f0, $f9, $f0
    ctx->pc = 0x1197f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[0]);
    // 0x1197f4: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x1197f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x1197f8: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x1197f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1197fc: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x1197fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x119800: 0x3e00008  jr          $ra
    ctx->pc = 0x119800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119800u;
        // 0x119804: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119808u;
label_119808:
    // 0x119808: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x119808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x11980c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11980cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119810: 0x3c03ffcf  lui         $v1, 0xFFCF
    ctx->pc = 0x119810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65487 << 16));
    // 0x119814: 0x3c013e17  lui         $at, 0x3E17
    ctx->pc = 0x119814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15895 << 16));
    // 0x119818: 0x34218896  ori         $at, $at, 0x8896
    ctx->pc = 0x119818u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34966);
    // 0x11981c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11981cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119820: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x119820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x119824: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x119824u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x119828: 0x3c013e3a  lui         $at, 0x3E3A
    ctx->pc = 0x119828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15930 << 16));
    // 0x11982c: 0x34213324  ori         $at, $at, 0x3324
    ctx->pc = 0x11982cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13092);
    // 0x119830: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x119830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x119834: 0x3c013e1c  lui         $at, 0x3E1C
    ctx->pc = 0x119834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15900 << 16));
    // 0x119838: 0x3421d04e  ori         $at, $at, 0xD04E
    ctx->pc = 0x119838u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)53326);
    // 0x11983c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11983cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119840: 0x34635c30  ori         $v1, $v1, 0x5C30
    ctx->pc = 0x119840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)23600);
    // 0x119844: 0x3c013e63  lui         $at, 0x3E63
    ctx->pc = 0x119844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15971 << 16));
    // 0x119848: 0x34218e29  ori         $at, $at, 0x8E29
    ctx->pc = 0x119848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36393);
    // 0x11984c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x11984cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x119850: 0x3442c288  ori         $v0, $v0, 0xC288
    ctx->pc = 0x119850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49800);
    // 0x119854: 0x3c013e92  lui         $at, 0x3E92
    ctx->pc = 0x119854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16018 << 16));
    // 0x119858: 0x34214925  ori         $at, $at, 0x4925
    ctx->pc = 0x119858u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18725);
    // 0x11985c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x11985cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119860: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x119860u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x119864: 0x0  nop
    ctx->pc = 0x119864u;
    // NOP
    // 0x119868: 0x0  nop
    ctx->pc = 0x119868u;
    // NOP
    // 0x11986c: 0x46006283  div.s       $f10, $f12, $f0
    ctx->pc = 0x11986cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[12], ctx->f[0]); }
    // 0x119870: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x119870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x119874: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x119874u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x119878: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x119878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x11987c: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x11987cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x119880: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x119880u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x119884: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x119884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x119888: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x119888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11988c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x11988cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x119890: 0x44844800  mtc1        $a0, $f9
    ctx->pc = 0x119890u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x119894: 0x46804a60  cvt.s.w     $f9, $f9
    ctx->pc = 0x119894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[9], sizeof(tmp)); ctx->f[9] = FPU_CVT_S_W(tmp); }
    // 0x119898: 0x460a50c2  mul.s       $f3, $f10, $f10
    ctx->pc = 0x119898u;
    ctx->f[3] = FPU_MUL_S(ctx->f[10], ctx->f[10]);
    // 0x11989c: 0x46031802  mul.s       $f0, $f3, $f3
    ctx->pc = 0x11989cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[3]);
    // 0x1198a0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1198a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1198a4: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x1198a4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1198a8: 0x46080840  add.s       $f1, $f1, $f8
    ctx->pc = 0x1198a8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[8]);
    // 0x1198ac: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x1198acu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1198b0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1198b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1198b4: 0x46020082  mul.s       $f2, $f0, $f2
    ctx->pc = 0x1198b4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1198b8: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x1198b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x1198bc: 0x46041080  add.s       $f2, $f2, $f4
    ctx->pc = 0x1198bcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[4]);
    // 0x1198c0: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x1198c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1198c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1198c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1198c8: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x1198c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x1198cc: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x1198ccu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x1198d0: 0x1860001b  blez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1198D0u;
    {
        const bool branch_taken_0x1198d0 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x1198D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198D0u;
        // 0x1198d4: 0x46001880  add.s       $f2, $f3, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198d0) {
            ctx->pc = 0x119940u;
            goto label_119940;
        }
    }
    ctx->pc = 0x1198D8u;
    // 0x1198d8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1198d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1198dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1198dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1198e0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x1198e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x1198e4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1198E4u;
    {
        const bool branch_taken_0x1198e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1198E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198E4u;
        // 0x1198e8: 0x460c0102  mul.s       $f4, $f0, $f12 (Delay Slot)
        ctx->f[4] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1198e4) {
            ctx->pc = 0x119900u;
            goto label_119900;
        }
    }
    ctx->pc = 0x1198ECu;
    // 0x1198ec: 0x46022000  add.s       $f0, $f4, $f2
    ctx->pc = 0x1198ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x1198f0: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x1198f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x1198f4: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x1198f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x1198f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1198F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1198FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1198F8u;
        // 0x1198fc: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1198F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119900u;
label_119900:
    // 0x119900: 0x46022000  add.s       $f0, $f4, $f2
    ctx->pc = 0x119900u;
    ctx->f[0] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x119904: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x119904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x119908: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x119908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x11990c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11990cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119910: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x119910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x119914: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x119914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x119918: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11991c: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x11991cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x119920: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x119920u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x119924: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x119924u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x119928: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x119928u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x11992c: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x11992cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x119930: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x119930u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x119934: 0x3e00008  jr          $ra
    ctx->pc = 0x119934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119934u;
        // 0x119938: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11993Cu;
    // 0x11993c: 0x0  nop
    ctx->pc = 0x11993cu;
    // NOP
label_119940:
    // 0x119940: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119940u;
    {
        const bool branch_taken_0x119940 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x119944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119940u;
        // 0x119944: 0x46026001  sub.s       $f0, $f12, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119940) {
            ctx->pc = 0x119958u;
            goto label_119958;
        }
    }
    ctx->pc = 0x119948u;
    // 0x119948: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x119948u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x11994c: 0x3e00008  jr          $ra
    ctx->pc = 0x11994Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11994Cu;
        // 0x119950: 0x46006001  sub.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11994Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119954u;
    // 0x119954: 0x0  nop
    ctx->pc = 0x119954u;
    // NOP
label_119958:
    // 0x119958: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x119958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x11995c: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x11995cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x119960: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119964: 0x3c013717  lui         $at, 0x3717
    ctx->pc = 0x119964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14103 << 16));
    // 0x119968: 0x3421f7d1  ori         $at, $at, 0xF7D1
    ctx->pc = 0x119968u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63441);
    // 0x11996c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11996cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119970: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x119970u;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x119974: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x119974u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x119978: 0x46005002  mul.s       $f0, $f10, $f0
    ctx->pc = 0x119978u;
    ctx->f[0] = FPU_MUL_S(ctx->f[10], ctx->f[0]);
    // 0x11997c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x11997cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x119980: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x119980u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x119984: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x119984u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_119988:
    // 0x119988: 0x3e00008  jr          $ra
    ctx->pc = 0x119988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119990u;
label_119990:
    // 0x119990: 0x44056000  mfc1        $a1, $f12
    ctx->pc = 0x119990u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x119994: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x119994u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x119998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x119998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11999c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x11999cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1199a0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1199a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1199a4: 0x3c04007f  lui         $a0, 0x7F
    ctx->pc = 0x1199a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)127 << 16));
    // 0x1199a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1199a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1199ac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1199acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x1199b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1199b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1199b4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1199b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1199b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1199B8u;
    {
        const bool branch_taken_0x1199b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1199BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199B8u;
        // 0x1199bc: 0xe7b40008  swc1        $f20, 0x8($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199b8) {
            ctx->pc = 0x1199D0u;
            goto label_1199d0;
        }
    }
    ctx->pc = 0x1199C0u;
    // 0x1199c0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x1199c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x1199c4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1199C4u;
    {
        const bool branch_taken_0x1199c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1199C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199C4u;
        // 0x1199c8: 0xc44077cc  lwc1        $f0, 0x77CC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 30668)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199c4) {
            ctx->pc = 0x119A64u;
            goto label_119a64;
        }
    }
    ctx->pc = 0x1199CCu;
    // 0x1199cc: 0x0  nop
    ctx->pc = 0x1199ccu;
    // NOP
label_1199d0:
    // 0x1199d0: 0x4610009  bgez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1199D0u;
    {
        const bool branch_taken_0x1199d0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1199D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199D0u;
        // 0x1199d4: 0x515c3  sra         $v0, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199d0) {
            ctx->pc = 0x1199F8u;
            goto label_1199f8;
        }
    }
    ctx->pc = 0x1199D8u;
    // 0x1199d8: 0x460c6041  sub.s       $f1, $f12, $f12
    ctx->pc = 0x1199d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[12]);
    // 0x1199dc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1199dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1199e0: 0x0  nop
    ctx->pc = 0x1199e0u;
    // NOP
    // 0x1199e4: 0x0  nop
    ctx->pc = 0x1199e4u;
    // NOP
    // 0x1199e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x1199e8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1199ec: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1199ECu;
    {
        const bool branch_taken_0x1199ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1199F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1199ECu;
        // 0x1199f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1199ec) {
            ctx->pc = 0x119A68u;
            goto label_119a68;
        }
    }
    ctx->pc = 0x1199F4u;
    // 0x1199f4: 0x0  nop
    ctx->pc = 0x1199f4u;
    // NOP
label_1199f8:
    // 0x1199f8: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x1199f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
    // 0x1199fc: 0x2442ff81  addiu       $v0, $v0, -0x7F
    ctx->pc = 0x1199fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x119a00: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x119a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x119a04: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x119a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x119a08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x119a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119a0c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119a10: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x119a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x119a14: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x119a14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x119a18: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x119a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x119a1c: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x119a1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x119a20: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x119a20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x119a24: 0xc0465ac  jal         func_1196B0
    ctx->pc = 0x119A24u;
    SET_GPR_U32(ctx, 31, 0x119A2Cu);
    ctx->pc = 0x1196B0u;
    goto label_1196b0;
    ctx->pc = 0x119A2Cu;
label_119a2c:
    // 0x119a2c: 0x3c013554  lui         $at, 0x3554
    ctx->pc = 0x119a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13652 << 16));
    // 0x119a30: 0x342127db  ori         $at, $at, 0x27DB
    ctx->pc = 0x119a30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)10203);
    // 0x119a34: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119a34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119a38: 0x3c013ede  lui         $at, 0x3EDE
    ctx->pc = 0x119a38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16094 << 16));
    // 0x119a3c: 0x34215bd9  ori         $at, $at, 0x5BD9
    ctx->pc = 0x119a3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23513);
    // 0x119a40: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x119a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x119a44: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x119a44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x119a48: 0x3c013e9a  lui         $at, 0x3E9A
    ctx->pc = 0x119a48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16026 << 16));
    // 0x119a4c: 0x3421207f  ori         $at, $at, 0x207F
    ctx->pc = 0x119a4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8319);
    // 0x119a50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119a54: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x119a54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x119a58: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x119a58u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x119a5c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x119a5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x119a60: 0x46140800  add.s       $f0, $f1, $f20
    ctx->pc = 0x119a60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
label_119a64:
    // 0x119a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x119a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_119a68:
    // 0x119a68: 0xc7b40008  lwc1        $f20, 0x8($sp)
    ctx->pc = 0x119a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x119a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x119A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x119A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119A6Cu;
        // 0x119a70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119A74u;
    // 0x119a74: 0x0  nop
    ctx->pc = 0x119a74u;
    // NOP
label_119a78:
    // 0x119a78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x119a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x119a7c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x119a7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x119a80: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x119a80u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x119a84: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x119a84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x119a88: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x119a88u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x119a8c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x119a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
    // 0x119a90: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x119a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
    // 0x119a94: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x119a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x119a98: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x119a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
    // 0x119a9c: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x119a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x119aa0: 0xffbf0048  sd          $ra, 0x48($sp)
    ctx->pc = 0x119aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
    // 0x119aa4: 0x4413a000  mfc1        $s3, $f20
    ctx->pc = 0x119aa4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
    // 0x119aa8: 0x4412a800  mfc1        $s2, $f21
    ctx->pc = 0x119aa8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x119aac: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x119aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x119ab0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x119ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x119ab4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x119ab8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x119ab8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x119abc: 0x2428024  and         $s0, $s2, $v0
    ctx->pc = 0x119abcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x119ac0: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x119ac0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x119ac4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119acc: 0x106001d8  beqz        $v1, . + 4 + (0x1D8 << 2)
    ctx->pc = 0x119ACCu;
    {
        const bool branch_taken_0x119acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x119AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119ACCu;
        // 0x119ad0: 0x2628824  and         $s1, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119acc) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119AD4u;
    // 0x119ad4: 0x6610016  bgez        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x119AD4u;
    {
        const bool branch_taken_0x119ad4 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x119AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AD4u;
        // 0x119ad8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ad4) {
            ctx->pc = 0x119B30u;
            goto label_119b30;
        }
    }
    ctx->pc = 0x119ADCu;
    // 0x119adc: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x119adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x119ae0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x119ae4: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x119ae4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x119ae8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119AE8u;
    {
        const bool branch_taken_0x119ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AE8u;
        // 0x119aec: 0x3c023f7f  lui         $v0, 0x3F7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ae8) {
            ctx->pc = 0x119AF8u;
            goto label_119af8;
        }
    }
    ctx->pc = 0x119AF0u;
    // 0x119af0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x119AF0u;
    {
        const bool branch_taken_0x119af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AF0u;
        // 0x119af4: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119af0) {
            ctx->pc = 0x119B30u;
            goto label_119b30;
        }
    }
    ctx->pc = 0x119AF8u;
label_119af8:
    // 0x119af8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x119afc: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x119afcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x119b00: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x119B00u;
    {
        const bool branch_taken_0x119b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B00u;
        // 0x119b04: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b00) {
            ctx->pc = 0x119B34u;
            goto label_119b34;
        }
    }
    ctx->pc = 0x119B08u;
    // 0x119b08: 0x101dc3  sra         $v1, $s0, 23
    ctx->pc = 0x119b08u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 23));
    // 0x119b0c: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x119b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x119b10: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x119b10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119b14: 0x502007  srav        $a0, $s0, $v0
    ctx->pc = 0x119b14u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), GPR_U32(ctx, 2) & 0x1F));
    // 0x119b18: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x119b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x119b1c: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119B1Cu;
    {
        const bool branch_taken_0x119b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x119B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B1Cu;
        // 0x119b20: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b1c) {
            ctx->pc = 0x119B34u;
            goto label_119b34;
        }
    }
    ctx->pc = 0x119B24u;
    // 0x119b24: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x119b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x119b28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x119b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x119b2c: 0x43a023  subu        $s4, $v0, $v1
    ctx->pc = 0x119b2cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_119b30:
    // 0x119b30: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x119b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_119b34:
    // 0x119b34: 0x5602000a  bnel        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x119B34u;
    {
        const bool branch_taken_0x119b34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x119b34) {
            ctx->pc = 0x119B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B34u;
            // 0x119b38: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x119B60u;
            goto label_119b60;
        }
    }
    ctx->pc = 0x119B3Cu;
    // 0x119b3c: 0x64301bc  bgezl       $s2, . + 4 + (0x1BC << 2)
    ctx->pc = 0x119B3Cu;
    {
        const bool branch_taken_0x119b3c = (GPR_S64(ctx, 18) >= 0);
        if (branch_taken_0x119b3c) {
            ctx->pc = 0x119B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119B3Cu;
            // 0x119b40: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119B44u;
    // 0x119b44: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119b44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119b48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119b48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119b4c: 0x0  nop
    ctx->pc = 0x119b4cu;
    // NOP
    // 0x119b50: 0x0  nop
    ctx->pc = 0x119b50u;
    // NOP
    // 0x119b54: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x119b54u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[20]); }
    // 0x119b58: 0x100001b6  b           . + 4 + (0x1B6 << 2)
    ctx->pc = 0x119B58u;
    {
        const bool branch_taken_0x119b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B58u;
        // 0x119b5c: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b58) {
            ctx->pc = 0x11A234u;
            goto label_11a234;
        }
    }
    ctx->pc = 0x119B60u;
label_119b60:
    // 0x119b60: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119B60u;
    {
        const bool branch_taken_0x119b60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x119B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B60u;
        // 0x119b64: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b60) {
            ctx->pc = 0x119B70u;
            goto label_119b70;
        }
    }
    ctx->pc = 0x119B68u;
    // 0x119b68: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x119B68u;
    {
        const bool branch_taken_0x119b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B68u;
        // 0x119b6c: 0x4614a002  mul.s       $f0, $f20, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b68) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119B70u;
label_119b70:
    // 0x119b70: 0x1642000d  bne         $s2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x119B70u;
    {
        const bool branch_taken_0x119b70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x119b70) {
            ctx->pc = 0x119BA8u;
            goto label_119ba8;
        }
    }
    ctx->pc = 0x119B78u;
    // 0x119b78: 0x660000b  bltz        $s3, . + 4 + (0xB << 2)
    ctx->pc = 0x119B78u;
    {
        const bool branch_taken_0x119b78 = (GPR_S64(ctx, 19) < 0);
        ctx->pc = 0x119B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B78u;
        // 0x119b7c: 0xdfbf0048  ld          $ra, 0x48($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b78) {
            ctx->pc = 0x119BA8u;
            goto label_119ba8;
        }
    }
    ctx->pc = 0x119B80u;
    // 0x119b80: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x119b80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x119b84: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x119b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x119b88: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x119b88u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x119b8c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x119b8cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x119b90: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x119b90u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x119b94: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x119b94u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x119b98: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x119b98u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x119b9c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x119b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x119ba0: 0x8046982  j           func_11A608
    ctx->pc = 0x119BA0u;
    ctx->pc = 0x119BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119BA0u;
    // 0x119ba4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A608u;
    sub_0011A608_0x11a608(rdram, ctx, runtime); return;
    ctx->pc = 0x119BA8u;
label_119ba8:
    // 0x119ba8: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x119BA8u;
    SET_GPR_U32(ctx, 31, 0x119BB0u);
    ctx->pc = 0x119BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x119BA8u;
    // 0x119bac: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x119BA8u, 0x119BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x119BB0u;
label_119bb0:
    // 0x119bb0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x119bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x119bb4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x119bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x119bb8: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x119bb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x119bbc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x119BBCu;
    {
        const bool branch_taken_0x119bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BBCu;
        // 0x119bc0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bbc) {
            ctx->pc = 0x119BD0u;
            goto label_119bd0;
        }
    }
    ctx->pc = 0x119BC4u;
    // 0x119bc4: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x119bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x119bc8: 0x16250019  bne         $s1, $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x119BC8u;
    {
        const bool branch_taken_0x119bc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        ctx->pc = 0x119BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BC8u;
        // 0x119bcc: 0x134fc2  srl         $t1, $s3, 31 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 19), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bc8) {
            ctx->pc = 0x119C30u;
            goto label_119c30;
        }
    }
    ctx->pc = 0x119BD0u;
label_119bd0:
    // 0x119bd0: 0x6410006  bgez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x119BD0u;
    {
        const bool branch_taken_0x119bd0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x119BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BD0u;
        // 0x119bd4: 0x46006106  mov.s       $f4, $f12 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bd0) {
            ctx->pc = 0x119BECu;
            goto label_119bec;
        }
    }
    ctx->pc = 0x119BD8u;
    // 0x119bd8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119bdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119bdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119be0: 0x0  nop
    ctx->pc = 0x119be0u;
    // NOP
    // 0x119be4: 0x0  nop
    ctx->pc = 0x119be4u;
    // NOP
    // 0x119be8: 0x46040103  div.s       $f4, $f0, $f4
    ctx->pc = 0x119be8u;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
label_119bec:
    // 0x119bec: 0x6610190  bgez        $s3, . + 4 + (0x190 << 2)
    ctx->pc = 0x119BECu;
    {
        const bool branch_taken_0x119bec = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x119BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119BECu;
        // 0x119bf0: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119bec) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119BF4u;
    // 0x119bf4: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x119bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x119bf8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x119bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x119bfc: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x119bfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x119c00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x119C00u;
    {
        const bool branch_taken_0x119c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C00u;
        // 0x119c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c00) {
            ctx->pc = 0x119C20u;
            goto label_119c20;
        }
    }
    ctx->pc = 0x119C08u;
    // 0x119c08: 0x46042001  sub.s       $f0, $f4, $f4
    ctx->pc = 0x119c08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[4]);
    // 0x119c0c: 0x0  nop
    ctx->pc = 0x119c0cu;
    // NOP
    // 0x119c10: 0x0  nop
    ctx->pc = 0x119c10u;
    // NOP
    // 0x119c14: 0x46000103  div.s       $f4, $f0, $f0
    ctx->pc = 0x119c14u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x119c18: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x119C18u;
    {
        const bool branch_taken_0x119c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C18u;
        // 0x119c1c: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c18) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119C20u;
label_119c20:
    // 0x119c20: 0x52820001  beql        $s4, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x119C20u;
    {
        const bool branch_taken_0x119c20 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x119c20) {
            ctx->pc = 0x119C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x119C20u;
            // 0x119c24: 0x46002107  neg.s       $f4, $f4 (Delay Slot)
            ctx->f[4] = FPU_NEG_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x119C28u;
            goto label_119c28;
        }
    }
    ctx->pc = 0x119C28u;
label_119c28:
    // 0x119c28: 0x10000181  b           . + 4 + (0x181 << 2)
    ctx->pc = 0x119C28u;
    {
        const bool branch_taken_0x119c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C28u;
        // 0x119c2c: 0x46002006  mov.s       $f0, $f4 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c28) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119C30u;
label_119c30:
    // 0x119c30: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x119c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x119c34: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x119c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x119c38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x119C38u;
    {
        const bool branch_taken_0x119c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C38u;
        // 0x119c3c: 0x3c024d00  lui         $v0, 0x4D00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c38) {
            ctx->pc = 0x119C58u;
            goto label_119c58;
        }
    }
    ctx->pc = 0x119C40u;
    // 0x119c40: 0x4614a001  sub.s       $f0, $f20, $f20
    ctx->pc = 0x119c40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[20]);
    // 0x119c44: 0x0  nop
    ctx->pc = 0x119c44u;
    // NOP
    // 0x119c48: 0x0  nop
    ctx->pc = 0x119c48u;
    // NOP
    // 0x119c4c: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x119c4cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[0]); }
    // 0x119c50: 0x10000178  b           . + 4 + (0x178 << 2)
    ctx->pc = 0x119C50u;
    {
        const bool branch_taken_0x119c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C50u;
        // 0x119c54: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c50) {
            ctx->pc = 0x11A234u;
            goto label_11a234;
        }
    }
    ctx->pc = 0x119C58u;
label_119c58:
    // 0x119c58: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x119c58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x119c5c: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x119C5Cu;
    {
        const bool branch_taken_0x119c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C5Cu;
        // 0x119c60: 0x3c02001c  lui         $v0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c5c) {
            ctx->pc = 0x119D50u;
            goto label_119d50;
        }
    }
    ctx->pc = 0x119C64u;
    // 0x119c64: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x119c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x119c68: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x119c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x119c6c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x119c6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x119c70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119C70u;
    {
        const bool branch_taken_0x119c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C70u;
        // 0x119c74: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c70) {
            ctx->pc = 0x119C88u;
            goto label_119c88;
        }
    }
    ctx->pc = 0x119C78u;
    // 0x119c78: 0x641000b  bgez        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x119C78u;
    {
        const bool branch_taken_0x119c78 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x119C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C78u;
        // 0x119c7c: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c78) {
            ctx->pc = 0x119CA8u;
            goto label_119ca8;
        }
    }
    ctx->pc = 0x119C80u;
    // 0x119c80: 0x1000016b  b           . + 4 + (0x16B << 2)
    ctx->pc = 0x119C80u;
    {
        const bool branch_taken_0x119c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C80u;
        // 0x119c84: 0xc4407854  lwc1        $f0, 0x7854($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 30804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c80) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119C88u;
label_119c88:
    // 0x119c88: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x119c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x119c8c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x119c8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x119c90: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x119C90u;
    {
        const bool branch_taken_0x119c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C90u;
        // 0x119c94: 0x2402f000  addiu       $v0, $zero, -0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c90) {
            ctx->pc = 0x119CB8u;
            goto label_119cb8;
        }
    }
    ctx->pc = 0x119C98u;
    // 0x119c98: 0x1a400003  blez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x119C98u;
    {
        const bool branch_taken_0x119c98 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x119C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119C98u;
        // 0x119c9c: 0x3c02003a  lui         $v0, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119c98) {
            ctx->pc = 0x119CA8u;
            goto label_119ca8;
        }
    }
    ctx->pc = 0x119CA0u;
    // 0x119ca0: 0x10000163  b           . + 4 + (0x163 << 2)
    ctx->pc = 0x119CA0u;
    {
        const bool branch_taken_0x119ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CA0u;
        // 0x119ca4: 0xc4407854  lwc1        $f0, 0x7854($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 30804)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ca0) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x119CA8u;
label_119ca8:
    // 0x119ca8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x119ca8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119cac: 0x10000161  b           . + 4 + (0x161 << 2)
    ctx->pc = 0x119CACu;
    {
        const bool branch_taken_0x119cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119CACu;
        // 0x119cb0: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119cac) {
            ctx->pc = 0x11A234u;
            goto label_11a234;
        }
    }
    ctx->pc = 0x119CB4u;
    // 0x119cb4: 0x0  nop
    ctx->pc = 0x119cb4u;
    // NOP
label_119cb8:
    // 0x119cb8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119cb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119cbc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119cbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119cc0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x119cc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x119cc4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119cc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119cc8: 0x4601a301  sub.s       $f12, $f20, $f1
    ctx->pc = 0x119cc8u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x119ccc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x119cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x119cd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119cd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119cd4: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x119cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x119cd8: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x119cd8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x119cdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119ce0: 0x3c0136ec  lui         $at, 0x36EC
    ctx->pc = 0x119ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14060 << 16));
    // 0x119ce4: 0x3421a56f  ori         $at, $at, 0xA56F
    ctx->pc = 0x119ce4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)42351);
    // 0x119ce8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x119ce8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x119cec: 0x3c013fb8  lui         $at, 0x3FB8
    ctx->pc = 0x119cecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16312 << 16));
    // 0x119cf0: 0x3421aa3a  ori         $at, $at, 0xAA3A
    ctx->pc = 0x119cf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43578);
    // 0x119cf4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x119cf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x119cf8: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x119cf8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x119cfc: 0x3c013fb8  lui         $at, 0x3FB8
    ctx->pc = 0x119cfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16312 << 16));
    // 0x119d00: 0x3421aa00  ori         $at, $at, 0xAA00
    ctx->pc = 0x119d00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43520);
    // 0x119d04: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x119d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x119d08: 0x460c6182  mul.s       $f6, $f12, $f12
    ctx->pc = 0x119d08u;
    ctx->f[6] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x119d0c: 0x46046102  mul.s       $f4, $f12, $f4
    ctx->pc = 0x119d0cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x119d10: 0x46056402  mul.s       $f16, $f12, $f5
    ctx->pc = 0x119d10u;
    ctx->f[16] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x119d14: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x119d14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x119d18: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x119d18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x119d1c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x119d1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x119d20: 0x46013042  mul.s       $f1, $f6, $f1
    ctx->pc = 0x119d20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[6], ctx->f[1]);
    // 0x119d24: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x119d24u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x119d28: 0x46032341  sub.s       $f13, $f4, $f3
    ctx->pc = 0x119d28u;
    ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x119d2c: 0x460d8000  add.s       $f0, $f16, $f13
    ctx->pc = 0x119d2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[16], ctx->f[13]);
    // 0x119d30: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x119d30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x119d34: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x119d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x119d38: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x119d38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x119d3c: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x119d3cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119d40: 0x46103001  sub.s       $f0, $f6, $f16
    ctx->pc = 0x119d40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[16]);
    // 0x119d44: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x119D44u;
    {
        const bool branch_taken_0x119d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D44u;
        // 0x119d48: 0x46006881  sub.s       $f2, $f13, $f0 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d44) {
            ctx->pc = 0x119F84u;
            goto label_119f84;
        }
    }
    ctx->pc = 0x119D4Cu;
    // 0x119d4c: 0x0  nop
    ctx->pc = 0x119d4cu;
    // NOP
label_119d50:
    // 0x119d50: 0x2232024  and         $a0, $s1, $v1
    ctx->pc = 0x119d50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x119d54: 0x3442c471  ori         $v0, $v0, 0xC471
    ctx->pc = 0x119d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50289);
    // 0x119d58: 0x111dc3  sra         $v1, $s1, 23
    ctx->pc = 0x119d58u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 23));
    // 0x119d5c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x119d5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x119d60: 0x2468ff81  addiu       $t0, $v1, -0x7F
    ctx->pc = 0x119d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967169));
    // 0x119d64: 0x858825  or          $s1, $a0, $a1
    ctx->pc = 0x119d64u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x119d68: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x119D68u;
    {
        const bool branch_taken_0x119d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D68u;
        // 0x119d6c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d68) {
            ctx->pc = 0x119D94u;
            goto label_119d94;
        }
    }
    ctx->pc = 0x119D70u;
    // 0x119d70: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x119d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x119d74: 0x3442b3d6  ori         $v0, $v0, 0xB3D6
    ctx->pc = 0x119d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46038);
    // 0x119d78: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x119d78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x119d7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x119D7Cu;
    {
        const bool branch_taken_0x119d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x119D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119D7Cu;
        // 0x119d80: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119d7c) {
            ctx->pc = 0x119D94u;
            goto label_119d94;
        }
    }
    ctx->pc = 0x119D84u;
    // 0x119d84: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x119d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x119d88: 0x2468ff82  addiu       $t0, $v1, -0x7E
    ctx->pc = 0x119d88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967170));
    // 0x119d8c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x119d8cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x119d90: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x119d90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_119d94:
    // 0x119d94: 0x44916000  mtc1        $s1, $f12
    ctx->pc = 0x119d94u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x119d98: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x119d98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x119d9c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119d9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119da0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119da0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119da4: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x119da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x119da8: 0x260821  addu        $at, $at, $a2
    ctx->pc = 0x119da8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 6)));
    // 0x119dac: 0xc42177d0  lwc1        $f1, 0x77D0($at)
    ctx->pc = 0x119dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 30672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119db0: 0x46016000  add.s       $f0, $f12, $f1
    ctx->pc = 0x119db0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x119db4: 0x46016401  sub.s       $f16, $f12, $f1
    ctx->pc = 0x119db4u;
    ctx->f[16] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x119db8: 0x0  nop
    ctx->pc = 0x119db8u;
    // NOP
    // 0x119dbc: 0x0  nop
    ctx->pc = 0x119dbcu;
    // NOP
    // 0x119dc0: 0x46001343  div.s       $f13, $f2, $f0
    ctx->pc = 0x119dc0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x119dc4: 0x460d8502  mul.s       $f20, $f16, $f13
    ctx->pc = 0x119dc4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[16], ctx->f[13]);
    // 0x119dc8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x119dc8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x119dcc: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x119dccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x119dd0: 0x2405f000  addiu       $a1, $zero, -0x1000
    ctx->pc = 0x119dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x119dd4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x119dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x119dd8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x119dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x119ddc: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x119ddcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x119de0: 0x111043  sra         $v0, $s1, 1
    ctx->pc = 0x119de0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 1));
    // 0x119de4: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x119de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x119de8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x119de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x119dec: 0x72540  sll         $a0, $a3, 21
    ctx->pc = 0x119decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 21));
    // 0x119df0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x119df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119df4: 0x3c010004  lui         $at, 0x4
    ctx->pc = 0x119df4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4 << 16));
    // 0x119df8: 0x221021  addu        $v0, $at, $v0
    ctx->pc = 0x119df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 2)));
    // 0x119dfc: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x119dfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x119e00: 0x46017841  sub.s       $f1, $f15, $f1
    ctx->pc = 0x119e00u;
    ctx->f[1] = FPU_SUB_S(ctx->f[15], ctx->f[1]);
    // 0x119e04: 0x3c013e53  lui         $at, 0x3E53
    ctx->pc = 0x119e04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15955 << 16));
    // 0x119e08: 0x3421f142  ori         $at, $at, 0xF142
    ctx->pc = 0x119e08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61762);
    // 0x119e0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119e10: 0x3c013e6c  lui         $at, 0x3E6C
    ctx->pc = 0x119e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15980 << 16));
    // 0x119e14: 0x34213254  ori         $at, $at, 0x3254
    ctx->pc = 0x119e14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12884);
    // 0x119e18: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x119e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119e1c: 0x3c013e8b  lui         $at, 0x3E8B
    ctx->pc = 0x119e1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16011 << 16));
    // 0x119e20: 0x3421a304  ori         $at, $at, 0xA304
    ctx->pc = 0x119e20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41732);
    // 0x119e24: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x119e24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x119e28: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x119e28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x119e2c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x119e2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x119e30: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x119e30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x119e34: 0x4614a382  mul.s       $f14, $f20, $f20
    ctx->pc = 0x119e34u;
    ctx->f[14] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x119e38: 0x3c013edb  lui         $at, 0x3EDB
    ctx->pc = 0x119e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16091 << 16));
    // 0x119e3c: 0x34216db7  ori         $at, $at, 0x6DB7
    ctx->pc = 0x119e3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28087);
    // 0x119e40: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x119e40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x119e44: 0x46016081  sub.s       $f2, $f12, $f1
    ctx->pc = 0x119e44u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x119e48: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x119e48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x119e4c: 0x34219999  ori         $at, $at, 0x9999
    ctx->pc = 0x119e4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39321);
    // 0x119e50: 0x44815800  mtc1        $at, $f11
    ctx->pc = 0x119e50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[11], &bits, sizeof(bits)); }
    // 0x119e54: 0x460f2842  mul.s       $f1, $f5, $f15
    ctx->pc = 0x119e54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[15]);
    // 0x119e58: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x119e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x119e5c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x119e5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x119e60: 0x46142900  add.s       $f4, $f5, $f20
    ctx->pc = 0x119e60u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[20]);
    // 0x119e64: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x119e64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x119e68: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x119e68u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x119e6c: 0x46018041  sub.s       $f1, $f16, $f1
    ctx->pc = 0x119e6cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[16], ctx->f[1]);
    // 0x119e70: 0x460e71c2  mul.s       $f7, $f14, $f14
    ctx->pc = 0x119e70u;
    ctx->f[7] = FPU_MUL_S(ctx->f[14], ctx->f[14]);
    // 0x119e74: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x119e74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x119e78: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x119e78u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x119e7c: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x119e7cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x119e80: 0x46016842  mul.s       $f1, $f13, $f1
    ctx->pc = 0x119e80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    // 0x119e84: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x119e84u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x119e88: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x119e88u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x119e8c: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x119e8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x119e90: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x119e90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x119e94: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x119e94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x119e98: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->pc = 0x119e98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x119e9c: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x119e9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x119ea0: 0x46052b82  mul.s       $f14, $f5, $f5
    ctx->pc = 0x119ea0u;
    ctx->f[14] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x119ea4: 0x460b0000  add.s       $f0, $f0, $f11
    ctx->pc = 0x119ea4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[11]);
    // 0x119ea8: 0x46037080  add.s       $f2, $f14, $f3
    ctx->pc = 0x119ea8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[14], ctx->f[3]);
    // 0x119eac: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x119eacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x119eb0: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x119eb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x119eb4: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x119eb4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x119eb8: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x119eb8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x119ebc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x119ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x119ec0: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x119ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x119ec4: 0x44837800  mtc1        $v1, $f15
    ctx->pc = 0x119ec4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x119ec8: 0x460378c1  sub.s       $f3, $f15, $f3
    ctx->pc = 0x119ec8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[15], ctx->f[3]);
    // 0x119ecc: 0x460e18c1  sub.s       $f3, $f3, $f14
    ctx->pc = 0x119eccu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[14]);
    // 0x119ed0: 0x460f0842  mul.s       $f1, $f1, $f15
    ctx->pc = 0x119ed0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[15]);
    // 0x119ed4: 0x460f2c02  mul.s       $f16, $f5, $f15
    ctx->pc = 0x119ed4u;
    ctx->f[16] = FPU_MUL_S(ctx->f[5], ctx->f[15]);
    // 0x119ed8: 0x46030081  sub.s       $f2, $f0, $f3
    ctx->pc = 0x119ed8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x119edc: 0x46141002  mul.s       $f0, $f2, $f20
    ctx->pc = 0x119edcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x119ee0: 0x46000b40  add.s       $f13, $f1, $f0
    ctx->pc = 0x119ee0u;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x119ee4: 0x460d8000  add.s       $f0, $f16, $f13
    ctx->pc = 0x119ee4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[16], ctx->f[13]);
    // 0x119ee8: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x119ee8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x119eec: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x119eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x119ef0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x119ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x119ef4: 0x44824000  mtc1        $v0, $f8
    ctx->pc = 0x119ef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x119ef8: 0x461040c1  sub.s       $f3, $f8, $f16
    ctx->pc = 0x119ef8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[8], ctx->f[16]);
    // 0x119efc: 0x3c013f76  lui         $at, 0x3F76
    ctx->pc = 0x119efcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16246 << 16));
    // 0x119f00: 0x34213800  ori         $at, $at, 0x3800
    ctx->pc = 0x119f00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14336);
    // 0x119f04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x119f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x119f08: 0x3c01369d  lui         $at, 0x369D
    ctx->pc = 0x119f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13981 << 16));
    // 0x119f0c: 0x3421c39f  ori         $at, $at, 0xC39F
    ctx->pc = 0x119f0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50079);
    // 0x119f10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x119f10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119f14: 0x3c013f76  lui         $at, 0x3F76
    ctx->pc = 0x119f14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16246 << 16));
    // 0x119f18: 0x3421384e  ori         $at, $at, 0x384E
    ctx->pc = 0x119f18u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14414);
    // 0x119f1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x119f1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119f20: 0x460369c1  sub.s       $f7, $f13, $f3
    ctx->pc = 0x119f20u;
    ctx->f[7] = FPU_SUB_S(ctx->f[13], ctx->f[3]);
    // 0x119f24: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x119f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x119f28: 0x260821  addu        $at, $at, $a2
    ctx->pc = 0x119f28u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 6)));
    // 0x119f2c: 0xc42377d8  lwc1        $f3, 0x77D8($at)
    ctx->pc = 0x119f2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 30680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x119f30: 0x46014042  mul.s       $f1, $f8, $f1
    ctx->pc = 0x119f30u;
    ctx->f[1] = FPU_MUL_S(ctx->f[8], ctx->f[1]);
    // 0x119f34: 0x3c01003a  lui         $at, 0x3A
    ctx->pc = 0x119f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)58 << 16));
    // 0x119f38: 0x260821  addu        $at, $at, $a2
    ctx->pc = 0x119f38u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 1), GPR_U32(ctx, 6)));
    // 0x119f3c: 0xc42477e0  lwc1        $f4, 0x77E0($at)
    ctx->pc = 0x119f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 30688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x119f40: 0x46024082  mul.s       $f2, $f8, $f2
    ctx->pc = 0x119f40u;
    ctx->f[2] = FPU_MUL_S(ctx->f[8], ctx->f[2]);
    // 0x119f44: 0x44886000  mtc1        $t0, $f12
    ctx->pc = 0x119f44u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x119f48: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x119f48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x119f4c: 0x46003802  mul.s       $f0, $f7, $f0
    ctx->pc = 0x119f4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[7], ctx->f[0]);
    // 0x119f50: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x119f50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x119f54: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x119f54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x119f58: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x119f58u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x119f5c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x119f5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x119f60: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x119f60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x119f64: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x119f64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x119f68: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x119f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x119f6c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x119f6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x119f70: 0x44833000  mtc1        $v1, $f6
    ctx->pc = 0x119f70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x119f74: 0x460c3001  sub.s       $f0, $f6, $f12
    ctx->pc = 0x119f74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[12]);
    // 0x119f78: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x119f78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x119f7c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x119f7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x119f80: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x119f80u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_119f84:
    // 0x119f84: 0x2522ffff  addiu       $v0, $t1, -0x1
    ctx->pc = 0x119f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x119f88: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x119f88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x119f8c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x119f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x119f90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x119f90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x119f94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x119f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x119f98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x119F98u;
    {
        const bool branch_taken_0x119f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x119F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119F98u;
        // 0x119f9c: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x119f98) {
            ctx->pc = 0x119FA8u;
            goto label_119fa8;
        }
    }
    ctx->pc = 0x119FA0u;
    // 0x119fa0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x119fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x119fa4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x119fa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_119fa8:
    // 0x119fa8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x119fa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x119fac: 0x2402f000  addiu       $v0, $zero, -0x1000
    ctx->pc = 0x119facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x119fb0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x119fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x119fb4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x119fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x119fb8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x119fb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x119fbc: 0x4601a801  sub.s       $f0, $f21, $f1
    ctx->pc = 0x119fbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x119fc0: 0x4602a882  mul.s       $f2, $f21, $f2
    ctx->pc = 0x119fc0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x119fc4: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x119fc4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x119fc8: 0x46060a02  mul.s       $f8, $f1, $f6
    ctx->pc = 0x119fc8u;
    ctx->f[8] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x119fcc: 0x460201c0  add.s       $f7, $f0, $f2
    ctx->pc = 0x119fccu;
    ctx->f[7] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x119fd0: 0x46083900  add.s       $f4, $f7, $f8
    ctx->pc = 0x119fd0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[7], ctx->f[8]);
    // 0x119fd4: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x119fd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x119fd8: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x119fd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x119fdc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x119fdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x119fe0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x119fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x119fe4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x119fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x119fe8: 0x1880001b  blez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x119FE8u;
    {
        const bool branch_taken_0x119fe8 = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x119FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119FE8u;
        // 0x119fec: 0x823024  and         $a2, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119fe8) {
            ctx->pc = 0x11A058u;
            goto label_11a058;
        }
    }
    ctx->pc = 0x119FF0u;
    // 0x119ff0: 0x3c044301  lui         $a0, 0x4301
    ctx->pc = 0x119ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17153 << 16));
    // 0x119ff4: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x119ff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x119ff8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x119FF8u;
    {
        const bool branch_taken_0x119ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x119ff8) {
            ctx->pc = 0x11A018u;
            goto label_11a018;
        }
    }
    ctx->pc = 0x11A000u;
    // 0x11a000: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11a000u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11a004: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11a004u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11a008: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11a008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a00c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x11A00Cu;
    {
        const bool branch_taken_0x11a00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A00Cu;
        // 0x11a010: 0x4601a002  mul.s       $f0, $f20, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a00c) {
            ctx->pc = 0x11A090u;
            goto label_11a090;
        }
    }
    ctx->pc = 0x11A014u;
    // 0x11a014: 0x0  nop
    ctx->pc = 0x11a014u;
    // NOP
label_11a018:
    // 0x11a018: 0x14c4001f  bne         $a2, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x11A018u;
    {
        const bool branch_taken_0x11a018 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x11A01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A018u;
        // 0x11a01c: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a018) {
            ctx->pc = 0x11A098u;
            goto label_11a098;
        }
    }
    ctx->pc = 0x11A020u;
    // 0x11a020: 0x3c013338  lui         $at, 0x3338
    ctx->pc = 0x11a020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13112 << 16));
    // 0x11a024: 0x3421aa3b  ori         $at, $at, 0xAA3B
    ctx->pc = 0x11a024u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43579);
    // 0x11a028: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11a028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a02c: 0x46082041  sub.s       $f1, $f4, $f8
    ctx->pc = 0x11a02cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[8]);
    // 0x11a030: 0x46003800  add.s       $f0, $f7, $f0
    ctx->pc = 0x11a030u;
    ctx->f[0] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
    // 0x11a034: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11a034u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11a038: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x11A038u;
    {
        const bool branch_taken_0x11a038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A038u;
        // 0x11a03c: 0x61dc3  sra         $v1, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a038) {
            ctx->pc = 0x11A09Cu;
            goto label_11a09c;
        }
    }
    ctx->pc = 0x11A040u;
    // 0x11a040: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x11a040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x11a044: 0x3421f2c9  ori         $at, $at, 0xF2C9
    ctx->pc = 0x11a044u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62153);
    // 0x11a048: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11a048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a04c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x11A04Cu;
    {
        const bool branch_taken_0x11a04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A04Cu;
        // 0x11a050: 0x4601a002  mul.s       $f0, $f20, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a04c) {
            ctx->pc = 0x11A090u;
            goto label_11a090;
        }
    }
    ctx->pc = 0x11A054u;
    // 0x11a054: 0x0  nop
    ctx->pc = 0x11a054u;
    // NOP
label_11a058:
    // 0x11a058: 0x3c0442fc  lui         $a0, 0x42FC
    ctx->pc = 0x11a058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17148 << 16));
    // 0x11a05c: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x11a05cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11a060: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11A060u;
    {
        const bool branch_taken_0x11a060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11a060) {
            ctx->pc = 0x11A080u;
            goto label_11a080;
        }
    }
    ctx->pc = 0x11A068u;
    // 0x11a068: 0x14c4000b  bne         $a2, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x11A068u;
    {
        const bool branch_taken_0x11a068 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x11A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A068u;
        // 0x11a06c: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a068) {
            ctx->pc = 0x11A098u;
            goto label_11a098;
        }
    }
    ctx->pc = 0x11A070u;
    // 0x11a070: 0x46082001  sub.s       $f0, $f4, $f8
    ctx->pc = 0x11a070u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[8]);
    // 0x11a074: 0x46003836  c.le.s      $f7, $f0
    ctx->pc = 0x11a074u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[7], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11a078: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x11A078u;
    {
        const bool branch_taken_0x11a078 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A078u;
        // 0x11a07c: 0x61dc3  sra         $v1, $a2, 23 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a078) {
            ctx->pc = 0x11A09Cu;
            goto label_11a09c;
        }
    }
    ctx->pc = 0x11A080u;
label_11a080:
    // 0x11a080: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x11a080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x11a084: 0x3421425f  ori         $at, $at, 0x425F
    ctx->pc = 0x11a084u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16991);
    // 0x11a088: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11a088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11a08c: 0x4601a002  mul.s       $f0, $f20, $f1
    ctx->pc = 0x11a08cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_11a090:
    // 0x11a090: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x11A090u;
    {
        const bool branch_taken_0x11a090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A090u;
        // 0x11a094: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a090) {
            ctx->pc = 0x11A230u;
            goto label_11a230;
        }
    }
    ctx->pc = 0x11A098u;
label_11a098:
    // 0x11a098: 0x61dc3  sra         $v1, $a2, 23
    ctx->pc = 0x11a098u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 23));
label_11a09c:
    // 0x11a09c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x11a09cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x11a0a0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x11A0A0u;
    {
        const bool branch_taken_0x11a0a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A0A0u;
        // 0x11a0a4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a0a0) {
            ctx->pc = 0x11A108u;
            goto label_11a108;
        }
    }
    ctx->pc = 0x11A0A8u;
    // 0x11a0a8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x11a0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x11a0ac: 0x2463ff82  addiu       $v1, $v1, -0x7E
    ctx->pc = 0x11a0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967170));
    // 0x11a0b0: 0x641807  srav        $v1, $a0, $v1
    ctx->pc = 0x11a0b0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x11a0b4: 0xa34021  addu        $t0, $a1, $v1
    ctx->pc = 0x11a0b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x11a0b8: 0x815c2  srl         $v0, $t0, 23
    ctx->pc = 0x11a0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 23));
    // 0x11a0bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x11a0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x11a0c0: 0x2447ff81  addiu       $a3, $v0, -0x7F
    ctx->pc = 0x11a0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x11a0c4: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x11a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x11a0c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11a0c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11a0cc: 0xe31007  srav        $v0, $v1, $a3
    ctx->pc = 0x11a0ccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 7) & 0x1F));
    // 0x11a0d0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x11a0d0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x11a0d4: 0x1021024  and         $v0, $t0, $v0
    ctx->pc = 0x11a0d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x11a0d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x11a0d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11a0dc: 0x1031824  and         $v1, $t0, $v1
    ctx->pc = 0x11a0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 3));
    // 0x11a0e0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x11a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x11a0e4: 0x460c4201  sub.s       $f8, $f8, $f12
    ctx->pc = 0x11a0e4u;
    ctx->f[8] = FPU_SUB_S(ctx->f[8], ctx->f[12]);
    // 0x11a0e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x11a0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x11a0ec: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x11a0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x11a0f0: 0x28a50000  slti        $a1, $a1, 0x0
    ctx->pc = 0x11a0f0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x11a0f4: 0x434007  srav        $t0, $v1, $v0
    ctx->pc = 0x11a0f4u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x11a0f8: 0x82023  negu        $a0, $t0
    ctx->pc = 0x11a0f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x11a0fc: 0x46083800  add.s       $f0, $f7, $f8
    ctx->pc = 0x11a0fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[7], ctx->f[8]);
    // 0x11a100: 0x85400b  movn        $t0, $a0, $a1
    ctx->pc = 0x11a100u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
    // 0x11a104: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x11a104u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_11a108:
    // 0x11a108: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x11a108u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a10c: 0x2402f000  addiu       $v0, $zero, -0x1000
    ctx->pc = 0x11a10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x11a110: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x11a110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x11a114: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x11a114u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11a118: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x11a118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x11a11c: 0x34217200  ori         $at, $at, 0x7200
    ctx->pc = 0x11a11cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29184);
    // 0x11a120: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x11a120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11a124: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x11a124u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x11a128: 0x34217217  ori         $at, $at, 0x7217
    ctx->pc = 0x11a128u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29207);
    // 0x11a12c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x11a12cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x11a130: 0x46086041  sub.s       $f1, $f12, $f8
    ctx->pc = 0x11a130u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[8]);
    // 0x11a134: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x11a134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x11a138: 0x3421aaaa  ori         $at, $at, 0xAAAA
    ctx->pc = 0x11a138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43690);
    // 0x11a13c: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x11a13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x11a140: 0x3c0135bf  lui         $at, 0x35BF
    ctx->pc = 0x11a140u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13759 << 16));
    // 0x11a144: 0x3421be8c  ori         $at, $at, 0xBE8C
    ctx->pc = 0x11a144u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48780);
    // 0x11a148: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11a148u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11a14c: 0x46036402  mul.s       $f16, $f12, $f3
    ctx->pc = 0x11a14cu;
    ctx->f[16] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x11a150: 0x3c013331  lui         $at, 0x3331
    ctx->pc = 0x11a150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13105 << 16));
    // 0x11a154: 0x3421bb4b  ori         $at, $at, 0xBB4B
    ctx->pc = 0x11a154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47947);
    // 0x11a158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11a158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11a15c: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x11a15cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x11a160: 0x3c01b5dd  lui         $at, 0xB5DD
    ctx->pc = 0x11a160u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46557 << 16));
    // 0x11a164: 0x3421ea0e  ori         $at, $at, 0xEA0E
    ctx->pc = 0x11a164u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59918);
    // 0x11a168: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x11a168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x11a16c: 0x46013841  sub.s       $f1, $f7, $f1
    ctx->pc = 0x11a16cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[7], ctx->f[1]);
    // 0x11a170: 0x3c01bb36  lui         $at, 0xBB36
    ctx->pc = 0x11a170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47926 << 16));
    // 0x11a174: 0x34210b60  ori         $at, $at, 0xB60
    ctx->pc = 0x11a174u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2912);
    // 0x11a178: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x11a178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x11a17c: 0x3c01388a  lui         $at, 0x388A
    ctx->pc = 0x11a17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14474 << 16));
    // 0x11a180: 0x3421b354  ori         $at, $at, 0xB354
    ctx->pc = 0x11a180u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45908);
    // 0x11a184: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x11a184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x11a188: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x11a188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x11a18c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x11a18cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11a190: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11a190u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11a194: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x11a194u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x11a198: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x11a198u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x11a19c: 0x46020b40  add.s       $f13, $f1, $f2
    ctx->pc = 0x11a19cu;
    ctx->f[13] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x11a1a0: 0x460d8100  add.s       $f4, $f16, $f13
    ctx->pc = 0x11a1a0u;
    ctx->f[4] = FPU_ADD_S(ctx->f[16], ctx->f[13]);
    // 0x11a1a4: 0x46042302  mul.s       $f12, $f4, $f4
    ctx->pc = 0x11a1a4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x11a1a8: 0x46102041  sub.s       $f1, $f4, $f16
    ctx->pc = 0x11a1a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[16]);
    // 0x11a1ac: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11a1acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x11a1b0: 0x46016841  sub.s       $f1, $f13, $f1
    ctx->pc = 0x11a1b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[1]);
    // 0x11a1b4: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x11a1b4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x11a1b8: 0x46012082  mul.s       $f2, $f4, $f1
    ctx->pc = 0x11a1b8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x11a1bc: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11a1bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x11a1c0: 0x46020880  add.s       $f2, $f1, $f2
    ctx->pc = 0x11a1c0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x11a1c4: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x11a1c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x11a1c8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11a1c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x11a1cc: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x11a1ccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x11a1d0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11a1d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x11a1d4: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x11a1d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x11a1d8: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11a1d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x11a1dc: 0x46002181  sub.s       $f6, $f4, $f0
    ctx->pc = 0x11a1dcu;
    ctx->f[6] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x11a1e0: 0x46062002  mul.s       $f0, $f4, $f6
    ctx->pc = 0x11a1e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[6]);
    // 0x11a1e4: 0x460330c1  sub.s       $f3, $f6, $f3
    ctx->pc = 0x11a1e4u;
    ctx->f[3] = FPU_SUB_S(ctx->f[6], ctx->f[3]);
    // 0x11a1e8: 0x0  nop
    ctx->pc = 0x11a1e8u;
    // NOP
    // 0x11a1ec: 0x0  nop
    ctx->pc = 0x11a1ecu;
    // NOP
    // 0x11a1f0: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x11a1f0u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x11a1f4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x11a1f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x11a1f8: 0x46040041  sub.s       $f1, $f0, $f4
    ctx->pc = 0x11a1f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x11a1fc: 0x46014901  sub.s       $f4, $f9, $f1
    ctx->pc = 0x11a1fcu;
    ctx->f[4] = FPU_SUB_S(ctx->f[9], ctx->f[1]);
    // 0x11a200: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x11a200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x11a204: 0x815c0  sll         $v0, $t0, 23
    ctx->pc = 0x11a204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 23));
    // 0x11a208: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11a208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x11a20c: 0x41dc3  sra         $v1, $a0, 23
    ctx->pc = 0x11a20cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 23));
    // 0x11a210: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x11A210u;
    {
        const bool branch_taken_0x11a210 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x11A214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A210u;
        // 0x11a214: 0x46002306  mov.s       $f12, $f4 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a210) {
            ctx->pc = 0x11A228u;
            goto label_11a228;
        }
    }
    ctx->pc = 0x11A218u;
    // 0x11a218: 0xc047434  jal         func_11D0D0
    ctx->pc = 0x11A218u;
    SET_GPR_U32(ctx, 31, 0x11A220u);
    ctx->pc = 0x11A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A218u;
    // 0x11a21c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D0D0u, 0x11A218u, 0x11A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A220u;
label_11a220:
    // 0x11a220: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x11A220u;
    {
        const bool branch_taken_0x11a220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11A224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A220u;
        // 0x11a224: 0x46000106  mov.s       $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a220) {
            ctx->pc = 0x11A22Cu;
            goto label_11a22c;
        }
    }
    ctx->pc = 0x11A228u;
label_11a228:
    // 0x11a228: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x11a228u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
label_11a22c:
    // 0x11a22c: 0x4604a002  mul.s       $f0, $f20, $f4
    ctx->pc = 0x11a22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[4]);
label_11a230:
    // 0x11a230: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x11a230u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11a234:
    // 0x11a234: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x11a234u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11a238: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11a238u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a23c: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x11a23cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x11a240: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x11a240u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11a244: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x11a244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11a248: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x11a248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x11a24c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x11a24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11a250: 0x3e00008  jr          $ra
    ctx->pc = 0x11A250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A250u;
        // 0x11a254: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A258u;
}
