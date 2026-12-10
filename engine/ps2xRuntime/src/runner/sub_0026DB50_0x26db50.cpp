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

// Function: sub_0026DB50
// Address: 0x26db50 - 0x26e3d0
void sub_0026DB50_0x26db50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026DB50_0x26db50");
#endif

    switch (ctx->pc) {
        case 0x26dbbcu: goto label_26dbbc;
        case 0x26dbf8u: goto label_26dbf8;
        case 0x26dc0cu: goto label_26dc0c;
        case 0x26dc50u: goto label_26dc50;
        case 0x26dc8cu: goto label_26dc8c;
        case 0x26dd04u: goto label_26dd04;
        case 0x26dd24u: goto label_26dd24;
        case 0x26ddc4u: goto label_26ddc4;
        case 0x26ddd8u: goto label_26ddd8;
        case 0x26dde8u: goto label_26dde8;
        case 0x26de10u: goto label_26de10;
        case 0x26de1cu: goto label_26de1c;
        case 0x26de30u: goto label_26de30;
        case 0x26de3cu: goto label_26de3c;
        case 0x26df24u: goto label_26df24;
        case 0x26df2cu: goto label_26df2c;
        case 0x26df70u: goto label_26df70;
        case 0x26df80u: goto label_26df80;
        case 0x26df94u: goto label_26df94;
        case 0x26dfa8u: goto label_26dfa8;
        case 0x26dfb8u: goto label_26dfb8;
        case 0x26dfe0u: goto label_26dfe0;
        case 0x26dfecu: goto label_26dfec;
        case 0x26e000u: goto label_26e000;
        case 0x26e00cu: goto label_26e00c;
        case 0x26e03cu: goto label_26e03c;
        case 0x26e160u: goto label_26e160;
        case 0x26e188u: goto label_26e188;
        case 0x26e200u: goto label_26e200;
        case 0x26e278u: goto label_26e278;
        case 0x26e28cu: goto label_26e28c;
        case 0x26e2a0u: goto label_26e2a0;
        case 0x26e2a8u: goto label_26e2a8;
        case 0x26e2f4u: goto label_26e2f4;
        case 0x26e318u: goto label_26e318;
        default: break;
    }

    ctx->pc = 0x26db50u;

    // 0x26db50: 0x27bdfe10  addiu       $sp, $sp, -0x1F0
    ctx->pc = 0x26db50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966800));
    // 0x26db54: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x26db54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x26db58: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x26db58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x26db5c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x26db5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x26db60: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x26db60u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db64: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x26db64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x26db68: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x26db68u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db6c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x26db6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x26db70: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26db70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x26db74: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26db74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26db78: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x26db78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26db7c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x26db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x26db80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x26db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x26db84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26db84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26db88: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x26db88u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x26db8c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x26db8cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x26db90: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x26db90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x26db94: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x26db94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x26db98: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26db98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26db9c: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x26db9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26dba0: 0x24620070  addiu       $v0, $v1, 0x70
    ctx->pc = 0x26dba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x26dba4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x26dba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x26dba8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x26dba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26dbac: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x26dbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x26dbb0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x26dbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26dbb4: 0xc04f120  jal         func_13C480
    ctx->pc = 0x26DBB4u;
    SET_GPR_U32(ctx, 31, 0x26DBBCu);
    ctx->pc = 0x26DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DBB4u;
    // 0x26dbb8: 0xafa700c0  sw          $a3, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x26DBB4u, 0x26DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DBBCu;
label_26dbbc:
    // 0x26dbbc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x26dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26dbc0: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x26dbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x26dbc4: 0x92850003  lbu         $a1, 0x3($s4)
    ctx->pc = 0x26dbc4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x26dbc8: 0x245502c0  addiu       $s5, $v0, 0x2C0
    ctx->pc = 0x26dbc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 704));
    // 0x26dbcc: 0x24530400  addiu       $s3, $v0, 0x400
    ctx->pc = 0x26dbccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x26dbd0: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x26dbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x26dbd4: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x26dbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x26dbd8: 0x8c960000  lw          $s6, 0x0($a0)
    ctx->pc = 0x26dbd8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26dbdc: 0x26d20bb0  addiu       $s2, $s6, 0xBB0
    ctx->pc = 0x26dbdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 2992));
    // 0x26dbe0: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26DBE0u;
    {
        const bool branch_taken_0x26dbe0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x26DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DBE0u;
        // 0x26dbe4: 0x26d11100  addiu       $s1, $s6, 0x1100 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 4352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dbe0) {
            ctx->pc = 0x26DBF8u;
            goto label_26dbf8;
        }
    }
    ctx->pc = 0x26DBE8u;
    // 0x26dbe8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26dbec: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x26dbecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x26dbf0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x26DBF0u;
    {
        const bool branch_taken_0x26dbf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DBF0u;
        // 0x26dbf4: 0x92830004  lbu         $v1, 0x4($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dbf0) {
            ctx->pc = 0x26DC70u;
            goto label_26dc70;
        }
    }
    ctx->pc = 0x26DBF8u;
label_26dbf8:
    // 0x26dbf8: 0x4a20004  bltzl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26DBF8u;
    {
        const bool branch_taken_0x26dbf8 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x26dbf8) {
            ctx->pc = 0x26DBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26DBF8u;
            // 0x26dbfc: 0x52042  srl         $a0, $a1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26DC0Cu;
            goto label_26dc0c;
        }
    }
    ctx->pc = 0x26DC00u;
    // 0x26dc00: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x26dc00u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dc04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26DC04u;
    {
        const bool branch_taken_0x26dc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DC04u;
        // 0x26dc08: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dc04) {
            ctx->pc = 0x26DC24u;
            goto label_26dc24;
        }
    }
    ctx->pc = 0x26DC0Cu;
label_26dc0c:
    // 0x26dc0c: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x26dc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x26dc10: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26dc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26dc14: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26dc14u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dc18: 0x0  nop
    ctx->pc = 0x26dc18u;
    // NOP
    // 0x26dc1c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x26dc1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x26dc20: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x26dc20u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_26dc24:
    // 0x26dc24: 0x3c0442a0  lui         $a0, 0x42A0
    ctx->pc = 0x26dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17056 << 16));
    // 0x26dc28: 0x92830007  lbu         $v1, 0x7($s4)
    ctx->pc = 0x26dc28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 7)));
    // 0x26dc2c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26dc2cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dc30: 0x0  nop
    ctx->pc = 0x26dc30u;
    // NOP
    // 0x26dc34: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x26dc34u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26dc38: 0x0  nop
    ctx->pc = 0x26dc38u;
    // NOP
    // 0x26dc3c: 0x0  nop
    ctx->pc = 0x26dc3cu;
    // NOP
    // 0x26dc40: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26DC40u;
    {
        const bool branch_taken_0x26dc40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x26dc40) {
            ctx->pc = 0x26DC50u;
            goto label_26dc50;
        }
    }
    ctx->pc = 0x26DC48u;
    // 0x26dc48: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26DC48u;
    {
        const bool branch_taken_0x26dc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DC48u;
        // 0x26dc4c: 0x46010d02  mul.s       $f20, $f1, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dc48) {
            ctx->pc = 0x26DC6Cu;
            goto label_26dc6c;
        }
    }
    ctx->pc = 0x26DC50u;
label_26dc50:
    // 0x26dc50: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x26dc50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x26dc54: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x26dc54u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x26dc58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26dc58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dc5c: 0x0  nop
    ctx->pc = 0x26dc5cu;
    // NOP
    // 0x26dc60: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x26dc60u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x26dc64: 0x46020018  adda.s      $f0, $f2
    ctx->pc = 0x26dc64u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[2]));
    // 0x26dc68: 0x46010d1d  msub.s      $f20, $f1, $f1
    ctx->pc = 0x26dc68u;
    ctx->f[20] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[1]));
label_26dc6c:
    // 0x26dc6c: 0x92830004  lbu         $v1, 0x4($s4)
    ctx->pc = 0x26dc6cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
label_26dc70:
    // 0x26dc70: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x26dc70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x26dc74: 0x4484a800  mtc1        $a0, $f21
    ctx->pc = 0x26dc74u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x26dc78: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26DC78u;
    {
        const bool branch_taken_0x26dc78 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x26dc78) {
            ctx->pc = 0x26DC7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26DC78u;
            // 0x26dc7c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26DC8Cu;
            goto label_26dc8c;
        }
    }
    ctx->pc = 0x26DC80u;
    // 0x26dc80: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26dc80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dc84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26DC84u;
    {
        const bool branch_taken_0x26dc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DC84u;
        // 0x26dc88: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dc84) {
            ctx->pc = 0x26DCA4u;
            goto label_26dca4;
        }
    }
    ctx->pc = 0x26DC8Cu;
label_26dc8c:
    // 0x26dc8c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x26dc8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x26dc90: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26dc90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26dc94: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26dc94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dc98: 0x0  nop
    ctx->pc = 0x26dc98u;
    // NOP
    // 0x26dc9c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x26dc9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x26dca0: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x26dca0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_26dca4:
    // 0x26dca4: 0x3c03437f  lui         $v1, 0x437F
    ctx->pc = 0x26dca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17279 << 16));
    // 0x26dca8: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x26dca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x26dcac: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26dcacu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26dcb0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26dcb0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dcb4: 0x0  nop
    ctx->pc = 0x26dcb4u;
    // NOP
    // 0x26dcb8: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x26dcb8u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x26dcbc: 0x3c0338d1  lui         $v1, 0x38D1
    ctx->pc = 0x26dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14545 << 16));
    // 0x26dcc0: 0x3463b717  ori         $v1, $v1, 0xB717
    ctx->pc = 0x26dcc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46871);
    // 0x26dcc4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x26dcc4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x26dcc8: 0x4600a5c2  mul.s       $f23, $f20, $f0
    ctx->pc = 0x26dcc8u;
    ctx->f[23] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x26dccc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26dcccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dcd0: 0x0  nop
    ctx->pc = 0x26dcd0u;
    // NOP
    // 0x26dcd4: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x26dcd4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26dcd8: 0x4502000a  bc1fl       . + 4 + (0xA << 2)
    ctx->pc = 0x26DCD8u;
    {
        const bool branch_taken_0x26dcd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26dcd8) {
            ctx->pc = 0x26DCDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26DCD8u;
            // 0x26dcdc: 0x93c20000  lbu         $v0, 0x0($fp) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26DD04u;
            goto label_26dd04;
        }
    }
    ctx->pc = 0x26DCE0u;
    // 0x26dce0: 0x7a260000  lq          $a2, 0x0($s1)
    ctx->pc = 0x26dce0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x26dce4: 0x7a250010  lq          $a1, 0x10($s1)
    ctx->pc = 0x26dce4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x26dce8: 0x7a240020  lq          $a0, 0x20($s1)
    ctx->pc = 0x26dce8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x26dcec: 0x7a230030  lq          $v1, 0x30($s1)
    ctx->pc = 0x26dcecu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x26dcf0: 0x7fa601b0  sq          $a2, 0x1B0($sp)
    ctx->pc = 0x26dcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 6));
    // 0x26dcf4: 0x7fa501c0  sq          $a1, 0x1C0($sp)
    ctx->pc = 0x26dcf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 5));
    // 0x26dcf8: 0x7fa401d0  sq          $a0, 0x1D0($sp)
    ctx->pc = 0x26dcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 4));
    // 0x26dcfc: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x26DCFCu;
    {
        const bool branch_taken_0x26dcfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DCFCu;
        // 0x26dd00: 0x7fa301e0  sq          $v1, 0x1E0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dcfc) {
            ctx->pc = 0x26E110u;
            goto label_26e110;
        }
    }
    ctx->pc = 0x26DD04u;
label_26dd04:
    // 0x26dd04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26DD04u;
    {
        const bool branch_taken_0x26dd04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26dd04) {
            ctx->pc = 0x26DD24u;
            goto label_26dd24;
        }
    }
    ctx->pc = 0x26DD0Cu;
    // 0x26dd0c: 0x920201ba  lbu         $v0, 0x1BA($s0)
    ctx->pc = 0x26dd0cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 442)));
    // 0x26dd10: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x26dd10u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x26dd14: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x26DD14u;
    {
        const bool branch_taken_0x26dd14 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x26dd14) {
            ctx->pc = 0x26DD24u;
            goto label_26dd24;
        }
    }
    ctx->pc = 0x26DD1Cu;
    // 0x26dd1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26DD1Cu;
    {
        const bool branch_taken_0x26dd1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD1Cu;
        // 0x26dd20: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd1c) {
            ctx->pc = 0x26DD28u;
            goto label_26dd28;
        }
    }
    ctx->pc = 0x26DD24u;
label_26dd24:
    // 0x26dd24: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x26dd24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26dd28:
    // 0x26dd28: 0x13c0005f  beqz        $fp, . + 4 + (0x5F << 2)
    ctx->pc = 0x26DD28u;
    {
        const bool branch_taken_0x26dd28 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x26dd28) {
            ctx->pc = 0x26DEA8u;
            goto label_26dea8;
        }
    }
    ctx->pc = 0x26DD30u;
    // 0x26dd30: 0xc6430034  lwc1        $f3, 0x34($s2)
    ctx->pc = 0x26dd30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26dd34: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x26dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x26dd38: 0xc6820010  lwc1        $f2, 0x10($s4)
    ctx->pc = 0x26dd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26dd3c: 0xc6440030  lwc1        $f4, 0x30($s2)
    ctx->pc = 0x26dd3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x26dd40: 0xc640003c  lwc1        $f0, 0x3C($s2)
    ctx->pc = 0x26dd40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26dd44: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x26dd44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x26dd48: 0xc6410038  lwc1        $f1, 0x38($s2)
    ctx->pc = 0x26dd48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26dd4c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x26dd4cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x26dd50: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x26dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x26dd54: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x26dd54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26dd58: 0xe7a40120  swc1        $f4, 0x120($sp)
    ctx->pc = 0x26dd58u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x26dd5c: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x26dd5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x26dd60: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x26DD60u;
    {
        const bool branch_taken_0x26dd60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DD60u;
        // 0x26dd64: 0xe7a0012c  swc1        $f0, 0x12C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 300), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26dd60) {
            ctx->pc = 0x26DD98u;
            goto label_26dd98;
        }
    }
    ctx->pc = 0x26DD68u;
    // 0x26dd68: 0xc7818138  lwc1        $f1, -0x7EC8($gp)
    ctx->pc = 0x26dd68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26dd6c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x26dd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x26dd70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26dd70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dd74: 0x0  nop
    ctx->pc = 0x26dd74u;
    // NOP
    // 0x26dd78: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x26dd78u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x26dd7c: 0x46011143  div.s       $f5, $f2, $f1
    ctx->pc = 0x26dd7cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[5] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x26dd80: 0x0  nop
    ctx->pc = 0x26dd80u;
    // NOP
    // 0x26dd84: 0x0  nop
    ctx->pc = 0x26dd84u;
    // NOP
    // 0x26dd88: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x26dd88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26dd8c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26DD8Cu;
    {
        const bool branch_taken_0x26dd8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26dd8c) {
            ctx->pc = 0x26DD98u;
            goto label_26dd98;
        }
    }
    ctx->pc = 0x26DD94u;
    // 0x26dd94: 0x46000146  mov.s       $f5, $f0
    ctx->pc = 0x26dd94u;
    ctx->f[5] = FPU_MOV_S(ctx->f[0]);
label_26dd98:
    // 0x26dd98: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x26dd98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x26dd9c: 0x3c033c8e  lui         $v1, 0x3C8E
    ctx->pc = 0x26dd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15502 << 16));
    // 0x26dda0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26dda0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dda4: 0x3463fa35  ori         $v1, $v1, 0xFA35
    ctx->pc = 0x26dda4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64053);
    // 0x26dda8: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x26dda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x26ddac: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26ddacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26ddb0: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x26ddb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x26ddb4: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x26ddb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x26ddb8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26ddb8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26ddbc: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x26DDBCu;
    SET_GPR_U32(ctx, 31, 0x26DDC4u);
    ctx->pc = 0x26DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DDBCu;
    // 0x26ddc0: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x26DDBCu, 0x26DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDC4u;
label_26ddc4:
    // 0x26ddc4: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26ddc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26ddc8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x26ddc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x26ddcc: 0x26c50660  addiu       $a1, $s6, 0x660
    ctx->pc = 0x26ddccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1632));
    // 0x26ddd0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26DDD0u;
    SET_GPR_U32(ctx, 31, 0x26DDD8u);
    ctx->pc = 0x26DDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DDD0u;
    // 0x26ddd4: 0x24c6e1e0  addiu       $a2, $a2, -0x1E20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26DDD0u, 0x26DDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDD8u;
label_26ddd8:
    // 0x26ddd8: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x26ddd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x26dddc: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x26dddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26dde0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26DDE0u;
    SET_GPR_U32(ctx, 31, 0x26DDE8u);
    ctx->pc = 0x26DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DDE0u;
    // 0x26dde4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26DDE0u, 0x26DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DDE8u;
label_26dde8:
    // 0x26dde8: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x26dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x26ddec: 0x3442f972  ori         $v0, $v0, 0xF972
    ctx->pc = 0x26ddecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63858);
    // 0x26ddf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26ddf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26ddf4: 0x0  nop
    ctx->pc = 0x26ddf4u;
    // NOP
    // 0x26ddf8: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x26ddf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26ddfc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x26DDFCu;
    {
        const bool branch_taken_0x26ddfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26ddfc) {
            ctx->pc = 0x26DE3Cu;
            goto label_26de3c;
        }
    }
    ctx->pc = 0x26DE04u;
    // 0x26de04: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x26de04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26de08: 0xc049c24  jal         func_127090
    ctx->pc = 0x26DE08u;
    SET_GPR_U32(ctx, 31, 0x26DE10u);
    ctx->pc = 0x26DE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DE08u;
    // 0x26de0c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x26DE08u, 0x26DE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE10u;
label_26de10:
    // 0x26de10: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x26de10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26de14: 0xc049c24  jal         func_127090
    ctx->pc = 0x26DE14u;
    SET_GPR_U32(ctx, 31, 0x26DE1Cu);
    ctx->pc = 0x26DE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DE14u;
    // 0x26de18: 0x27a50130  addiu       $a1, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x26DE14u, 0x26DE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE1Cu;
label_26de1c:
    // 0x26de1c: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x26de1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26de20: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x26de20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26de24: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x26de24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26de28: 0xc049ab4  jal         func_126AD0
    ctx->pc = 0x26DE28u;
    SET_GPR_U32(ctx, 31, 0x26DE30u);
    ctx->pc = 0x26DE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DE28u;
    // 0x26de2c: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x26DE28u, 0x26DE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE30u;
label_26de30:
    // 0x26de30: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x26de30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x26de34: 0xc049cd0  jal         func_127340
    ctx->pc = 0x26DE34u;
    SET_GPR_U32(ctx, 31, 0x26DE3Cu);
    ctx->pc = 0x26DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DE34u;
    // 0x26de38: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x26DE34u, 0x26DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DE3Cu;
label_26de3c:
    // 0x26de3c: 0x27a20124  addiu       $v0, $sp, 0x124
    ctx->pc = 0x26de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x26de40: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x26de40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x26de44: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x26de44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26de48: 0xafa4016c  sw          $a0, 0x16C($sp)
    ctx->pc = 0x26de48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 4));
    // 0x26de4c: 0xc7a20120  lwc1        $f2, 0x120($sp)
    ctx->pc = 0x26de4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26de50: 0x27a20128  addiu       $v0, $sp, 0x128
    ctx->pc = 0x26de50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x26de54: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x26de54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26de58: 0xe7a20160  swc1        $f2, 0x160($sp)
    ctx->pc = 0x26de58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x26de5c: 0xe7a10164  swc1        $f1, 0x164($sp)
    ctx->pc = 0x26de5cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x26de60: 0xe7a00168  swc1        $f0, 0x168($sp)
    ctx->pc = 0x26de60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x26de64: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x26de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x26de68: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x26de68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26de6c: 0x8c6300f0  lw          $v1, 0xF0($v1)
    ctx->pc = 0x26de6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 240)));
    // 0x26de70: 0xd86800b0  lqc2        $vf8, 0xB0($v1)
    ctx->pc = 0x26de70u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 176)));
    // 0x26de74: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x26de74u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26de78: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x26de78u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x26de7c: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x26de7cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x26de80: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x26de80u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x26de84: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x26de84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x26de88: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x26de88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26de8c: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x26de8cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26de90: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x26de90u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x26de94: 0xfaa40000  sqc2        $vf4, 0x0($s5)
    ctx->pc = 0x26de94u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x26de98: 0xfaa50010  sqc2        $vf5, 0x10($s5)
    ctx->pc = 0x26de98u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x26de9c: 0xfaa60020  sqc2        $vf6, 0x20($s5)
    ctx->pc = 0x26de9cu;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26dea0: 0xfaa70030  sqc2        $vf7, 0x30($s5)
    ctx->pc = 0x26dea0u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x26dea4: 0xaea4003c  sw          $a0, 0x3C($s5)
    ctx->pc = 0x26dea4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 60), GPR_U32(ctx, 4));
label_26dea8:
    // 0x26dea8: 0xc6210038  lwc1        $f1, 0x38($s1)
    ctx->pc = 0x26dea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26deac: 0x27a20118  addiu       $v0, $sp, 0x118
    ctx->pc = 0x26deacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x26deb0: 0xc6230030  lwc1        $f3, 0x30($s1)
    ctx->pc = 0x26deb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26deb4: 0x27b50114  addiu       $s5, $sp, 0x114
    ctx->pc = 0x26deb4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x26deb8: 0xc6220034  lwc1        $f2, 0x34($s1)
    ctx->pc = 0x26deb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26debc: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x26debcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26dec0: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x26dec0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x26dec4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x26dec4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26dec8: 0xe7a30110  swc1        $f3, 0x110($sp)
    ctx->pc = 0x26dec8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x26decc: 0xe6a20000  swc1        $f2, 0x0($s5)
    ctx->pc = 0x26deccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x26ded0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x26DED0u;
    {
        const bool branch_taken_0x26ded0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DED0u;
        // 0x26ded4: 0xe7a0011c  swc1        $f0, 0x11C($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 284), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ded0) {
            ctx->pc = 0x26DF2Cu;
            goto label_26df2c;
        }
    }
    ctx->pc = 0x26DED8u;
    // 0x26ded8: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x26ded8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26dedc: 0x3c02bfc9  lui         $v0, 0xBFC9
    ctx->pc = 0x26dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49097 << 16));
    // 0x26dee0: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26dee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26dee4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26dee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dee8: 0x0  nop
    ctx->pc = 0x26dee8u;
    // NOP
    // 0x26deec: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x26deecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26def0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x26DEF0u;
    {
        const bool branch_taken_0x26def0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26def0) {
            ctx->pc = 0x26DF2Cu;
            goto label_26df2c;
        }
    }
    ctx->pc = 0x26DEF8u;
    // 0x26def8: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x26def8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x26defc: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26defcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26df00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26df00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26df04: 0x0  nop
    ctx->pc = 0x26df04u;
    // NOP
    // 0x26df08: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26df08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26df0c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x26DF0Cu;
    {
        const bool branch_taken_0x26df0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26df0c) {
            ctx->pc = 0x26DF2Cu;
            goto label_26df2c;
        }
    }
    ctx->pc = 0x26DF14u;
    // 0x26df14: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x26df14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x26df18: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26df18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26df1c: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x26DF1Cu;
    SET_GPR_U32(ctx, 31, 0x26DF24u);
    ctx->pc = 0x26DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DF1Cu;
    // 0x26df20: 0x24a58250  addiu       $a1, $a1, -0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x26DF1Cu, 0x26DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DF24u;
label_26df24:
    // 0x26df24: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26DF24u;
    {
        const bool branch_taken_0x26df24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26DF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26DF24u;
        // 0x26df28: 0xc68c0010  lwc1        $f12, 0x10($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26df24) {
            ctx->pc = 0x26DF74u;
            goto label_26df74;
        }
    }
    ctx->pc = 0x26DF2Cu;
label_26df2c:
    // 0x26df2c: 0xc683000c  lwc1        $f3, 0xC($s4)
    ctx->pc = 0x26df2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x26df30: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x26df30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x26df34: 0xc6820010  lwc1        $f2, 0x10($s4)
    ctx->pc = 0x26df34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26df38: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x26df38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x26df3c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x26df3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26df40: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26df40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26df44: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x26df44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x26df48: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x26df48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x26df4c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x26df4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x26df50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26df50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26df54: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x26df54u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x26df58: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x26df58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x26df5c: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x26df5cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26df60: 0x0  nop
    ctx->pc = 0x26df60u;
    // NOP
    // 0x26df64: 0x0  nop
    ctx->pc = 0x26df64u;
    // NOP
    // 0x26df68: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x26DF68u;
    SET_GPR_U32(ctx, 31, 0x26DF70u);
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x26DF68u, 0x26DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DF70u;
label_26df70:
    // 0x26df70: 0xc68c0010  lwc1        $f12, 0x10($s4)
    ctx->pc = 0x26df70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_26df74:
    // 0x26df74: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26df74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26df78: 0xc040fd4  jal         func_103F50
    ctx->pc = 0x26DF78u;
    SET_GPR_U32(ctx, 31, 0x26DF80u);
    ctx->pc = 0x26DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DF78u;
    // 0x26df7c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103F50u, 0x26DF78u, 0x26DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DF80u;
label_26df80:
    // 0x26df80: 0xc680000c  lwc1        $f0, 0xC($s4)
    ctx->pc = 0x26df80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26df84: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26df84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26df88: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x26df88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26df8c: 0xc041028  jal         func_1040A0
    ctx->pc = 0x26DF8Cu;
    SET_GPR_U32(ctx, 31, 0x26DF94u);
    ctx->pc = 0x26DF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DF8Cu;
    // 0x26df90: 0x46000307  neg.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x26DF8Cu, 0x26DF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DF94u;
label_26df94:
    // 0x26df94: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x26df94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x26df98: 0x26c50660  addiu       $a1, $s6, 0x660
    ctx->pc = 0x26df98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1632));
    // 0x26df9c: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x26df9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26dfa0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26DFA0u;
    SET_GPR_U32(ctx, 31, 0x26DFA8u);
    ctx->pc = 0x26DFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DFA0u;
    // 0x26dfa4: 0x24c6e220  addiu       $a2, $a2, -0x1DE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26DFA0u, 0x26DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DFA8u;
label_26dfa8:
    // 0x26dfa8: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x26dfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26dfac: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x26dfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26dfb0: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26DFB0u;
    SET_GPR_U32(ctx, 31, 0x26DFB8u);
    ctx->pc = 0x26DFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DFB0u;
    // 0x26dfb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26DFB0u, 0x26DFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DFB8u;
label_26dfb8:
    // 0x26dfb8: 0x3c033f7f  lui         $v1, 0x3F7F
    ctx->pc = 0x26dfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16255 << 16));
    // 0x26dfbc: 0x3463f972  ori         $v1, $v1, 0xF972
    ctx->pc = 0x26dfbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)63858);
    // 0x26dfc0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26dfc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26dfc4: 0x0  nop
    ctx->pc = 0x26dfc4u;
    // NOP
    // 0x26dfc8: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x26dfc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26dfcc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x26DFCCu;
    {
        const bool branch_taken_0x26dfcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26dfcc) {
            ctx->pc = 0x26E00Cu;
            goto label_26e00c;
        }
    }
    ctx->pc = 0x26DFD4u;
    // 0x26dfd4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26dfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26dfd8: 0xc049c24  jal         func_127090
    ctx->pc = 0x26DFD8u;
    SET_GPR_U32(ctx, 31, 0x26DFE0u);
    ctx->pc = 0x26DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DFD8u;
    // 0x26dfdc: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x26DFD8u, 0x26DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DFE0u;
label_26dfe0:
    // 0x26dfe0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x26dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x26dfe4: 0xc049c24  jal         func_127090
    ctx->pc = 0x26DFE4u;
    SET_GPR_U32(ctx, 31, 0x26DFECu);
    ctx->pc = 0x26DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DFE4u;
    // 0x26dfe8: 0x27a501b0  addiu       $a1, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127090u, 0x26DFE4u, 0x26DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26DFECu;
label_26dfec:
    // 0x26dfec: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x26dfecu;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x26dff0: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x26dff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x26dff4: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x26dff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x26dff8: 0xc049ab4  jal         func_126AD0
    ctx->pc = 0x26DFF8u;
    SET_GPR_U32(ctx, 31, 0x26E000u);
    ctx->pc = 0x26DFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26DFF8u;
    // 0x26dffc: 0x27a600e0  addiu       $a2, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126AD0u, 0x26DFF8u, 0x26E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E000u;
label_26e000:
    // 0x26e000: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x26e000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26e004: 0xc049cd0  jal         func_127340
    ctx->pc = 0x26E004u;
    SET_GPR_U32(ctx, 31, 0x26E00Cu);
    ctx->pc = 0x26E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E004u;
    // 0x26e008: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x127340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127340u, 0x26E004u, 0x26E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E00Cu;
label_26e00c:
    // 0x26e00c: 0x13c00026  beqz        $fp, . + 4 + (0x26 << 2)
    ctx->pc = 0x26E00Cu;
    {
        const bool branch_taken_0x26e00c = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e00c) {
            ctx->pc = 0x26E0A8u;
            goto label_26e0a8;
        }
    }
    ctx->pc = 0x26E014u;
    // 0x26e014: 0x27a30110  addiu       $v1, $sp, 0x110
    ctx->pc = 0x26e014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26e018: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x26e018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x26e01c: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x26e01cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x26e020: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e020u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e024: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->pc = 0x26e024u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26e028: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26e028u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e02c: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x26e02cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e030: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x26e030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e034: 0xc040f22  jal         func_103C88
    ctx->pc = 0x26E034u;
    SET_GPR_U32(ctx, 31, 0x26E03Cu);
    ctx->pc = 0x26E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E034u;
    // 0x26e038: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x26E034u, 0x26E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E03Cu;
label_26e03c:
    // 0x26e03c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x26e03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x26e040: 0x27a30170  addiu       $v1, $sp, 0x170
    ctx->pc = 0x26e040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26e044: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x26e044u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26e048: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e048u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e04c: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x26e04cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26e050: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x26e050u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26e054: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x26e054u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26e058: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26e058u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e05c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26e05cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e060: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x26e060u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26e064: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x26e064u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26e068: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x26e068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x26e06c: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x26e06cu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26e070: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e070u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e074: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x26e074u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26e078: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x26e078u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26e07c: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x26e07cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26e080: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26e080u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e084: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26e084u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e088: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x26e088u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26e08c: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x26e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26e090: 0x27a30120  addiu       $v1, $sp, 0x120
    ctx->pc = 0x26e090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x26e094: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x26e094u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x26e098: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e098u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e09c: 0xd8a50000  lqc2        $vf5, 0x0($a1)
    ctx->pc = 0x26e09cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x26e0a0: 0x4be521a8  vadd.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26e0a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e0a4: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x26e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_26e0a8:
    // 0x26e0a8: 0x27a30118  addiu       $v1, $sp, 0x118
    ctx->pc = 0x26e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x26e0ac: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x26e0acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x26e0b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x26e0b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e0b4: 0xafa501ec  sw          $a1, 0x1EC($sp)
    ctx->pc = 0x26e0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 5));
    // 0x26e0b8: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x26e0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e0bc: 0xc7a20110  lwc1        $f2, 0x110($sp)
    ctx->pc = 0x26e0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x26e0c0: 0xe7a001e8  swc1        $f0, 0x1E8($sp)
    ctx->pc = 0x26e0c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x26e0c4: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x26e0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26e0c8: 0xe7a101e4  swc1        $f1, 0x1E4($sp)
    ctx->pc = 0x26e0c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
    // 0x26e0cc: 0xe7a201e0  swc1        $f2, 0x1E0($sp)
    ctx->pc = 0x26e0ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x26e0d0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x26e0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26e0d4: 0x8c8400f0  lw          $a0, 0xF0($a0)
    ctx->pc = 0x26e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x26e0d8: 0xd8880100  lqc2        $vf8, 0x100($a0)
    ctx->pc = 0x26e0d8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 256)));
    // 0x26e0dc: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e0dcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e0e0: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x26e0e0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26e0e4: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x26e0e4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26e0e8: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x26e0e8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26e0ec: 0x4be82118  vmulx.xyzw  $vf4, $vf4, $vf8x
    ctx->pc = 0x26e0ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x26e0f0: 0x4be82959  vmuly.xyzw  $vf5, $vf5, $vf8y
    ctx->pc = 0x26e0f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e0f4: 0x4be8319a  vmulz.xyzw  $vf6, $vf6, $vf8z
    ctx->pc = 0x26e0f4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e0f8: 0x4be839db  vmulw.xyzw  $vf7, $vf7, $vf8w
    ctx->pc = 0x26e0f8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x26e0fc: 0xfa640000  sqc2        $vf4, 0x0($s3)
    ctx->pc = 0x26e0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x26e100: 0xfa650010  sqc2        $vf5, 0x10($s3)
    ctx->pc = 0x26e100u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x26e104: 0xfa660020  sqc2        $vf6, 0x20($s3)
    ctx->pc = 0x26e104u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e108: 0xfa670030  sqc2        $vf7, 0x30($s3)
    ctx->pc = 0x26e108u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x26e10c: 0xae65003c  sw          $a1, 0x3C($s3)
    ctx->pc = 0x26e10cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 5));
label_26e110:
    // 0x26e110: 0x12e00097  beqz        $s7, . + 4 + (0x97 << 2)
    ctx->pc = 0x26E110u;
    {
        const bool branch_taken_0x26e110 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e110) {
            ctx->pc = 0x26E370u;
            goto label_26e370;
        }
    }
    ctx->pc = 0x26E118u;
    // 0x26e118: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x26e118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x26e11c: 0x8c42f5d8  lw          $v0, -0xA28($v0)
    ctx->pc = 0x26e11cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x57F5D8u));
    // 0x26e120: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x26E120u;
    {
        const bool branch_taken_0x26e120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e120) {
            ctx->pc = 0x26E124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E120u;
            // 0x26e124: 0x92020005  lbu         $v0, 0x5($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E12Cu;
            goto label_26e12c;
        }
    }
    ctx->pc = 0x26E128u;
    // 0x26e128: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26e128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26e12c:
    // 0x26e12c: 0xc6600030  lwc1        $f0, 0x30($s3)
    ctx->pc = 0x26e12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e130: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x26e130u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x26e134: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26e134u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26e138: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x26e138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x26e13c: 0xe7a001e0  swc1        $f0, 0x1E0($sp)
    ctx->pc = 0x26e13cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
    // 0x26e140: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x26e140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e144: 0xe7a001e4  swc1        $f0, 0x1E4($sp)
    ctx->pc = 0x26e144u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 484), bits); }
    // 0x26e148: 0xc6600038  lwc1        $f0, 0x38($s3)
    ctx->pc = 0x26e148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e14c: 0xe7a001e8  swc1        $f0, 0x1E8($sp)
    ctx->pc = 0x26e14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
    // 0x26e150: 0xe7b501ec  swc1        $f21, 0x1EC($sp)
    ctx->pc = 0x26e150u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 492), bits); }
    // 0x26e154: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x26e154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x26e158: 0xc040eee  jal         func_103BB8
    ctx->pc = 0x26E158u;
    SET_GPR_U32(ctx, 31, 0x26E160u);
    ctx->pc = 0x26E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E158u;
    // 0x26e15c: 0x24450050  addiu       $a1, $v0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103BB8u, 0x26E158u, 0x26E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E160u;
label_26e160:
    // 0x26e160: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x26e160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26e164: 0x27a301a0  addiu       $v1, $sp, 0x1A0
    ctx->pc = 0x26e164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x26e168: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x26e168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x26e16c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x26e16cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x26e170: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->pc = 0x26e170u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e174: 0x4be521ac  vsub.xyzw   $vf6, $vf4, $vf5
    ctx->pc = 0x26e174u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x26e178: 0xf8860000  sqc2        $vf6, 0x0($a0)
    ctx->pc = 0x26e178u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x26e17c: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x26e17cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26e180: 0xc040f22  jal         func_103C88
    ctx->pc = 0x26E180u;
    SET_GPR_U32(ctx, 31, 0x26E188u);
    ctx->pc = 0x26E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E180u;
    // 0x26e184: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103C88u, 0x26E180u, 0x26E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E188u;
label_26e188:
    // 0x26e188: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x26e188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x26e18c: 0x27a30170  addiu       $v1, $sp, 0x170
    ctx->pc = 0x26e18cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x26e190: 0xd8880000  lqc2        $vf8, 0x0($a0)
    ctx->pc = 0x26e190u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26e194: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x26e194u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26e198: 0xd8650010  lqc2        $vf5, 0x10($v1)
    ctx->pc = 0x26e198u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x26e19c: 0xd8660020  lqc2        $vf6, 0x20($v1)
    ctx->pc = 0x26e19cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x26e1a0: 0xd8670030  lqc2        $vf7, 0x30($v1)
    ctx->pc = 0x26e1a0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x26e1a4: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x26e1a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e1a8: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x26e1a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x26e1ac: 0x4be8320a  vmaddz.xyzw $vf8, $vf6, $vf8z
    ctx->pc = 0x26e1acu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x26e1b0: 0xf8880000  sqc2        $vf8, 0x0($a0)
    ctx->pc = 0x26e1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x26e1b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26e1b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e1b8: 0xafa00104  sw          $zero, 0x104($sp)
    ctx->pc = 0x26e1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 0));
    // 0x26e1bc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x26e1bcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26e1c0: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->pc = 0x26e1c0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26e1c4: 0x4bc5216a  vmul.xyz    $vf5, $vf4, $vf5
    ctx->pc = 0x26e1c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e1c8: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x26e1c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e1cc: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x26e1ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e1d0: 0x48232800  qmfc2.ni    $v1, $vf5
    ctx->pc = 0x26e1d0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x26e1d4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x26e1d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26e1d8: 0x0  nop
    ctx->pc = 0x26e1d8u;
    // NOP
    // 0x26e1dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x26e1dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e1e0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x26E1E0u;
    {
        const bool branch_taken_0x26e1e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e1e0) {
            ctx->pc = 0x26E200u;
            goto label_26e200;
        }
    }
    ctx->pc = 0x26E1E8u;
    // 0x26e1e8: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x26e1e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x26e1ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26e1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e1f0: 0x54830038  bnel        $a0, $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x26E1F0u;
    {
        const bool branch_taken_0x26e1f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26e1f0) {
            ctx->pc = 0x26E1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E1F0u;
            // 0x26e1f4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E1F8u;
    // 0x26e1f8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x26E1F8u;
    {
        const bool branch_taken_0x26e1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E1F8u;
        // 0x26e1fc: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e1f8) {
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E200u;
label_26e200:
    // 0x26e200: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->pc = 0x26e200u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x26e204: 0x4bc4216a  vmul.xyz    $vf5, $vf4, $vf4
    ctx->pc = 0x26e204u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e208: 0x4b052941  vaddy.x     $vf5, $vf5, $vf5y
    ctx->pc = 0x26e208u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e20c: 0x4b052942  vaddz.x     $vf5, $vf5, $vf5z
    ctx->pc = 0x26e20cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x26e210: 0x4a6503be  vrsqrt      $Q, $vf0w, $vf5x
    ctx->pc = 0x26e210u;
    { float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = (ft > 0.0f) ? (1.0f / sqrtf(ft)) : 0.0f; }
    // 0x26e214: 0x4a20012c  vsub.w      $vf4, $vf0, $vf0
    ctx->pc = 0x26e214u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x26e218: 0x4a0003bf  vwaitq
    ctx->pc = 0x26e218u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x26e21c: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x26e21cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x26e220: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x26e220u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x26e224: 0xc7ac0100  lwc1        $f12, 0x100($sp)
    ctx->pc = 0x26e224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x26e228: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26e228u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e22c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x26E22Cu;
    {
        const bool branch_taken_0x26e22c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e22c) {
            ctx->pc = 0x26E28Cu;
            goto label_26e28c;
        }
    }
    ctx->pc = 0x26E234u;
    // 0x26e234: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x26e234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x26e238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26e238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e23c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x26E23Cu;
    {
        const bool branch_taken_0x26e23c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x26e23c) {
            ctx->pc = 0x26E254u;
            goto label_26e254;
        }
    }
    ctx->pc = 0x26E244u;
    // 0x26e244: 0xc7809fa0  lwc1        $f0, -0x6060($gp)
    ctx->pc = 0x26e244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294942624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e248: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x26e248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e24c: 0x45030021  bc1tl       . + 4 + (0x21 << 2)
    ctx->pc = 0x26E24Cu;
    {
        const bool branch_taken_0x26e24c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e24c) {
            ctx->pc = 0x26E250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E24Cu;
            // 0x26e250: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E254u;
label_26e254:
    // 0x26e254: 0xc7a10108  lwc1        $f1, 0x108($sp)
    ctx->pc = 0x26e254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e258: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26e258u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e25c: 0x0  nop
    ctx->pc = 0x26e25cu;
    // NOP
    // 0x26e260: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26e260u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e264: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x26E264u;
    {
        const bool branch_taken_0x26e264 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e264) {
            ctx->pc = 0x26E278u;
            goto label_26e278;
        }
    }
    ctx->pc = 0x26E26Cu;
    // 0x26e26c: 0xc7808158  lwc1        $f0, -0x7EA8($gp)
    ctx->pc = 0x26e26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e270: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x26E270u;
    {
        const bool branch_taken_0x26e270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E270u;
        // 0x26e274: 0x46000587  neg.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e270) {
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E278u;
label_26e278:
    // 0x26e278: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26e278u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e27c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x26E27Cu;
    {
        const bool branch_taken_0x26e27c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e27c) {
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E284u;
    // 0x26e284: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x26E284u;
    {
        const bool branch_taken_0x26e284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E284u;
        // 0x26e288: 0xc7968158  lwc1        $f22, -0x7EA8($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e284) {
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E28Cu;
label_26e28c:
    // 0x26e28c: 0x46156034  c.lt.s      $f12, $f21
    ctx->pc = 0x26e28cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e290: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x26E290u;
    {
        const bool branch_taken_0x26e290 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e290) {
            ctx->pc = 0x26E294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E290u;
            // 0x26e294: 0xc7978158  lwc1        $f23, -0x7EA8($gp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E2A0u;
            goto label_26e2a0;
        }
    }
    ctx->pc = 0x26E298u;
    // 0x26e298: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26E298u;
    {
        const bool branch_taken_0x26e298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E298u;
        // 0x26e29c: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e298) {
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E2A0u;
label_26e2a0:
    // 0x26e2a0: 0xc0474c4  jal         func_11D310
    ctx->pc = 0x26E2A0u;
    SET_GPR_U32(ctx, 31, 0x26E2A8u);
    ctx->pc = 0x11D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D310u, 0x26E2A0u, 0x26E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E2A8u;
label_26e2a8:
    // 0x26e2a8: 0x46170036  c.le.s      $f0, $f23
    ctx->pc = 0x26e2a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e2ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26E2ACu;
    {
        const bool branch_taken_0x26e2ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x26E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E2ACu;
        // 0x26e2b0: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e2ac) {
            ctx->pc = 0x26E2B8u;
            goto label_26e2b8;
        }
    }
    ctx->pc = 0x26E2B4u;
    // 0x26e2b4: 0x4600bd86  mov.s       $f22, $f23
    ctx->pc = 0x26e2b4u;
    ctx->f[22] = FPU_MOV_S(ctx->f[23]);
label_26e2b8:
    // 0x26e2b8: 0xc7a10108  lwc1        $f1, 0x108($sp)
    ctx->pc = 0x26e2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e2bc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x26e2bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e2c0: 0x0  nop
    ctx->pc = 0x26e2c0u;
    // NOP
    // 0x26e2c4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x26e2c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e2c8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26E2C8u;
    {
        const bool branch_taken_0x26e2c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e2c8) {
            ctx->pc = 0x26E2D4u;
            goto label_26e2d4;
        }
    }
    ctx->pc = 0x26E2D0u;
    // 0x26e2d0: 0x4600b587  neg.s       $f22, $f22
    ctx->pc = 0x26e2d0u;
    ctx->f[22] = FPU_NEG_S(ctx->f[22]);
label_26e2d4:
    // 0x26e2d4: 0x12e00026  beqz        $s7, . + 4 + (0x26 << 2)
    ctx->pc = 0x26E2D4u;
    {
        const bool branch_taken_0x26e2d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e2d4) {
            ctx->pc = 0x26E370u;
            goto label_26e370;
        }
    }
    ctx->pc = 0x26E2DCu;
    // 0x26e2dc: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x26e2dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x26e2e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x26e2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e2e4: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x26E2E4u;
    {
        const bool branch_taken_0x26e2e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x26e2e4) {
            ctx->pc = 0x26E2F4u;
            goto label_26e2f4;
        }
    }
    ctx->pc = 0x26E2ECu;
    // 0x26e2ec: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x26E2ECu;
    {
        const bool branch_taken_0x26e2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E2ECu;
        // 0x26e2f0: 0xe6960014  swc1        $f22, 0x14($s4) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e2ec) {
            ctx->pc = 0x26E370u;
            goto label_26e370;
        }
    }
    ctx->pc = 0x26E2F4u;
label_26e2f4:
    // 0x26e2f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x26e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x26e2f8: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x26e2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x26e2fc: 0x8c63f5dc  lw          $v1, -0xA24($v1)
    ctx->pc = 0x26e2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x57F5DCu));
    // 0x26e300: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x26e300u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x26e304: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E304u;
    {
        const bool branch_taken_0x26e304 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x26e304) {
            ctx->pc = 0x26E308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E304u;
            // 0x26e308: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E318u;
            goto label_26e318;
        }
    }
    ctx->pc = 0x26E30Cu;
    // 0x26e30c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26e30cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e310: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x26E310u;
    {
        const bool branch_taken_0x26e310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E310u;
        // 0x26e314: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e310) {
            ctx->pc = 0x26E330u;
            goto label_26e330;
        }
    }
    ctx->pc = 0x26E318u;
label_26e318:
    // 0x26e318: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x26e318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x26e31c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x26e31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x26e320: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x26e320u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e324: 0x0  nop
    ctx->pc = 0x26e324u;
    // NOP
    // 0x26e328: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x26e328u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x26e32c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x26e32cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_26e330:
    // 0x26e330: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x26e330u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x26e334: 0x3c034100  lui         $v1, 0x4100
    ctx->pc = 0x26e334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16640 << 16));
    // 0x26e338: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x26e338u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x26e33c: 0x0  nop
    ctx->pc = 0x26e33cu;
    // NOP
    // 0x26e340: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x26e340u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26e344: 0x0  nop
    ctx->pc = 0x26e344u;
    // NOP
    // 0x26e348: 0x0  nop
    ctx->pc = 0x26e348u;
    // NOP
    // 0x26e34c: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x26e34cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x26e350: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x26E350u;
    {
        const bool branch_taken_0x26e350 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x26e350) {
            ctx->pc = 0x26E35Cu;
            goto label_26e35c;
        }
    }
    ctx->pc = 0x26E358u;
    // 0x26e358: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x26e358u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_26e35c:
    // 0x26e35c: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x26e35cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e360: 0x4600b01a  mula.s      $f22, $f0
    ctx->pc = 0x26e360u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[22], ctx->f[0]));
    // 0x26e364: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x26e364u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x26e368: 0x4600081c  madd.s      $f0, $f1, $f0
    ctx->pc = 0x26e368u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[0]));
    // 0x26e36c: 0xe6800014  swc1        $f0, 0x14($s4)
    ctx->pc = 0x26e36cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
label_26e370:
    // 0x26e370: 0xc6810014  lwc1        $f1, 0x14($s4)
    ctx->pc = 0x26e370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x26e374: 0xc7808158  lwc1        $f0, -0x7EA8($gp)
    ctx->pc = 0x26e374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x26e378: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x26e378u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x26e37c: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x26e37cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x26e380: 0xe6800018  swc1        $f0, 0x18($s4)
    ctx->pc = 0x26e380u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
    // 0x26e384: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x26e384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26e388: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x26e388u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x26e38c: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x26e38cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26e390: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x26e390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x26e394: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x26e394u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26e398: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x26e398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x26e39c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x26e39cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26e3a0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x26e3a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x26e3a4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x26e3a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26e3a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26e3a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26e3ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26e3acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26e3b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x26e3b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26e3b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x26e3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26e3b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26e3b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26e3bc: 0x3e00008  jr          $ra
    ctx->pc = 0x26E3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E3BCu;
        // 0x26e3c0: 0x27bd01f0  addiu       $sp, $sp, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E3C4u;
    // 0x26e3c4: 0x0  nop
    ctx->pc = 0x26e3c4u;
    // NOP
    // 0x26e3c8: 0x0  nop
    ctx->pc = 0x26e3c8u;
    // NOP
    // 0x26e3cc: 0x0  nop
    ctx->pc = 0x26e3ccu;
    // NOP
    ctx->pc = 0x26e3d0u;
}
