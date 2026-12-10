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

// Function: sub_00124CE0
// Address: 0x124ce0 - 0x124e60
void sub_00124CE0_0x124ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00124CE0_0x124ce0");
#endif

    switch (ctx->pc) {
        case 0x124d20u: goto label_124d20;
        case 0x124d8cu: goto label_124d8c;
        case 0x124d94u: goto label_124d94;
        case 0x124da0u: goto label_124da0;
        case 0x124e0cu: goto label_124e0c;
        case 0x124e18u: goto label_124e18;
        case 0x124e28u: goto label_124e28;
        case 0x124e34u: goto label_124e34;
        default: break;
    }

    ctx->pc = 0x124ce0u;

    // 0x124ce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x124ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x124ce4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x124ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x124ce8: 0xe7ad0044  swc1        $f13, 0x44($sp)
    ctx->pc = 0x124ce8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x124cec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x124cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x124cf0: 0xe7ac0040  swc1        $f12, 0x40($sp)
    ctx->pc = 0x124cf0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x124cf4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x124cf4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x124cf8: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x124cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x124cfc: 0x460d6503  div.s       $f20, $f12, $f13
    ctx->pc = 0x124cfcu;
    { if (ctx->f[13] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[12], ctx->f[13]); }
    // 0x124d00: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x124d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x124d04: 0x31fc3  sra         $v1, $v1, 31
    ctx->pc = 0x124d04u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 31));
    // 0x124d08: 0x21783  sra         $v0, $v0, 30
    ctx->pc = 0x124d08u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 30));
    // 0x124d0c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x124d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x124d10: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x124d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x124d14: 0x628025  or          $s0, $v1, $v0
    ctx->pc = 0x124d14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x124d18: 0xc0473d0  jal         func_11CF40
    ctx->pc = 0x124D18u;
    SET_GPR_U32(ctx, 31, 0x124D20u);
    ctx->pc = 0x124D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x124D18u;
    // 0x124d1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF40u, 0x124D18u, 0x124D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x124D20u;
label_124d20:
    // 0x124d20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x124d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x124d24: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x124d24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x124d28: 0x0  nop
    ctx->pc = 0x124d28u;
    // NOP
    // 0x124d2c: 0x46030036  c.le.s      $f0, $f3
    ctx->pc = 0x124d2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x124d30: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x124D30u;
    {
        const bool branch_taken_0x124d30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x124d30) {
            ctx->pc = 0x124DACu;
            goto label_124dac;
        }
    }
    ctx->pc = 0x124D38u;
    // 0x124d38: 0x3c033e8f  lui         $v1, 0x3E8F
    ctx->pc = 0x124d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16015 << 16));
    // 0x124d3c: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x124d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x124d40: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x124d40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x124d44: 0x46000042  mul.s       $f1, $f0, $f0
    ctx->pc = 0x124d44u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x124d48: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x124d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x124d4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x124d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124d50: 0xc7a2003c  lwc1        $f2, 0x3C($sp)
    ctx->pc = 0x124d50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x124d54: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x124d54u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x124d58: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x124d58u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x124d5c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x124d5cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x124d60: 0x0  nop
    ctx->pc = 0x124d60u;
    // NOP
    // 0x124d64: 0x0  nop
    ctx->pc = 0x124d64u;
    // NOP
    // 0x124d68: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x124D68u;
    {
        const bool branch_taken_0x124d68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x124d68) {
            ctx->pc = 0x124D94u;
            goto label_124d94;
        }
    }
    ctx->pc = 0x124D70u;
    // 0x124d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x124d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124d74: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x124D74u;
    {
        const bool branch_taken_0x124d74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x124d74) {
            ctx->pc = 0x124D8Cu;
            goto label_124d8c;
        }
    }
    ctx->pc = 0x124D7Cu;
    // 0x124d7c: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x124D7Cu;
    {
        const bool branch_taken_0x124d7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x124d7c) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124D84u;
    // 0x124d84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x124D84u;
    {
        const bool branch_taken_0x124d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D84u;
        // 0x124d88: 0xc7a1004c  lwc1        $f1, 0x4C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d84) {
            ctx->pc = 0x124DA4u;
            goto label_124da4;
        }
    }
    ctx->pc = 0x124D8Cu;
label_124d8c:
    // 0x124d8c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x124D8Cu;
    {
        const bool branch_taken_0x124d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D8Cu;
        // 0x124d90: 0x46000007  neg.s       $f0, $f0 (Delay Slot)
        ctx->f[0] = FPU_NEG_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d8c) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124D94u;
label_124d94:
    // 0x124d94: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x124d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124d98: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x124D98u;
    {
        const bool branch_taken_0x124d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124D98u;
        // 0x124d9c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124d98) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124DA0u;
label_124da0:
    // 0x124da0: 0xc7a1004c  lwc1        $f1, 0x4C($sp)
    ctx->pc = 0x124da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_124da4:
    // 0x124da4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x124DA4u;
    {
        const bool branch_taken_0x124da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124DA4u;
        // 0x124da8: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124da4) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124DACu;
label_124dac:
    // 0x124dac: 0x0  nop
    ctx->pc = 0x124dacu;
    // NOP
    // 0x124db0: 0x0  nop
    ctx->pc = 0x124db0u;
    // NOP
    // 0x124db4: 0x46141883  div.s       $f2, $f3, $f20
    ctx->pc = 0x124db4u;
    { if (ctx->f[20] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[3], ctx->f[20]); }
    // 0x124db8: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x124db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x124dbc: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x124dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x124dc0: 0x3c023e8f  lui         $v0, 0x3E8F
    ctx->pc = 0x124dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16015 << 16));
    // 0x124dc4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x124dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x124dc8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x124dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x124dcc: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x124dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x124dd0: 0x46021002  mul.s       $f0, $f2, $f2
    ctx->pc = 0x124dd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[2]);
    // 0x124dd4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x124dd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x124dd8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x124dd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x124ddc: 0x46001043  div.s       $f1, $f2, $f0
    ctx->pc = 0x124ddcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[0]); }
    // 0x124de0: 0x0  nop
    ctx->pc = 0x124de0u;
    // NOP
    // 0x124de4: 0x0  nop
    ctx->pc = 0x124de4u;
    // NOP
    // 0x124de8: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x124DE8u;
    {
        const bool branch_taken_0x124de8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x124de8) {
            ctx->pc = 0x124E28u;
            goto label_124e28;
        }
    }
    ctx->pc = 0x124DF0u;
    // 0x124df0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x124df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x124df4: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x124DF4u;
    {
        const bool branch_taken_0x124df4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x124df4) {
            ctx->pc = 0x124E18u;
            goto label_124e18;
        }
    }
    ctx->pc = 0x124DFCu;
    // 0x124dfc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x124DFCu;
    {
        const bool branch_taken_0x124dfc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x124dfc) {
            ctx->pc = 0x124E0Cu;
            goto label_124e0c;
        }
    }
    ctx->pc = 0x124E04u;
    // 0x124e04: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x124E04u;
    {
        const bool branch_taken_0x124e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E04u;
        // 0x124e08: 0xc7a00048  lwc1        $f0, 0x48($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e04) {
            ctx->pc = 0x124E38u;
            goto label_124e38;
        }
    }
    ctx->pc = 0x124E0Cu;
label_124e0c:
    // 0x124e0c: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x124e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124e10: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x124E10u;
    {
        const bool branch_taken_0x124e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E10u;
        // 0x124e14: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e10) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124E18u;
label_124e18:
    // 0x124e18: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x124e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124e1c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124e1cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124e20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x124E20u;
    {
        const bool branch_taken_0x124e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E20u;
        // 0x124e24: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e20) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124E28u;
label_124e28:
    // 0x124e28: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x124e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x124e2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x124E2Cu;
    {
        const bool branch_taken_0x124e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x124E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E2Cu;
        // 0x124e30: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x124e2c) {
            ctx->pc = 0x124E40u;
            goto label_124e40;
        }
    }
    ctx->pc = 0x124E34u;
label_124e34:
    // 0x124e34: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x124e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_124e38:
    // 0x124e38: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x124e38u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x124e3c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x124e3cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_124e40:
    // 0x124e40: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x124e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x124e44: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x124e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x124e48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x124e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x124e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x124E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x124E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x124E4Cu;
        // 0x124e50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x124E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x124E54u;
    // 0x124e54: 0x0  nop
    ctx->pc = 0x124e54u;
    // NOP
    // 0x124e58: 0x0  nop
    ctx->pc = 0x124e58u;
    // NOP
    // 0x124e5c: 0x0  nop
    ctx->pc = 0x124e5cu;
    // NOP
    ctx->pc = 0x124e60u;
}
