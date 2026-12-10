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

// Function: sub_002DB490
// Address: 0x2db490 - 0x2db730
void sub_002DB490_0x2db490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DB490_0x2db490");
#endif

    switch (ctx->pc) {
        case 0x2db4ccu: goto label_2db4cc;
        case 0x2db4e8u: goto label_2db4e8;
        case 0x2db514u: goto label_2db514;
        case 0x2db55cu: goto label_2db55c;
        case 0x2db588u: goto label_2db588;
        case 0x2db5c8u: goto label_2db5c8;
        case 0x2db5f4u: goto label_2db5f4;
        case 0x2db638u: goto label_2db638;
        case 0x2db644u: goto label_2db644;
        case 0x2db660u: goto label_2db660;
        case 0x2db68cu: goto label_2db68c;
        case 0x2db694u: goto label_2db694;
        case 0x2db724u: goto label_2db724;
        default: break;
    }

    ctx->pc = 0x2db490u;

    // 0x2db490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2db490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2db494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2db494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2db498: 0xc481005c  lwc1        $f1, 0x5C($a0)
    ctx->pc = 0x2db498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2db49c: 0xc4830054  lwc1        $f3, 0x54($a0)
    ctx->pc = 0x2db49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db4a0: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x2db4a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db4a4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2DB4A4u;
    {
        const bool branch_taken_0x2db4a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4A4u;
        // 0x2db4a8: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db4a4) {
            ctx->pc = 0x2DB4B0u;
            goto label_2db4b0;
        }
    }
    ctx->pc = 0x2DB4ACu;
    // 0x2db4ac: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x2db4acu;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
label_2db4b0:
    // 0x2db4b0: 0xc4e50050  lwc1        $f5, 0x50($a3)
    ctx->pc = 0x2db4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2db4b4: 0xc4e20058  lwc1        $f2, 0x58($a3)
    ctx->pc = 0x2db4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db4b8: 0x46051036  c.le.s      $f2, $f5
    ctx->pc = 0x2db4b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db4bc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2DB4BCu;
    {
        const bool branch_taken_0x2db4bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db4bc) {
            ctx->pc = 0x2DB4CCu;
            goto label_2db4cc;
        }
    }
    ctx->pc = 0x2DB4C4u;
    // 0x2db4c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB4C4u;
    {
        const bool branch_taken_0x2db4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB4C4u;
        // 0x2db4c8: 0x46002806  mov.s       $f0, $f5 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[5]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db4c4) {
            ctx->pc = 0x2DB4E8u;
            goto label_2db4e8;
        }
    }
    ctx->pc = 0x2DB4CCu;
label_2db4cc:
    // 0x2db4cc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2db4ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db4d0: 0x0  nop
    ctx->pc = 0x2db4d0u;
    // NOP
    // 0x2db4d4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x2db4d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2db4d8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2DB4D8u;
    {
        const bool branch_taken_0x2db4d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2db4d8) {
            ctx->pc = 0x2DB4DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DB4D8u;
            // 0x2db4dc: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DB4E8u;
            goto label_2db4e8;
        }
    }
    ctx->pc = 0x2DB4E0u;
    // 0x2db4e0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DB4E0u;
    {
        const bool branch_taken_0x2db4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db4e0) {
            ctx->pc = 0x2DB4E8u;
            goto label_2db4e8;
        }
    }
    ctx->pc = 0x2DB4E8u;
label_2db4e8:
    // 0x2db4e8: 0x90e20004  lbu         $v0, 0x4($a3)
    ctx->pc = 0x2db4e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2db4ec: 0x2c41000b  sltiu       $at, $v0, 0xB
    ctx->pc = 0x2db4ecu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2db4f0: 0x1020006d  beqz        $at, . + 4 + (0x6D << 2)
    ctx->pc = 0x2DB4F0u;
    {
        const bool branch_taken_0x2db4f0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2db4f0) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB4F8u;
    // 0x2db4f8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2db4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2db4fc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2db4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2db500: 0x2463cf30  addiu       $v1, $v1, -0x30D0
    ctx->pc = 0x2db500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954800));
    // 0x2db504: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2db504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2db508: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2db508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2db50c: 0x400008  jr          $v0
    ctx->pc = 0x2DB50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2DB514u: goto label_2db514;
            case 0x2DB55Cu: goto label_2db55c;
            case 0x2DB588u: goto label_2db588;
            case 0x2DB5C8u: goto label_2db5c8;
            case 0x2DB5F4u: goto label_2db5f4;
            case 0x2DB638u: goto label_2db638;
            case 0x2DB644u: goto label_2db644;
            case 0x2DB660u: goto label_2db660;
            case 0x2DB68Cu: goto label_2db68c;
            case 0x2DB694u: goto label_2db694;
            case 0x2DB6A8u: goto label_2db6a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB50Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2DB514u;
label_2db514:
    // 0x2db514: 0xc4e20048  lwc1        $f2, 0x48($a3)
    ctx->pc = 0x2db514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db518: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2db518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2db51c: 0x460028c1  sub.s       $f3, $f5, $f0
    ctx->pc = 0x2db51cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x2db520: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x2db520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2db524: 0x44822800  mtc1        $v0, $f5
    ctx->pc = 0x2db524u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x2db528: 0x0  nop
    ctx->pc = 0x2db528u;
    // NOP
    // 0x2db52c: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x2db52cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x2db530: 0x4603289c  madd.s      $f2, $f5, $f3
    ctx->pc = 0x2db530u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
    // 0x2db534: 0xe4e20048  swc1        $f2, 0x48($a3)
    ctx->pc = 0x2db534u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
    // 0x2db538: 0xc4e30054  lwc1        $f3, 0x54($a3)
    ctx->pc = 0x2db538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db53c: 0xc4e2004c  lwc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db540: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x2db540u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x2db544: 0x46022018  adda.s      $f4, $f2
    ctx->pc = 0x2db544u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[4], ctx->f[2]));
    // 0x2db548: 0x4603289c  madd.s      $f2, $f5, $f3
    ctx->pc = 0x2db548u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[5], ctx->f[3]));
    // 0x2db54c: 0xe4e2004c  swc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db54cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db550: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db550u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db554: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x2DB554u;
    {
        const bool branch_taken_0x2db554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB554u;
        // 0x2db558: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db554) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB55Cu;
label_2db55c:
    // 0x2db55c: 0xc4e30048  lwc1        $f3, 0x48($a3)
    ctx->pc = 0x2db55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db560: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2db560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2db564: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2db564u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db568: 0x46002941  sub.s       $f5, $f5, $f0
    ctx->pc = 0x2db568u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x2db56c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2db56cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2db570: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2db570u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2db574: 0x4605209c  madd.s      $f2, $f4, $f5
    ctx->pc = 0x2db574u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2db578: 0xe4e20048  swc1        $f2, 0x48($a3)
    ctx->pc = 0x2db578u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
    // 0x2db57c: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db57cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db580: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2DB580u;
    {
        const bool branch_taken_0x2db580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB580u;
        // 0x2db584: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db580) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB588u;
label_2db588:
    // 0x2db588: 0xc4e30048  lwc1        $f3, 0x48($a3)
    ctx->pc = 0x2db588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db58c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2db58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2db590: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2db590u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db594: 0x46002941  sub.s       $f5, $f5, $f0
    ctx->pc = 0x2db594u;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x2db598: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2db598u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2db59c: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2db59cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2db5a0: 0x4605209c  madd.s      $f2, $f4, $f5
    ctx->pc = 0x2db5a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2db5a4: 0xe4e20048  swc1        $f2, 0x48($a3)
    ctx->pc = 0x2db5a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
    // 0x2db5a8: 0xc4e3004c  lwc1        $f3, 0x4C($a3)
    ctx->pc = 0x2db5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db5ac: 0xc4e20054  lwc1        $f2, 0x54($a3)
    ctx->pc = 0x2db5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db5b0: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x2db5b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x2db5b4: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2db5b4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2db5b8: 0xe4e2004c  swc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db5b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db5bc: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db5bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db5c0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2DB5C0u;
    {
        const bool branch_taken_0x2db5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB5C0u;
        // 0x2db5c4: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db5c0) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB5C8u;
label_2db5c8:
    // 0x2db5c8: 0x46011941  sub.s       $f5, $f3, $f1
    ctx->pc = 0x2db5c8u;
    ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x2db5cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2db5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2db5d0: 0xc4e3004c  lwc1        $f3, 0x4C($a3)
    ctx->pc = 0x2db5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db5d4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2db5d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db5d8: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2db5d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2db5dc: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2db5dcu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2db5e0: 0x4605209c  madd.s      $f2, $f4, $f5
    ctx->pc = 0x2db5e0u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2db5e4: 0xe4e2004c  swc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db5e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db5e8: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db5e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db5ec: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2DB5ECu;
    {
        const bool branch_taken_0x2db5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB5ECu;
        // 0x2db5f0: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db5ec) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB5F4u;
label_2db5f4:
    // 0x2db5f4: 0xc4e30048  lwc1        $f3, 0x48($a3)
    ctx->pc = 0x2db5f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db5f8: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2db5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2db5fc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x2db5fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db600: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x2db600u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2db604: 0x0  nop
    ctx->pc = 0x2db604u;
    // NOP
    // 0x2db608: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x2db608u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x2db60c: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x2db60cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x2db610: 0xe4e3004c  swc1        $f3, 0x4C($a3)
    ctx->pc = 0x2db610u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db614: 0xc4e50054  lwc1        $f5, 0x54($a3)
    ctx->pc = 0x2db614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2db618: 0xc4e3004c  lwc1        $f3, 0x4C($a3)
    ctx->pc = 0x2db618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db61c: 0x46012941  sub.s       $f5, $f5, $f1
    ctx->pc = 0x2db61cu;
    ctx->f[5] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x2db620: 0x46031018  adda.s      $f2, $f3
    ctx->pc = 0x2db620u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[2], ctx->f[3]));
    // 0x2db624: 0x4605209c  madd.s      $f2, $f4, $f5
    ctx->pc = 0x2db624u;
    ctx->f[2] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[5]));
    // 0x2db628: 0xe4e2004c  swc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db628u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db62c: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db62cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db630: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2DB630u;
    {
        const bool branch_taken_0x2db630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB630u;
        // 0x2db634: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db630) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB638u;
label_2db638:
    // 0x2db638: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db638u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db63c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2DB63Cu;
    {
        const bool branch_taken_0x2db63c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB63Cu;
        // 0x2db640: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db63c) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB644u;
label_2db644:
    // 0x2db644: 0xc4e2004c  lwc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db648: 0x46031080  add.s       $f2, $f2, $f3
    ctx->pc = 0x2db648u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[3]);
    // 0x2db64c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2db64cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2db650: 0xe4e2004c  swc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db650u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db654: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2db654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
    // 0x2db658: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2DB658u;
    {
        const bool branch_taken_0x2db658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB658u;
        // 0x2db65c: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db658) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB660u;
label_2db660:
    // 0x2db660: 0xc4e2004c  lwc1        $f2, 0x4C($a3)
    ctx->pc = 0x2db660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2db664: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2db664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2db668: 0x46011901  sub.s       $f4, $f3, $f1
    ctx->pc = 0x2db668u;
    ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x2db66c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2db66cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2db670: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2db670u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2db674: 0x0  nop
    ctx->pc = 0x2db674u;
    // NOP
    // 0x2db678: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x2db678u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x2db67c: 0x4604181c  madd.s      $f0, $f3, $f4
    ctx->pc = 0x2db67cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[4]));
    // 0x2db680: 0xe4e0004c  swc1        $f0, 0x4C($a3)
    ctx->pc = 0x2db680u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db684: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DB684u;
    {
        const bool branch_taken_0x2db684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB684u;
        // 0x2db688: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db684) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB68Cu;
label_2db68c:
    // 0x2db68c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2DB68Cu;
    {
        const bool branch_taken_0x2db68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DB690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB68Cu;
        // 0x2db690: 0xe4e10054  swc1        $f1, 0x54($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db68c) {
            ctx->pc = 0x2DB6A8u;
            goto label_2db6a8;
        }
    }
    ctx->pc = 0x2DB694u;
label_2db694:
    // 0x2db694: 0xc4e0004c  lwc1        $f0, 0x4C($a3)
    ctx->pc = 0x2db694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db698: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x2db698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x2db69c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2db69cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x2db6a0: 0xe4e0004c  swc1        $f0, 0x4C($a3)
    ctx->pc = 0x2db6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 76), bits); }
    // 0x2db6a4: 0xe4e10054  swc1        $f1, 0x54($a3)
    ctx->pc = 0x2db6a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
label_2db6a8:
    // 0x2db6a8: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x2db6a8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2db6ac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2db6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2db6b0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2db6b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2db6b4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2db6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2db6b8: 0x24635fc0  addiu       $v1, $v1, 0x5FC0
    ctx->pc = 0x2db6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24512));
    // 0x2db6bc: 0x24e40028  addiu       $a0, $a3, 0x28
    ctx->pc = 0x2db6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
    // 0x2db6c0: 0xc4e00048  lwc1        $f0, 0x48($a3)
    ctx->pc = 0x2db6c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db6c4: 0x24e50018  addiu       $a1, $a3, 0x18
    ctx->pc = 0x2db6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 24));
    // 0x2db6c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2db6c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2db6cc: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2db6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2db6d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2db6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2db6d4: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x2db6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2db6d8: 0xc4430004  lwc1        $f3, 0x4($v0)
    ctx->pc = 0x2db6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2db6dc: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x2db6dcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x2db6e0: 0xe4e00018  swc1        $f0, 0x18($a3)
    ctx->pc = 0x2db6e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 24), bits); }
    // 0x2db6e4: 0xc4e0004c  lwc1        $f0, 0x4C($a3)
    ctx->pc = 0x2db6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db6e8: 0xe7a40018  swc1        $f4, 0x18($sp)
    ctx->pc = 0x2db6e8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x2db6ec: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x2db6ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x2db6f0: 0xe4e0001c  swc1        $f0, 0x1C($a3)
    ctx->pc = 0x2db6f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 28), bits); }
    // 0x2db6f4: 0xc4e00050  lwc1        $f0, 0x50($a3)
    ctx->pc = 0x2db6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db6f8: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2db6f8u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2db6fc: 0x4604101c  madd.s      $f0, $f2, $f4
    ctx->pc = 0x2db6fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[4]));
    // 0x2db700: 0xe4e00020  swc1        $f0, 0x20($a3)
    ctx->pc = 0x2db700u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 32), bits); }
    // 0x2db704: 0xc4e00054  lwc1        $f0, 0x54($a3)
    ctx->pc = 0x2db704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2db708: 0x46000818  adda.s      $f1, $f0
    ctx->pc = 0x2db708u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[0]));
    // 0x2db70c: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2db70cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2db710: 0xe4e00024  swc1        $f0, 0x24($a3)
    ctx->pc = 0x2db710u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 36), bits); }
    // 0x2db714: 0x90e60003  lbu         $a2, 0x3($a3)
    ctx->pc = 0x2db714u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x2db718: 0x90e70002  lbu         $a3, 0x2($a3)
    ctx->pc = 0x2db718u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2db71c: 0xc0b6dcc  jal         func_2DB730
    ctx->pc = 0x2DB71Cu;
    SET_GPR_U32(ctx, 31, 0x2DB724u);
    ctx->pc = 0x2DB720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB71Cu;
    // 0x2db720: 0xe7a3001c  swc1        $f3, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB730u, 0x2DB71Cu, 0x2DB724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB724u;
label_2db724:
    // 0x2db724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2db724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2db728: 0x3e00008  jr          $ra
    ctx->pc = 0x2DB728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB728u;
        // 0x2db72c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DB730u;
}
