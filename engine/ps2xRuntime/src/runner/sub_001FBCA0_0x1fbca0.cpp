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

// Function: sub_001FBCA0
// Address: 0x1fbca0 - 0x1fbec0
void sub_001FBCA0_0x1fbca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FBCA0_0x1fbca0");
#endif

    switch (ctx->pc) {
        case 0x1fbcb8u: goto label_1fbcb8;
        case 0x1fbcdcu: goto label_1fbcdc;
        case 0x1fbd78u: goto label_1fbd78;
        case 0x1fbe28u: goto label_1fbe28;
        case 0x1fbea4u: goto label_1fbea4;
        default: break;
    }

    ctx->pc = 0x1fbca0u;

    // 0x1fbca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fbca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fbca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fbca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fbca8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1fbca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1fbcac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fbcacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fbcb0: 0xc068250  jal         func_1A0940
    ctx->pc = 0x1FBCB0u;
    SET_GPR_U32(ctx, 31, 0x1FBCB8u);
    ctx->pc = 0x1FBCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBCB0u;
    // 0x1fbcb4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0940u, 0x1FBCB0u, 0x1FBCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBCB8u;
label_1fbcb8:
    // 0x1fbcb8: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FBCB8u;
    {
        const bool branch_taken_0x1fbcb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fbcb8) {
            ctx->pc = 0x1FBCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBCB8u;
            // 0x1fbcbc: 0x3c034658  lui         $v1, 0x4658 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18008 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBCDCu;
            goto label_1fbcdc;
        }
    }
    ctx->pc = 0x1FBCC0u;
    // 0x1fbcc0: 0x3c03466e  lui         $v1, 0x466E
    ctx->pc = 0x1fbcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18030 << 16));
    // 0x1fbcc4: 0x3c024624  lui         $v0, 0x4624
    ctx->pc = 0x1fbcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17956 << 16));
    // 0x1fbcc8: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x1fbcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x1fbccc: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fbcccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fbcd0: 0xaf839ce4  sw          $v1, -0x631C($gp)
    ctx->pc = 0x1fbcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), GPR_U32(ctx, 3));
    // 0x1fbcd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FBCD4u;
    {
        const bool branch_taken_0x1fbcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBCD4u;
        // 0x1fbcd8: 0xaf829ce0  sw          $v0, -0x6320($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbcd4) {
            ctx->pc = 0x1FBCF0u;
            goto label_1fbcf0;
        }
    }
    ctx->pc = 0x1FBCDCu;
label_1fbcdc:
    // 0x1fbcdc: 0x3c02460e  lui         $v0, 0x460E
    ctx->pc = 0x1fbcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17934 << 16));
    // 0x1fbce0: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x1fbce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
    // 0x1fbce4: 0x34426400  ori         $v0, $v0, 0x6400
    ctx->pc = 0x1fbce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
    // 0x1fbce8: 0xaf839ce4  sw          $v1, -0x631C($gp)
    ctx->pc = 0x1fbce8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941924), GPR_U32(ctx, 3));
    // 0x1fbcec: 0xaf829ce0  sw          $v0, -0x6320($gp)
    ctx->pc = 0x1fbcecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941920), GPR_U32(ctx, 2));
label_1fbcf0:
    // 0x1fbcf0: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x1fbcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1fbcf4: 0xc4660000  lwc1        $f6, 0x0($v1)
    ctx->pc = 0x1fbcf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1fbcf8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1fbcf8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fbcfc: 0x0  nop
    ctx->pc = 0x1fbcfcu;
    // NOP
    // 0x1fbd00: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1fbd00u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1fbd04: 0x46003085  abs.s       $f2, $f6
    ctx->pc = 0x1fbd04u;
    ctx->f[2] = FPU_ABS_S(ctx->f[6]);
    // 0x1fbd08: 0xc7859ce0  lwc1        $f5, -0x6320($gp)
    ctx->pc = 0x1fbd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fbd0c: 0x46051036  c.le.s      $f2, $f5
    ctx->pc = 0x1fbd0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbd10: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x1FBD10u;
    {
        const bool branch_taken_0x1fbd10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbd10) {
            ctx->pc = 0x1FBDB0u;
            goto label_1fbdb0;
        }
    }
    ctx->pc = 0x1FBD18u;
    // 0x1fbd18: 0x46003045  abs.s       $f1, $f6
    ctx->pc = 0x1fbd18u;
    ctx->f[1] = FPU_ABS_S(ctx->f[6]);
    // 0x1fbd1c: 0x46050841  sub.s       $f1, $f1, $f5
    ctx->pc = 0x1fbd1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[5]);
    // 0x1fbd20: 0x460008c5  abs.s       $f3, $f1
    ctx->pc = 0x1fbd20u;
    ctx->f[3] = FPU_ABS_S(ctx->f[1]);
    // 0x1fbd24: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1fbd24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1fbd28: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1fbd28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1fbd2c: 0x0  nop
    ctx->pc = 0x1fbd2cu;
    // NOP
    // 0x1fbd30: 0x46011843  div.s       $f1, $f3, $f1
    ctx->pc = 0x1fbd30u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[3], ctx->f[1]); }
    // 0x1fbd34: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1fbd34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1fbd38: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbd38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbd3c: 0x0  nop
    ctx->pc = 0x1fbd3cu;
    // NOP
    // 0x1fbd40: 0x0  nop
    ctx->pc = 0x1fbd40u;
    // NOP
    // 0x1fbd44: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x1fbd44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbd48: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBD48u;
    {
        const bool branch_taken_0x1fbd48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbd48) {
            ctx->pc = 0x1FBD54u;
            goto label_1fbd54;
        }
    }
    ctx->pc = 0x1FBD50u;
    // 0x1fbd50: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x1fbd50u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_1fbd54:
    // 0x1fbd54: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1fbd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1fbd58: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fbd58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fbd5c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fbd5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbd60: 0x0  nop
    ctx->pc = 0x1fbd60u;
    // NOP
    // 0x1fbd64: 0x46023034  c.lt.s      $f6, $f2
    ctx->pc = 0x1fbd64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbd68: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBD68u;
    {
        const bool branch_taken_0x1fbd68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FBD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD68u;
        // 0x1fbd6c: 0x46011901  sub.s       $f4, $f3, $f1 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd68) {
            ctx->pc = 0x1FBD78u;
            goto label_1fbd78;
        }
    }
    ctx->pc = 0x1FBD70u;
    // 0x1fbd70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBD70u;
    {
        const bool branch_taken_0x1fbd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBD70u;
        // 0x1fbd74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbd70) {
            ctx->pc = 0x1FBD7Cu;
            goto label_1fbd7c;
        }
    }
    ctx->pc = 0x1FBD78u;
label_1fbd78:
    // 0x1fbd78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fbd78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbd7c:
    // 0x1fbd7c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fbd7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fbd80: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x1fbd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x1fbd84: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbd84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbd88: 0x0  nop
    ctx->pc = 0x1fbd88u;
    // NOP
    // 0x1fbd8c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1fbd8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fbd90: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1fbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1fbd94: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x1fbd94u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1fbd98: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1fbd98u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1fbd9c: 0x4602081a  mula.s      $f1, $f2
    ctx->pc = 0x1fbd9cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x1fbda0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbda0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbda4: 0x460430dc  madd.s      $f3, $f6, $f4
    ctx->pc = 0x1fbda4u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[4]));
    // 0x1fbda8: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1fbda8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1fbdac: 0xe4620000  swc1        $f2, 0x0($v1)
    ctx->pc = 0x1fbdacu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_1fbdb0:
    // 0x1fbdb0: 0xc7a60020  lwc1        $f6, 0x20($sp)
    ctx->pc = 0x1fbdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x1fbdb4: 0x46003085  abs.s       $f2, $f6
    ctx->pc = 0x1fbdb4u;
    ctx->f[2] = FPU_ABS_S(ctx->f[6]);
    // 0x1fbdb8: 0xc7859ce4  lwc1        $f5, -0x631C($gp)
    ctx->pc = 0x1fbdb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1fbdbc: 0x46051036  c.le.s      $f2, $f5
    ctx->pc = 0x1fbdbcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbdc0: 0x45010027  bc1t        . + 4 + (0x27 << 2)
    ctx->pc = 0x1FBDC0u;
    {
        const bool branch_taken_0x1fbdc0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbdc0) {
            ctx->pc = 0x1FBE60u;
            goto label_1fbe60;
        }
    }
    ctx->pc = 0x1FBDC8u;
    // 0x1fbdc8: 0x46003005  abs.s       $f0, $f6
    ctx->pc = 0x1fbdc8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[6]);
    // 0x1fbdcc: 0x46050001  sub.s       $f0, $f0, $f5
    ctx->pc = 0x1fbdccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
    // 0x1fbdd0: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x1fbdd0u;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
    // 0x1fbdd4: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x1fbdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x1fbdd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1fbdd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fbddc: 0x0  nop
    ctx->pc = 0x1fbddcu;
    // NOP
    // 0x1fbde0: 0x46001803  div.s       $f0, $f3, $f0
    ctx->pc = 0x1fbde0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[3], ctx->f[0]); }
    // 0x1fbde4: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1fbde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1fbde8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbde8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbdec: 0x0  nop
    ctx->pc = 0x1fbdecu;
    // NOP
    // 0x1fbdf0: 0x0  nop
    ctx->pc = 0x1fbdf0u;
    // NOP
    // 0x1fbdf4: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1fbdf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbdf8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBDF8u;
    {
        const bool branch_taken_0x1fbdf8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbdf8) {
            ctx->pc = 0x1FBE04u;
            goto label_1fbe04;
        }
    }
    ctx->pc = 0x1FBE00u;
    // 0x1fbe00: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x1fbe00u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_1fbe04:
    // 0x1fbe04: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1fbe04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1fbe08: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fbe08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fbe0c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fbe0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbe10: 0x0  nop
    ctx->pc = 0x1fbe10u;
    // NOP
    // 0x1fbe14: 0x46023034  c.lt.s      $f6, $f2
    ctx->pc = 0x1fbe14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[6], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbe18: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1FBE18u;
    {
        const bool branch_taken_0x1fbe18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1FBE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE18u;
        // 0x1fbe1c: 0x46001901  sub.s       $f4, $f3, $f0 (Delay Slot)
        ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe18) {
            ctx->pc = 0x1FBE28u;
            goto label_1fbe28;
        }
    }
    ctx->pc = 0x1FBE20u;
    // 0x1fbe20: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1FBE20u;
    {
        const bool branch_taken_0x1fbe20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FBE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBE20u;
        // 0x1fbe24: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fbe20) {
            ctx->pc = 0x1FBE2Cu;
            goto label_1fbe2c;
        }
    }
    ctx->pc = 0x1FBE28u;
label_1fbe28:
    // 0x1fbe28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1fbe28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1fbe2c:
    // 0x1fbe2c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x1fbe2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1fbe30: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x1fbe30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x1fbe34: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbe34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbe38: 0x0  nop
    ctx->pc = 0x1fbe38u;
    // NOP
    // 0x1fbe3c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x1fbe3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x1fbe40: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x1fbe40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x1fbe44: 0x46051080  add.s       $f2, $f2, $f5
    ctx->pc = 0x1fbe44u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[5]);
    // 0x1fbe48: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x1fbe48u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x1fbe4c: 0x4602001a  mula.s      $f0, $f2
    ctx->pc = 0x1fbe4cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[2]));
    // 0x1fbe50: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbe50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbe54: 0x460430dc  madd.s      $f3, $f6, $f4
    ctx->pc = 0x1fbe54u;
    ctx->f[3] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[6], ctx->f[4]));
    // 0x1fbe58: 0x46021883  div.s       $f2, $f3, $f2
    ctx->pc = 0x1fbe58u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[2]); }
    // 0x1fbe5c: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x1fbe5cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_1fbe60:
    // 0x1fbe60: 0x460008c0  add.s       $f3, $f1, $f0
    ctx->pc = 0x1fbe60u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1fbe64: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1fbe64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbe68: 0x0  nop
    ctx->pc = 0x1fbe68u;
    // NOP
    // 0x1fbe6c: 0x46021832  c.eq.s      $f3, $f2
    ctx->pc = 0x1fbe6cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbe70: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1FBE70u;
    {
        const bool branch_taken_0x1fbe70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbe70) {
            ctx->pc = 0x1FBE9Cu;
            goto label_1fbe9c;
        }
    }
    ctx->pc = 0x1FBE78u;
    // 0x1fbe78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1fbe78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fbe7c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1FBE7Cu;
    {
        const bool branch_taken_0x1fbe7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fbe7c) {
            ctx->pc = 0x1FBE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FBE7Cu;
            // 0x1fbe80: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FBE84u;
            goto label_1fbe84;
        }
    }
    ctx->pc = 0x1FBE84u;
label_1fbe84:
    // 0x1fbe84: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1fbe84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1fbe88: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1fbe88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1fbe8c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x1fbe8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1fbe90: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x1fbe90u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x1fbe94: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1fbe94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1fbe98: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x1fbe98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_1fbe9c:
    // 0x1fbe9c: 0xc068268  jal         func_1A09A0
    ctx->pc = 0x1FBE9Cu;
    SET_GPR_U32(ctx, 31, 0x1FBEA4u);
    ctx->pc = 0x1FBEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FBE9Cu;
    // 0x1fbea0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A09A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A09A0u, 0x1FBE9Cu, 0x1FBEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FBEA4u;
label_1fbea4:
    // 0x1fbea4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fbea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fbea8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1fbea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fbeac: 0x3e00008  jr          $ra
    ctx->pc = 0x1FBEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FBEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FBEACu;
        // 0x1fbeb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FBEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FBEB4u;
    // 0x1fbeb4: 0x0  nop
    ctx->pc = 0x1fbeb4u;
    // NOP
    // 0x1fbeb8: 0x0  nop
    ctx->pc = 0x1fbeb8u;
    // NOP
    // 0x1fbebc: 0x0  nop
    ctx->pc = 0x1fbebcu;
    // NOP
    ctx->pc = 0x1fbec0u;
}
