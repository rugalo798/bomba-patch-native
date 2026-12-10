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

// Function: sub_0011C1F8
// Address: 0x11c1f8 - 0x11c480
void sub_0011C1F8_0x11c1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011C1F8_0x11c1f8");
#endif

    switch (ctx->pc) {
        case 0x11c24cu: goto label_11c24c;
        case 0x11c268u: goto label_11c268;
        case 0x11c298u: goto label_11c298;
        default: break;
    }

    ctx->pc = 0x11c1f8u;

    // 0x11c1f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x11c1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x11c1fc: 0x46006406  mov.s       $f16, $f12
    ctx->pc = 0x11c1fcu;
    ctx->f[16] = FPU_MOV_S(ctx->f[12]);
    // 0x11c200: 0x44068000  mfc1        $a2, $f16
    ctx->pc = 0x11c200u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[16], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x11c204: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x11c204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x11c208: 0x3c02317f  lui         $v0, 0x317F
    ctx->pc = 0x11c208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12671 << 16));
    // 0x11c20c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x11c20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x11c210: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11c210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11c214: 0xc32824  and         $a1, $a2, $v1
    ctx->pc = 0x11c214u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
    // 0x11c218: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x11c218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x11c21c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x11C21Cu;
    {
        const bool branch_taken_0x11c21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C21Cu;
        // 0x11c220: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c21c) {
            ctx->pc = 0x11C298u;
            goto label_11c298;
        }
    }
    ctx->pc = 0x11C224u;
    // 0x11c224: 0x46008024  .word       0x46008024                   # cvt.w.s     $f0, $f16 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11c224u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[16]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11c228: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x11c228u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11c22c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x11C22Cu;
    {
        const bool branch_taken_0x11c22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C22Cu;
        // 0x11c230: 0x3c023f2c  lui         $v0, 0x3F2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16172 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c22c) {
            ctx->pc = 0x11C29Cu;
            goto label_11c29c;
        }
    }
    ctx->pc = 0x11C234u;
    // 0x11c234: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x11c234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x11c238: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x11c238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x11c23c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x11C23Cu;
    {
        const bool branch_taken_0x11c23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11c23c) {
            ctx->pc = 0x11C240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C23Cu;
            // 0x11c240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C268u;
            goto label_11c268;
        }
    }
    ctx->pc = 0x11C244u;
    // 0x11c244: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x11C244u;
    SET_GPR_U32(ctx, 31, 0x11C24Cu);
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x11C244u, 0x11C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C24Cu;
label_11c24c:
    // 0x11c24c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11c24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11c250: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11c250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11c254: 0x0  nop
    ctx->pc = 0x11c254u;
    // NOP
    // 0x11c258: 0x0  nop
    ctx->pc = 0x11c258u;
    // NOP
    // 0x11c25c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x11c25cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x11c260: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x11C260u;
    {
        const bool branch_taken_0x11c260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C260u;
        // 0x11c264: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c260) {
            ctx->pc = 0x11C474u;
            goto label_11c474;
        }
    }
    ctx->pc = 0x11C268u;
label_11c268:
    // 0x11c268: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11C268u;
    {
        const bool branch_taken_0x11c268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C268u;
        // 0x11c26c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c268) {
            ctx->pc = 0x11C290u;
            goto label_11c290;
        }
    }
    ctx->pc = 0x11C270u;
    // 0x11c270: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x11c270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x11c274: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11c274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c278: 0x0  nop
    ctx->pc = 0x11c278u;
    // NOP
    // 0x11c27c: 0x0  nop
    ctx->pc = 0x11c27cu;
    // NOP
    // 0x11c280: 0x46100003  div.s       $f0, $f0, $f16
    ctx->pc = 0x11c280u;
    { if (ctx->f[16] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[16]); }
    // 0x11c284: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x11C284u;
    {
        const bool branch_taken_0x11c284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c284) {
            ctx->pc = 0x11C474u;
            goto label_11c474;
        }
    }
    ctx->pc = 0x11C28Cu;
    // 0x11c28c: 0x0  nop
    ctx->pc = 0x11c28cu;
    // NOP
label_11c290:
    // 0x11c290: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x11C290u;
    {
        const bool branch_taken_0x11c290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C290u;
        // 0x11c294: 0x46008006  mov.s       $f0, $f16 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c290) {
            ctx->pc = 0x11C470u;
            goto label_11c470;
        }
    }
    ctx->pc = 0x11C298u;
label_11c298:
    // 0x11c298: 0x3c023f2c  lui         $v0, 0x3F2C
    ctx->pc = 0x11c298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16172 << 16));
label_11c29c:
    // 0x11c29c: 0x3442a13f  ori         $v0, $v0, 0xA13F
    ctx->pc = 0x11c29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41279);
    // 0x11c2a0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x11c2a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x11c2a4: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x11C2A4u;
    {
        const bool branch_taken_0x11c2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c2a4) {
            ctx->pc = 0x11C2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C2A4u;
            // 0x11c2a8: 0x461083c2  mul.s       $f15, $f16, $f16 (Delay Slot)
            ctx->f[15] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C2E8u;
            goto label_11c2e8;
        }
    }
    ctx->pc = 0x11C2ACu;
    // 0x11c2ac: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x11C2ACu;
    {
        const bool branch_taken_0x11c2ac = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x11c2ac) {
            ctx->pc = 0x11C2BCu;
            goto label_11c2bc;
        }
    }
    ctx->pc = 0x11C2B4u;
    // 0x11c2b4: 0x46008407  neg.s       $f16, $f16
    ctx->pc = 0x11c2b4u;
    ctx->f[16] = FPU_NEG_S(ctx->f[16]);
    // 0x11c2b8: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x11c2b8u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
label_11c2bc:
    // 0x11c2bc: 0x3c013f49  lui         $at, 0x3F49
    ctx->pc = 0x11c2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16201 << 16));
    // 0x11c2c0: 0x34210fda  ori         $at, $at, 0xFDA
    ctx->pc = 0x11c2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4058);
    // 0x11c2c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11c2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c2c8: 0x3c013322  lui         $at, 0x3322
    ctx->pc = 0x11c2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13090 << 16));
    // 0x11c2cc: 0x34212167  ori         $at, $at, 0x2167
    ctx->pc = 0x11c2ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8551);
    // 0x11c2d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11c2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x11c2d4: 0x461003c1  sub.s       $f15, $f0, $f16
    ctx->pc = 0x11c2d4u;
    ctx->f[15] = FPU_SUB_S(ctx->f[0], ctx->f[16]);
    // 0x11c2d8: 0x460d0b81  sub.s       $f14, $f1, $f13
    ctx->pc = 0x11c2d8u;
    ctx->f[14] = FPU_SUB_S(ctx->f[1], ctx->f[13]);
    // 0x11c2dc: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x11c2dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x11c2e0: 0x460e7c00  add.s       $f16, $f15, $f14
    ctx->pc = 0x11c2e0u;
    ctx->f[16] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x11c2e4: 0x461083c2  mul.s       $f15, $f16, $f16
    ctx->pc = 0x11c2e4u;
    ctx->f[15] = FPU_MUL_S(ctx->f[16], ctx->f[16]);
label_11c2e8:
    // 0x11c2e8: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x11c2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x11c2ec: 0x24427dc0  addiu       $v0, $v0, 0x7DC0
    ctx->pc = 0x11c2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32192));
    // 0x11c2f0: 0x3c033f2c  lui         $v1, 0x3F2C
    ctx->pc = 0x11c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16172 << 16));
    // 0x11c2f4: 0xc4480030  lwc1        $f8, 0x30($v0)
    ctx->pc = 0x11c2f4u;
    { uint32_t bits = FAST_READ32(0x3A7DF0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11c2f8: 0x3463a13f  ori         $v1, $v1, 0xA13F
    ctx->pc = 0x11c2f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41279);
    // 0x11c2fc: 0xc449002c  lwc1        $f9, 0x2C($v0)
    ctx->pc = 0x11c2fcu;
    { uint32_t bits = FAST_READ32(0x3A7DECu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x11c300: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x11c300u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x11c304: 0x460f7b82  mul.s       $f14, $f15, $f15
    ctx->pc = 0x11c304u;
    ctx->f[14] = FPU_MUL_S(ctx->f[15], ctx->f[15]);
    // 0x11c308: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x11c308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11c30c: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x11c30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11c310: 0x46107b02  mul.s       $f12, $f15, $f16
    ctx->pc = 0x11c310u;
    ctx->f[12] = FPU_MUL_S(ctx->f[15], ctx->f[16]);
    // 0x11c314: 0xc4420020  lwc1        $f2, 0x20($v0)
    ctx->pc = 0x11c314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x11c318: 0xc443001c  lwc1        $f3, 0x1C($v0)
    ctx->pc = 0x11c318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x11c31c: 0x46087202  mul.s       $f8, $f14, $f8
    ctx->pc = 0x11c31cu;
    ctx->f[8] = FPU_MUL_S(ctx->f[14], ctx->f[8]);
    // 0x11c320: 0xc4450018  lwc1        $f5, 0x18($v0)
    ctx->pc = 0x11c320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x11c324: 0x46097242  mul.s       $f9, $f14, $f9
    ctx->pc = 0x11c324u;
    ctx->f[9] = FPU_MUL_S(ctx->f[14], ctx->f[9]);
    // 0x11c328: 0xc4440014  lwc1        $f4, 0x14($v0)
    ctx->pc = 0x11c328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x11c32c: 0xc4460010  lwc1        $f6, 0x10($v0)
    ctx->pc = 0x11c32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x11c330: 0xc447000c  lwc1        $f7, 0xC($v0)
    ctx->pc = 0x11c330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x11c334: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x11c334u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x11c338: 0xc4480000  lwc1        $f8, 0x0($v0)
    ctx->pc = 0x11c338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x11c33c: 0x46090840  add.s       $f1, $f1, $f9
    ctx->pc = 0x11c33cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[9]);
    // 0x11c340: 0xc44a0008  lwc1        $f10, 0x8($v0)
    ctx->pc = 0x11c340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[10] = f; }
    // 0x11c344: 0xc44b0004  lwc1        $f11, 0x4($v0)
    ctx->pc = 0x11c344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x11c348: 0x460c4202  mul.s       $f8, $f8, $f12
    ctx->pc = 0x11c348u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[12]);
    // 0x11c34c: 0x46007002  mul.s       $f0, $f14, $f0
    ctx->pc = 0x11c34cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x11c350: 0x46017042  mul.s       $f1, $f14, $f1
    ctx->pc = 0x11c350u;
    ctx->f[1] = FPU_MUL_S(ctx->f[14], ctx->f[1]);
    // 0x11c354: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x11c354u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x11c358: 0x460118c0  add.s       $f3, $f3, $f1
    ctx->pc = 0x11c358u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x11c35c: 0x46027082  mul.s       $f2, $f14, $f2
    ctx->pc = 0x11c35cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[14], ctx->f[2]);
    // 0x11c360: 0x460370c2  mul.s       $f3, $f14, $f3
    ctx->pc = 0x11c360u;
    ctx->f[3] = FPU_MUL_S(ctx->f[14], ctx->f[3]);
    // 0x11c364: 0x46022940  add.s       $f5, $f5, $f2
    ctx->pc = 0x11c364u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[2]);
    // 0x11c368: 0x46032100  add.s       $f4, $f4, $f3
    ctx->pc = 0x11c368u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x11c36c: 0x46057142  mul.s       $f5, $f14, $f5
    ctx->pc = 0x11c36cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[14], ctx->f[5]);
    // 0x11c370: 0x46047102  mul.s       $f4, $f14, $f4
    ctx->pc = 0x11c370u;
    ctx->f[4] = FPU_MUL_S(ctx->f[14], ctx->f[4]);
    // 0x11c374: 0x46053180  add.s       $f6, $f6, $f5
    ctx->pc = 0x11c374u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[5]);
    // 0x11c378: 0x460439c0  add.s       $f7, $f7, $f4
    ctx->pc = 0x11c378u;
    ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[4]);
    // 0x11c37c: 0x46067182  mul.s       $f6, $f14, $f6
    ctx->pc = 0x11c37cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[14], ctx->f[6]);
    // 0x11c380: 0x460771c2  mul.s       $f7, $f14, $f7
    ctx->pc = 0x11c380u;
    ctx->f[7] = FPU_MUL_S(ctx->f[14], ctx->f[7]);
    // 0x11c384: 0x46065280  add.s       $f10, $f10, $f6
    ctx->pc = 0x11c384u;
    ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[6]);
    // 0x11c388: 0x460758c0  add.s       $f3, $f11, $f7
    ctx->pc = 0x11c388u;
    ctx->f[3] = FPU_ADD_S(ctx->f[11], ctx->f[7]);
    // 0x11c38c: 0x460a7942  mul.s       $f5, $f15, $f10
    ctx->pc = 0x11c38cu;
    ctx->f[5] = FPU_MUL_S(ctx->f[15], ctx->f[10]);
    // 0x11c390: 0x46051800  add.s       $f0, $f3, $f5
    ctx->pc = 0x11c390u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x11c394: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x11c394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x11c398: 0x460d0000  add.s       $f0, $f0, $f13
    ctx->pc = 0x11c398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[13]);
    // 0x11c39c: 0x46007802  mul.s       $f0, $f15, $f0
    ctx->pc = 0x11c39cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[15], ctx->f[0]);
    // 0x11c3a0: 0x460068c0  add.s       $f3, $f13, $f0
    ctx->pc = 0x11c3a0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    // 0x11c3a4: 0x460818c0  add.s       $f3, $f3, $f8
    ctx->pc = 0x11c3a4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[8]);
    // 0x11c3a8: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x11C3A8u;
    {
        const bool branch_taken_0x11c3a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3A8u;
        // 0x11c3ac: 0x46038380  add.s       $f14, $f16, $f3 (Delay Slot)
        ctx->f[14] = FPU_ADD_S(ctx->f[16], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c3a8) {
            ctx->pc = 0x11C400u;
            goto label_11c400;
        }
    }
    ctx->pc = 0x11C3B0u;
    // 0x11c3b0: 0x44842800  mtc1        $a0, $f5
    ctx->pc = 0x11c3b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x11c3b4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x11c3b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x11c3b8: 0x61f83  sra         $v1, $a2, 30
    ctx->pc = 0x11c3b8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 6), 30));
    // 0x11c3bc: 0x460e7002  mul.s       $f0, $f14, $f14
    ctx->pc = 0x11c3bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[14], ctx->f[14]);
    // 0x11c3c0: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x11c3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x11c3c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c3c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x11c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11c3cc: 0x46057040  add.s       $f1, $f14, $f5
    ctx->pc = 0x11c3ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[14], ctx->f[5]);
    // 0x11c3d0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x11c3d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11c3d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x11c3d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x11c3d8: 0x0  nop
    ctx->pc = 0x11c3d8u;
    // NOP
    // 0x11c3dc: 0x0  nop
    ctx->pc = 0x11c3dcu;
    // NOP
    // 0x11c3e0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x11c3e0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x11c3e4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x11c3e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x11c3e8: 0x46008001  sub.s       $f0, $f16, $f0
    ctx->pc = 0x11c3e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[16], ctx->f[0]);
    // 0x11c3ec: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x11c3ecu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x11c3f0: 0x46002801  sub.s       $f0, $f5, $f0
    ctx->pc = 0x11c3f0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[5], ctx->f[0]);
    // 0x11c3f4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x11C3F4u;
    {
        const bool branch_taken_0x11c3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C3F4u;
        // 0x11c3f8: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c3f4) {
            ctx->pc = 0x11C470u;
            goto label_11c470;
        }
    }
    ctx->pc = 0x11C3FCu;
    // 0x11c3fc: 0x0  nop
    ctx->pc = 0x11c3fcu;
    // NOP
label_11c400:
    // 0x11c400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11c404: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x11C404u;
    {
        const bool branch_taken_0x11c404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x11C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C404u;
        // 0x11c408: 0x46007006  mov.s       $f0, $f14 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[14]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c404) {
            ctx->pc = 0x11C470u;
            goto label_11c470;
        }
    }
    ctx->pc = 0x11C40Cu;
    // 0x11c40c: 0x44037000  mfc1        $v1, $f14
    ctx->pc = 0x11c40cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[14], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x11c410: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x11c410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c414: 0x2403f000  addiu       $v1, $zero, -0x1000
    ctx->pc = 0x11c414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963200));
    // 0x11c418: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11c418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11c41c: 0x44827800  mtc1        $v0, $f15
    ctx->pc = 0x11c41cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x11c420: 0x46107841  sub.s       $f1, $f15, $f16
    ctx->pc = 0x11c420u;
    ctx->f[1] = FPU_SUB_S(ctx->f[15], ctx->f[16]);
    // 0x11c424: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x11c424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x11c428: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x11c428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11c42c: 0x0  nop
    ctx->pc = 0x11c42cu;
    // NOP
    // 0x11c430: 0x0  nop
    ctx->pc = 0x11c430u;
    // NOP
    // 0x11c434: 0x460e0003  div.s       $f0, $f0, $f14
    ctx->pc = 0x11c434u;
    { if (ctx->f[14] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[14]); }
    // 0x11c438: 0x46011941  sub.s       $f5, $f3, $f1
    ctx->pc = 0x11c438u;
    ctx->f[5] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x11c43c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x11c43cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x11c440: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x11c440u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11c444: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x11c444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c448: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x11c448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x11c44c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x11c44cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11c450: 0x460f1902  mul.s       $f4, $f3, $f15
    ctx->pc = 0x11c450u;
    ctx->f[4] = FPU_MUL_S(ctx->f[3], ctx->f[15]);
    // 0x11c454: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x11c454u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x11c458: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11c458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x11c45c: 0x46051842  mul.s       $f1, $f3, $f5
    ctx->pc = 0x11c45cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x11c460: 0x46022300  add.s       $f12, $f4, $f2
    ctx->pc = 0x11c460u;
    ctx->f[12] = FPU_ADD_S(ctx->f[4], ctx->f[2]);
    // 0x11c464: 0x46016040  add.s       $f1, $f12, $f1
    ctx->pc = 0x11c464u;
    ctx->f[1] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x11c468: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11c468u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x11c46c: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x11c46cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_11c470:
    // 0x11c470: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x11c470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_11c474:
    // 0x11c474: 0x3e00008  jr          $ra
    ctx->pc = 0x11C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C474u;
        // 0x11c478: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C47Cu;
    // 0x11c47c: 0x0  nop
    ctx->pc = 0x11c47cu;
    // NOP
    ctx->pc = 0x11c480u;
}
