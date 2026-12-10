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

// Function: sub_00161208
// Address: 0x161208 - 0x161538
void sub_00161208_0x161208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161208_0x161208");
#endif

    switch (ctx->pc) {
        case 0x161258u: goto label_161258;
        case 0x161260u: goto label_161260;
        case 0x161274u: goto label_161274;
        case 0x1612e8u: goto label_1612e8;
        case 0x161394u: goto label_161394;
        case 0x16139cu: goto label_16139c;
        case 0x161434u: goto label_161434;
        case 0x161440u: goto label_161440;
        case 0x16144cu: goto label_16144c;
        case 0x161514u: goto label_161514;
        case 0x16151cu: goto label_16151c;
        case 0x161524u: goto label_161524;
        default: break;
    }

    ctx->pc = 0x161208u;

label_161208:
    // 0x161208: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x161208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x16120c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16120cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x161210: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x161210u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161214: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x161214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x161218: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x161218u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16121c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x16121cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x161220: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x161220u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161224: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x161224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x161228: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x161228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16122c: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x16122cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x161230: 0xffb60040  sd          $s6, 0x40($sp)
    ctx->pc = 0x161230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 22));
    // 0x161234: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x161234u;
    {
        const bool branch_taken_0x161234 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x161238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161234u;
        // 0x161238: 0xffbf0048  sd          $ra, 0x48($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161234) {
            ctx->pc = 0x16124Cu;
            goto label_16124c;
        }
    }
    ctx->pc = 0x16123Cu;
    // 0x16123c: 0x52600004  beql        $s3, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x16123Cu;
    {
        const bool branch_taken_0x16123c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x16123c) {
            ctx->pc = 0x161240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16123Cu;
            // 0x161240: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161250u;
            goto label_161250;
        }
    }
    ctx->pc = 0x161244u;
    // 0x161244: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x161244u;
    {
        const bool branch_taken_0x161244 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x161248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161244u;
        // 0x161248: 0x3c100036  lui         $s0, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161244) {
            ctx->pc = 0x161260u;
            goto label_161260;
        }
    }
    ctx->pc = 0x16124Cu;
label_16124c:
    // 0x16124c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16124cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_161250:
    // 0x161250: 0xc055a16  jal         func_156858
    ctx->pc = 0x161250u;
    SET_GPR_U32(ctx, 31, 0x161258u);
    ctx->pc = 0x161254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161250u;
    // 0x161254: 0x2484aaf8  addiu       $a0, $a0, -0x5508 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x161250u, 0x161258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161258u;
label_161258:
    // 0x161258: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x161258u;
    {
        const bool branch_taken_0x161258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161258u;
        // 0x16125c: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161258) {
            ctx->pc = 0x1614D8u;
            goto label_1614d8;
        }
    }
    ctx->pc = 0x161260u;
label_161260:
    // 0x161260: 0x8e02739c  lw          $v0, 0x739C($s0)
    ctx->pc = 0x161260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 29596)));
    // 0x161264: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x161264u;
    {
        const bool branch_taken_0x161264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161264u;
        // 0x161268: 0x3c110036  lui         $s1, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161264) {
            ctx->pc = 0x161280u;
            goto label_161280;
        }
    }
    ctx->pc = 0x16126Cu;
    // 0x16126c: 0xc05841c  jal         func_161070
    ctx->pc = 0x16126Cu;
    SET_GPR_U32(ctx, 31, 0x161274u);
    ctx->pc = 0x161070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161070u, 0x16126Cu, 0x161274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161274u;
label_161274:
    // 0x161274: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x161274u;
    {
        const bool branch_taken_0x161274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161274u;
        // 0x161278: 0xdfb00010  ld          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161274) {
            ctx->pc = 0x1614D8u;
            goto label_1614d8;
        }
    }
    ctx->pc = 0x16127Cu;
    // 0x16127c: 0x0  nop
    ctx->pc = 0x16127cu;
    // NOP
label_161280:
    // 0x161280: 0xae2073ec  sw          $zero, 0x73EC($s1)
    ctx->pc = 0x161280u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 29676), GPR_U32(ctx, 0));
    // 0x161284: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x161284u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x161288: 0x2462fffd  addiu       $v0, $v1, -0x3
    ctx->pc = 0x161288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x16128c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x16128cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x161290: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x161290u;
    {
        const bool branch_taken_0x161290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161290u;
        // 0x161294: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161290) {
            ctx->pc = 0x161418u;
            goto label_161418;
        }
    }
    ctx->pc = 0x161298u;
    // 0x161298: 0x82420072  lb          $v0, 0x72($s2)
    ctx->pc = 0x161298u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 114)));
    // 0x16129c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x16129Cu;
    {
        const bool branch_taken_0x16129c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16129c) {
            ctx->pc = 0x1612A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16129Cu;
            // 0x1612a0: 0x8e42009c  lw          $v0, 0x9C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1612D0u;
            goto label_1612d0;
        }
    }
    ctx->pc = 0x1612A4u;
    // 0x1612a4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1612a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1612a8: 0x8e4400a0  lw          $a0, 0xA0($s2)
    ctx->pc = 0x1612a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x1612ac: 0x8c43d3d8  lw          $v1, -0x2C28($v0)
    ctx->pc = 0x1612acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x35D3D8u));
    // 0x1612b0: 0x8e45009c  lw          $a1, 0x9C($s2)
    ctx->pc = 0x1612b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1612b4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1612b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1612b8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1612b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1612bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1612bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1612c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1612c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1612c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1612c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1612c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1612c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1612cc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1612ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1612d0:
    // 0x1612d0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1612d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1612d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1612d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1612d8: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1612d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1612dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1612dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1612e0: 0xc05841c  jal         func_161070
    ctx->pc = 0x1612E0u;
    SET_GPR_U32(ctx, 31, 0x1612E8u);
    ctx->pc = 0x1612E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1612E0u;
    // 0x1612e4: 0x3c160036  lui         $s6, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161070u, 0x1612E0u, 0x1612E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1612E8u;
label_1612e8:
    // 0x1612e8: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1612e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1612ec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1612ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1612f0: 0x26d473e8  addiu       $s4, $s6, 0x73E8
    ctx->pc = 0x1612f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 29672));
    // 0x1612f4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1612f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1612f8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1612f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1612fc: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x1612fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x161300: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x161300u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x161304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x161304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x161308: 0x44861800  mtc1        $a2, $f3
    ctx->pc = 0x161308u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x16130c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x16130cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x161310: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x161310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x161314: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x161314u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x161318: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x161318u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16131c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x16131cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x161320: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x161320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x161324: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x161324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x161328: 0x0  nop
    ctx->pc = 0x161328u;
    // NOP
    // 0x16132c: 0x0  nop
    ctx->pc = 0x16132cu;
    // NOP
    // 0x161330: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x161330u;
    { if (ctx->f[3] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[3]); }
    // 0x161334: 0x0  nop
    ctx->pc = 0x161334u;
    // NOP
    // 0x161338: 0x0  nop
    ctx->pc = 0x161338u;
    // NOP
    // 0x16133c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x16133cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x161340: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x161340u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x161344: 0x46050042  mul.s       $f1, $f0, $f5
    ctx->pc = 0x161344u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x161348: 0x46012034  c.lt.s      $f4, $f1
    ctx->pc = 0x161348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16134c: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x16134Cu;
    {
        const bool branch_taken_0x16134c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x161350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16134Cu;
        // 0x161350: 0xe62173ec  swc1        $f1, 0x73EC($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 29676), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x16134c) {
            ctx->pc = 0x161368u;
            goto label_161368;
        }
    }
    ctx->pc = 0x161354u;
    // 0x161354: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x161354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x161358: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x161358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16135c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16135cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x161360: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x161360u;
    {
        const bool branch_taken_0x161360 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x161360) {
            ctx->pc = 0x161364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161360u;
            // 0x161364: 0x8e420088  lw          $v0, 0x88($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1614C0u;
            goto label_1614c0;
        }
    }
    ctx->pc = 0x161368u;
label_161368:
    // 0x161368: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x161368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x16136c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16136cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x161370: 0x8c4373c0  lw          $v1, 0x73C0($v0)
    ctx->pc = 0x161370u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3673C0u));
    // 0x161374: 0x1464000c  bne         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x161374u;
    {
        const bool branch_taken_0x161374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x161378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161374u;
        // 0x161378: 0x2610739c  addiu       $s0, $s0, 0x739C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 29596));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161374) {
            ctx->pc = 0x1613A8u;
            goto label_1613a8;
        }
    }
    ctx->pc = 0x16137Cu;
    // 0x16137c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16137cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161380: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x161380u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x161384: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x161384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x161388: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x161388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x16138c: 0xc058482  jal         func_161208
    ctx->pc = 0x16138Cu;
    SET_GPR_U32(ctx, 31, 0x161394u);
    ctx->pc = 0x161390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16138Cu;
    // 0x161390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161208u;
    goto label_161208;
    ctx->pc = 0x161394u;
label_161394:
    // 0x161394: 0xc058468  jal         func_1611A0
    ctx->pc = 0x161394u;
    SET_GPR_U32(ctx, 31, 0x16139Cu);
    ctx->pc = 0x161398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161394u;
    // 0x161398: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1611A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1611A0u, 0x161394u, 0x16139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16139Cu;
label_16139c:
    // 0x16139c: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x16139cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1613a0: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1613a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1613a4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1613a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1613a8:
    // 0x1613a8: 0x44860800  mtc1        $a2, $f1
    ctx->pc = 0x1613a8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1613ac: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1613acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1613b0: 0x3c014f00  lui         $at, 0x4F00
    ctx->pc = 0x1613b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)20224 << 16));
    // 0x1613b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1613b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1613b8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1613b8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1613bc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1613bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1613c0: 0x44871000  mtc1        $a3, $f2
    ctx->pc = 0x1613c0u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1613c4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1613c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1613c8: 0x0  nop
    ctx->pc = 0x1613c8u;
    // NOP
    // 0x1613cc: 0x0  nop
    ctx->pc = 0x1613ccu;
    // NOP
    // 0x1613d0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1613d0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x1613d4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1613d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1613d8: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1613d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1613dc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1613dcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1613e0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1613e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1613e4: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x1613E4u;
    {
        const bool branch_taken_0x1613e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1613e4) {
            ctx->pc = 0x1613E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1613E4u;
            // 0x1613e8: 0xae43009c  sw          $v1, 0x9C($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x161404u;
            goto label_161404;
        }
    }
    ctx->pc = 0x1613ECu;
    // 0x1613ec: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1613ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1613f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x1613f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x1613f4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1613f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1613f8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1613f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1613fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1613fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x161400: 0xae43009c  sw          $v1, 0x9C($s2)
    ctx->pc = 0x161400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 3));
label_161404:
    // 0x161404: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x161404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x161408: 0x8c62d3d8  lw          $v0, -0x2C28($v1)
    ctx->pc = 0x161408u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35D3D8u));
    // 0x16140c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x16140Cu;
    {
        const bool branch_taken_0x16140c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16140Cu;
        // 0x161410: 0xae4200a0  sw          $v0, 0xA0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16140c) {
            ctx->pc = 0x1614BCu;
            goto label_1614bc;
        }
    }
    ctx->pc = 0x161414u;
    // 0x161414: 0x0  nop
    ctx->pc = 0x161414u;
    // NOP
label_161418:
    // 0x161418: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x161418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16141c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x16141cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x161420: 0x54430025  bnel        $v0, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x161420u;
    {
        const bool branch_taken_0x161420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x161420) {
            ctx->pc = 0x161424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161420u;
            // 0x161424: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1614B8u;
            goto label_1614b8;
        }
    }
    ctx->pc = 0x161428u;
    // 0x161428: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x161428u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x16142c: 0xc05779e  jal         func_15DE78
    ctx->pc = 0x16142Cu;
    SET_GPR_U32(ctx, 31, 0x161434u);
    ctx->pc = 0x161430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16142Cu;
    // 0x161430: 0x3c160036  lui         $s6, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE78u, 0x16142Cu, 0x161434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161434u;
label_161434:
    // 0x161434: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x161434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x161438: 0xc057780  jal         func_15DE00
    ctx->pc = 0x161438u;
    SET_GPR_U32(ctx, 31, 0x161440u);
    ctx->pc = 0x16143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161438u;
    // 0x16143c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE00u, 0x161438u, 0x161440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161440u;
label_161440:
    // 0x161440: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x161440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x161444: 0xc05778c  jal         func_15DE30
    ctx->pc = 0x161444u;
    SET_GPR_U32(ctx, 31, 0x16144Cu);
    ctx->pc = 0x161448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161444u;
    // 0x161448: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE30u, 0x161444u, 0x16144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16144Cu;
label_16144c:
    // 0x16144c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x16144cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x161450: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x161450u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x161454: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x161454u;
    {
        const bool branch_taken_0x161454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x161454) {
            ctx->pc = 0x161458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x161454u;
            // 0x161458: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16145Cu;
            goto label_16145c;
        }
    }
    ctx->pc = 0x16145Cu;
label_16145c:
    // 0x16145c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16145cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161460: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x161460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x161464: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x161464u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x161468: 0xc6c173e8  lwc1        $f1, 0x73E8($s6)
    ctx->pc = 0x161468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 29672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16146c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x16146cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x161470: 0x1812  mflo        $v1
    ctx->pc = 0x161470u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x161474: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x161474u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x161478: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x161478u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16147c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x16147cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x161480: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x161480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x161484: 0x0  nop
    ctx->pc = 0x161484u;
    // NOP
    // 0x161488: 0x0  nop
    ctx->pc = 0x161488u;
    // NOP
    // 0x16148c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x16148cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x161490: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x161490u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x161494: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x161494u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x161498: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x161498u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x16149c: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x16149cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1614a0: 0x8e42009c  lw          $v0, 0x9C($s2)
    ctx->pc = 0x1614a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
    // 0x1614a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1614a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1614a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1614a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1614ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1614ACu;
    {
        const bool branch_taken_0x1614ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1614B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614ACu;
        // 0x1614b0: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1614ac) {
            ctx->pc = 0x1614BCu;
            goto label_1614bc;
        }
    }
    ctx->pc = 0x1614B4u;
    // 0x1614b4: 0x0  nop
    ctx->pc = 0x1614b4u;
    // NOP
label_1614b8:
    // 0x1614b8: 0x3c160036  lui         $s6, 0x36
    ctx->pc = 0x1614b8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)54 << 16));
label_1614bc:
    // 0x1614bc: 0x8e420088  lw          $v0, 0x88($s2)
    ctx->pc = 0x1614bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 136)));
label_1614c0:
    // 0x1614c0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1614c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1614c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1614c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1614c8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1614c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1614cc: 0x8ec273e8  lw          $v0, 0x73E8($s6)
    ctx->pc = 0x1614ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 29672)));
    // 0x1614d0: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1614d0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1614d4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1614d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1614d8:
    // 0x1614d8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1614d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1614dc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1614dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1614e0: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1614e0u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1614e4: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1614e4u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1614e8: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1614e8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1614ec: 0xdfb60040  ld          $s6, 0x40($sp)
    ctx->pc = 0x1614ecu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1614f0: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x1614f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x1614f4: 0x3e00008  jr          $ra
    ctx->pc = 0x1614F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1614F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1614F4u;
        // 0x1614f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1614F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1614FCu;
    // 0x1614fc: 0x0  nop
    ctx->pc = 0x1614fcu;
    // NOP
    // 0x161500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161504: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161508: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16150c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16150Cu;
    SET_GPR_U32(ctx, 31, 0x161514u);
    ctx->pc = 0x161510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16150Cu;
    // 0x161510: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16150Cu, 0x161514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161514u;
label_161514:
    // 0x161514: 0xc05854e  jal         func_161538
    ctx->pc = 0x161514u;
    SET_GPR_U32(ctx, 31, 0x16151Cu);
    ctx->pc = 0x161518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161514u;
    // 0x161518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161538u, 0x161514u, 0x16151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16151Cu;
label_16151c:
    // 0x16151c: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x16151Cu;
    SET_GPR_U32(ctx, 31, 0x161524u);
    ctx->pc = 0x161520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16151Cu;
    // 0x161520: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x16151Cu, 0x161524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161524u;
label_161524:
    // 0x161524: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161528: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x161528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16152c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16152cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161530: 0x3e00008  jr          $ra
    ctx->pc = 0x161530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161530u;
        // 0x161534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161538u;
}
