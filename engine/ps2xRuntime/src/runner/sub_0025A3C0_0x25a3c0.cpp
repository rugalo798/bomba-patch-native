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

// Function: sub_0025A3C0
// Address: 0x25a3c0 - 0x25a650
void sub_0025A3C0_0x25a3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A3C0_0x25a3c0");
#endif

    switch (ctx->pc) {
        case 0x25a404u: goto label_25a404;
        case 0x25a45cu: goto label_25a45c;
        case 0x25a468u: goto label_25a468;
        case 0x25a4a0u: goto label_25a4a0;
        case 0x25a4a8u: goto label_25a4a8;
        case 0x25a4c0u: goto label_25a4c0;
        case 0x25a53cu: goto label_25a53c;
        case 0x25a548u: goto label_25a548;
        case 0x25a55cu: goto label_25a55c;
        case 0x25a568u: goto label_25a568;
        case 0x25a57cu: goto label_25a57c;
        case 0x25a588u: goto label_25a588;
        case 0x25a59cu: goto label_25a59c;
        case 0x25a5a8u: goto label_25a5a8;
        case 0x25a5bcu: goto label_25a5bc;
        case 0x25a5c8u: goto label_25a5c8;
        case 0x25a5dcu: goto label_25a5dc;
        case 0x25a5e8u: goto label_25a5e8;
        case 0x25a5fcu: goto label_25a5fc;
        case 0x25a608u: goto label_25a608;
        case 0x25a61cu: goto label_25a61c;
        case 0x25a628u: goto label_25a628;
        case 0x25a63cu: goto label_25a63c;
        default: break;
    }

    ctx->pc = 0x25a3c0u;

label_25a3c0:
    // 0x25a3c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25a3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25a3c4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x25a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x25a3c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25a3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25a3cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25a3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25a3d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x25a3d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x25a3d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25a3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a3d8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x25a3d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25a3dc: 0x2e010008  sltiu       $at, $s0, 0x8
    ctx->pc = 0x25a3dcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x25a3e0: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x25A3E0u;
    {
        const bool branch_taken_0x25a3e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a3e0) {
            ctx->pc = 0x25A444u;
            goto label_25a444;
        }
    }
    ctx->pc = 0x25A3E8u;
    // 0x25a3e8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x25a3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x25a3ec: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x25a3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25a3f0: 0x2463a0a0  addiu       $v1, $v1, -0x5F60
    ctx->pc = 0x25a3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942880));
    // 0x25a3f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25a3f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25a3fc: 0x400008  jr          $v0
    ctx->pc = 0x25A3FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25A404u: goto label_25a404;
            case 0x25A414u: goto label_25a414;
            case 0x25A424u: goto label_25a424;
            case 0x25A434u: goto label_25a434;
            case 0x25A444u: goto label_25a444;
            case 0x25A454u: goto label_25a454;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A3FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25A404u;
label_25a404:
    // 0x25a404: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x25a404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x25a408: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a408u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a40c: 0x0  nop
    ctx->pc = 0x25a40cu;
    // NOP
    // 0x25a410: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x25a410u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_25a414:
    // 0x25a414: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x25a414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x25a418: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a418u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a41c: 0x0  nop
    ctx->pc = 0x25a41cu;
    // NOP
    // 0x25a420: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x25a420u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_25a424:
    // 0x25a424: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x25a424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x25a428: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a428u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a42c: 0x0  nop
    ctx->pc = 0x25a42cu;
    // NOP
    // 0x25a430: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x25a430u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_25a434:
    // 0x25a434: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x25a434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x25a438: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a43c: 0x0  nop
    ctx->pc = 0x25a43cu;
    // NOP
    // 0x25a440: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x25a440u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_25a444:
    // 0x25a444: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x25a444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x25a448: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a448u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a44c: 0x0  nop
    ctx->pc = 0x25a44cu;
    // NOP
    // 0x25a450: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x25a450u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_25a454:
    // 0x25a454: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x25A454u;
    SET_GPR_U32(ctx, 31, 0x25A45Cu);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x25A454u, 0x25A45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A45Cu;
label_25a45c:
    // 0x25a45c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x25A45Cu;
    {
        const bool branch_taken_0x25a45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a45c) {
            ctx->pc = 0x25A4A0u;
            goto label_25a4a0;
        }
    }
    ctx->pc = 0x25A464u;
    // 0x25a464: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x25a464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_25a468:
    // 0x25a468: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a46c: 0x2a010006  slti        $at, $s0, 0x6
    ctx->pc = 0x25a46cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x25a470: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25a470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x25a474: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x25A474u;
    {
        const bool branch_taken_0x25a474 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A474u;
        // 0x25a478: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a474) {
            ctx->pc = 0x25A498u;
            goto label_25a498;
        }
    }
    ctx->pc = 0x25A47Cu;
    // 0x25a47c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x25a47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x25a480: 0x2a010007  slti        $at, $s0, 0x7
    ctx->pc = 0x25a480u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x25a484: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x25a484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x25a488: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25a488u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a48c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x25A48Cu;
    {
        const bool branch_taken_0x25a48c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A48Cu;
        // 0x25a490: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a48c) {
            ctx->pc = 0x25A498u;
            goto label_25a498;
        }
    }
    ctx->pc = 0x25A494u;
    // 0x25a494: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x25a494u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_25a498:
    // 0x25a498: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25A498u;
    {
        const bool branch_taken_0x25a498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A498u;
        // 0x25a49c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a498) {
            ctx->pc = 0x25A4C0u;
            goto label_25a4c0;
        }
    }
    ctx->pc = 0x25A4A0u;
label_25a4a0:
    // 0x25a4a0: 0xc070fc0  jal         func_1C3F00
    ctx->pc = 0x25A4A0u;
    SET_GPR_U32(ctx, 31, 0x25A4A8u);
    ctx->pc = 0x1C3F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F00u, 0x25A4A0u, 0x25A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4A8u;
label_25a4a8:
    // 0x25a4a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25a4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a4ac: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x25A4ACu;
    {
        const bool branch_taken_0x25a4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25a4ac) {
            ctx->pc = 0x25A4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A4ACu;
            // 0x25a4b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A4B8u;
            goto label_25a4b8;
        }
    }
    ctx->pc = 0x25A4B4u;
    // 0x25a4b4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x25a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_25a4b8:
    // 0x25a4b8: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x25A4B8u;
    {
        const bool branch_taken_0x25a4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a4b8) {
            ctx->pc = 0x25A468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25a468;
        }
    }
    ctx->pc = 0x25A4C0u;
label_25a4c0:
    // 0x25a4c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25a4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a4c4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25a4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25a4c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25a4c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x25A4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A4CCu;
        // 0x25a4d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A4D4u;
    // 0x25a4d4: 0x0  nop
    ctx->pc = 0x25a4d4u;
    // NOP
    // 0x25a4d8: 0x0  nop
    ctx->pc = 0x25a4d8u;
    // NOP
    // 0x25a4dc: 0x0  nop
    ctx->pc = 0x25a4dcu;
    // NOP
    // 0x25a4e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25a4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25a4e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a4e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a4e8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x25a4e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x25a4ec: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x25a4ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x25a4f0: 0xdc830020  ld          $v1, 0x20($a0)
    ctx->pc = 0x25a4f0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x25a4f4: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x25a4f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x25a4f8: 0xdc820028  ld          $v0, 0x28($a0)
    ctx->pc = 0x25a4f8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x25a4fc: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x25a4fcu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25a500: 0xdc870008  ld          $a3, 0x8($a0)
    ctx->pc = 0x25a500u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x25a504: 0xdc860010  ld          $a2, 0x10($a0)
    ctx->pc = 0x25a504u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x25a508: 0xdc850018  ld          $a1, 0x18($a0)
    ctx->pc = 0x25a508u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x25a50c: 0xffa30040  sd          $v1, 0x40($sp)
    ctx->pc = 0x25a50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 3));
    // 0x25a510: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x25a510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x25a514: 0xdc830030  ld          $v1, 0x30($a0)
    ctx->pc = 0x25a514u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x25a518: 0xdc820038  ld          $v0, 0x38($a0)
    ctx->pc = 0x25a518u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x25a51c: 0xffa80020  sd          $t0, 0x20($sp)
    ctx->pc = 0x25a51cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 8));
    // 0x25a520: 0xffa70028  sd          $a3, 0x28($sp)
    ctx->pc = 0x25a520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 7));
    // 0x25a524: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x25a524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x25a528: 0xffa50038  sd          $a1, 0x38($sp)
    ctx->pc = 0x25a528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 5));
    // 0x25a52c: 0xffa30050  sd          $v1, 0x50($sp)
    ctx->pc = 0x25a52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 3));
    // 0x25a530: 0xffa20058  sd          $v0, 0x58($sp)
    ctx->pc = 0x25a530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 2));
    // 0x25a534: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A534u;
    SET_GPR_U32(ctx, 31, 0x25A53Cu);
    ctx->pc = 0x25A538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A534u;
    // 0x25a538: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A53Cu;
label_25a53c:
    // 0x25a53c: 0xdfa40020  ld          $a0, 0x20($sp)
    ctx->pc = 0x25a53cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a540: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A540u;
    SET_GPR_U32(ctx, 31, 0x25A548u);
    ctx->pc = 0x25A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A540u;
    // 0x25a544: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A540u, 0x25A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A548u;
label_25a548:
    // 0x25a548: 0x4600a846  mov.s       $f1, $f21
    ctx->pc = 0x25a548u;
    ctx->f[1] = FPU_MOV_S(ctx->f[21]);
    // 0x25a54c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25a54cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a550: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a550u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a554: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A554u;
    SET_GPR_U32(ctx, 31, 0x25A55Cu);
    ctx->pc = 0x25A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A554u;
    // 0x25a558: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A55Cu;
label_25a55c:
    // 0x25a55c: 0xdfa40028  ld          $a0, 0x28($sp)
    ctx->pc = 0x25a55cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x25a560: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A560u;
    SET_GPR_U32(ctx, 31, 0x25A568u);
    ctx->pc = 0x25A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A560u;
    // 0x25a564: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A560u, 0x25A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A568u;
label_25a568:
    // 0x25a568: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a56c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25a56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25a570: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a570u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a574: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A574u;
    SET_GPR_U32(ctx, 31, 0x25A57Cu);
    ctx->pc = 0x25A578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A574u;
    // 0x25a578: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A57Cu;
label_25a57c:
    // 0x25a57c: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x25a57cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a580: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A580u;
    SET_GPR_U32(ctx, 31, 0x25A588u);
    ctx->pc = 0x25A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A580u;
    // 0x25a584: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A580u, 0x25A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A588u;
label_25a588:
    // 0x25a588: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a588u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a58c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x25a58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25a590: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a590u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a594: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A594u;
    SET_GPR_U32(ctx, 31, 0x25A59Cu);
    ctx->pc = 0x25A598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A594u;
    // 0x25a598: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A59Cu;
label_25a59c:
    // 0x25a59c: 0xdfa40038  ld          $a0, 0x38($sp)
    ctx->pc = 0x25a59cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x25a5a0: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A5A0u;
    SET_GPR_U32(ctx, 31, 0x25A5A8u);
    ctx->pc = 0x25A5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5A0u;
    // 0x25a5a4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A5A0u, 0x25A5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5A8u;
label_25a5a8:
    // 0x25a5a8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a5a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a5ac: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x25a5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25a5b0: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a5b0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a5b4: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A5B4u;
    SET_GPR_U32(ctx, 31, 0x25A5BCu);
    ctx->pc = 0x25A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5B4u;
    // 0x25a5b8: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A5BCu;
label_25a5bc:
    // 0x25a5bc: 0xdfa40040  ld          $a0, 0x40($sp)
    ctx->pc = 0x25a5bcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25a5c0: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A5C0u;
    SET_GPR_U32(ctx, 31, 0x25A5C8u);
    ctx->pc = 0x25A5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5C0u;
    // 0x25a5c4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A5C0u, 0x25A5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5C8u;
label_25a5c8:
    // 0x25a5c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a5cc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x25a5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x25a5d0: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a5d0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a5d4: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A5D4u;
    SET_GPR_U32(ctx, 31, 0x25A5DCu);
    ctx->pc = 0x25A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5D4u;
    // 0x25a5d8: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A5DCu;
label_25a5dc:
    // 0x25a5dc: 0xdfa40048  ld          $a0, 0x48($sp)
    ctx->pc = 0x25a5dcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x25a5e0: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A5E0u;
    SET_GPR_U32(ctx, 31, 0x25A5E8u);
    ctx->pc = 0x25A5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5E0u;
    // 0x25a5e4: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A5E0u, 0x25A5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5E8u;
label_25a5e8:
    // 0x25a5e8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a5e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a5ec: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x25a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x25a5f0: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a5f0u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a5f4: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A5F4u;
    SET_GPR_U32(ctx, 31, 0x25A5FCu);
    ctx->pc = 0x25A5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5F4u;
    // 0x25a5f8: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A5FCu;
label_25a5fc:
    // 0x25a5fc: 0xdfa40050  ld          $a0, 0x50($sp)
    ctx->pc = 0x25a5fcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25a600: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A600u;
    SET_GPR_U32(ctx, 31, 0x25A608u);
    ctx->pc = 0x25A604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A600u;
    // 0x25a604: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A600u, 0x25A608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A608u;
label_25a608:
    // 0x25a608: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a608u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a60c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x25a60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x25a610: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a610u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a614: 0xc0968f0  jal         func_25A3C0
    ctx->pc = 0x25A614u;
    SET_GPR_U32(ctx, 31, 0x25A61Cu);
    ctx->pc = 0x25A618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A614u;
    // 0x25a618: 0x4614055c  madd.s      $f21, $f0, $f20 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A3C0u;
    goto label_25a3c0;
    ctx->pc = 0x25A61Cu;
label_25a61c:
    // 0x25a61c: 0xdfa40058  ld          $a0, 0x58($sp)
    ctx->pc = 0x25a61cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x25a620: 0xc04008c  jal         func_100230
    ctx->pc = 0x25A620u;
    SET_GPR_U32(ctx, 31, 0x25A628u);
    ctx->pc = 0x25A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A620u;
    // 0x25a624: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100230u, 0x25A620u, 0x25A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A628u;
label_25a628:
    // 0x25a628: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25a628u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a62c: 0x0  nop
    ctx->pc = 0x25a62cu;
    // NOP
    // 0x25a630: 0x46150818  adda.s      $f1, $f21
    ctx->pc = 0x25a630u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[21]));
    // 0x25a634: 0xc047bc0  jal         func_11EF00
    ctx->pc = 0x25A634u;
    SET_GPR_U32(ctx, 31, 0x25A63Cu);
    ctx->pc = 0x25A638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A634u;
    // 0x25a638: 0x4614031c  madd.s      $f12, $f0, $f20 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[0], ctx->f[20]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EF00u, 0x25A634u, 0x25A63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A63Cu;
label_25a63c:
    // 0x25a63c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25a63cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a640: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x25a640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x25a644: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x25a644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25a648: 0x3e00008  jr          $ra
    ctx->pc = 0x25A648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A648u;
        // 0x25a64c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A650u;
}
