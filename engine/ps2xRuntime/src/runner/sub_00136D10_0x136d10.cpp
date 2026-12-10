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

// Function: sub_00136D10
// Address: 0x136d10 - 0x1372e0
void sub_00136D10_0x136d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136D10_0x136d10");
#endif

    switch (ctx->pc) {
        case 0x136d5cu: goto label_136d5c;
        case 0x136d64u: goto label_136d64;
        case 0x136d6cu: goto label_136d6c;
        case 0x136d78u: goto label_136d78;
        case 0x136d88u: goto label_136d88;
        case 0x136d94u: goto label_136d94;
        case 0x136efcu: goto label_136efc;
        case 0x136f34u: goto label_136f34;
        case 0x136f40u: goto label_136f40;
        case 0x136f4cu: goto label_136f4c;
        case 0x136f5cu: goto label_136f5c;
        case 0x136f94u: goto label_136f94;
        case 0x136fb0u: goto label_136fb0;
        case 0x136fdcu: goto label_136fdc;
        case 0x137018u: goto label_137018;
        case 0x137078u: goto label_137078;
        case 0x137088u: goto label_137088;
        case 0x137098u: goto label_137098;
        case 0x1370acu: goto label_1370ac;
        case 0x1370d8u: goto label_1370d8;
        case 0x1370e8u: goto label_1370e8;
        case 0x13711cu: goto label_13711c;
        case 0x137138u: goto label_137138;
        case 0x137178u: goto label_137178;
        case 0x1371b4u: goto label_1371b4;
        case 0x1371c4u: goto label_1371c4;
        case 0x1371e8u: goto label_1371e8;
        case 0x1371fcu: goto label_1371fc;
        case 0x137204u: goto label_137204;
        case 0x13720cu: goto label_13720c;
        case 0x137220u: goto label_137220;
        case 0x137244u: goto label_137244;
        case 0x137250u: goto label_137250;
        case 0x13725cu: goto label_13725c;
        case 0x137268u: goto label_137268;
        case 0x137274u: goto label_137274;
        case 0x137284u: goto label_137284;
        case 0x137298u: goto label_137298;
        case 0x1372a0u: goto label_1372a0;
        case 0x1372a8u: goto label_1372a8;
        default: break;
    }

    ctx->pc = 0x136d10u;

    // 0x136d10: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x136d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x136d14: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x136d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x136d18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x136d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x136d1c: 0x246388c0  addiu       $v1, $v1, -0x7740
    ctx->pc = 0x136d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936768));
    // 0x136d20: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x136d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x136d24: 0x3193c  dsll32      $v1, $v1, 4
    ctx->pc = 0x136d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 4));
    // 0x136d28: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x136d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x136d2c: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x136d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x136d30: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x136d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x136d34: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x136d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x136d38: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x136d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x136d3c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x136d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x136d40: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x136d40u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d44: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x136d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x136d48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x136d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x136d4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x136d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x136d50: 0x629025  or          $s2, $v1, $v0
    ctx->pc = 0x136d50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x136d54: 0xc04ee4c  jal         func_13B930
    ctx->pc = 0x136D54u;
    SET_GPR_U32(ctx, 31, 0x136D5Cu);
    ctx->pc = 0x136D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D54u;
    // 0x136d58: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B930u, 0x136D54u, 0x136D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D5Cu;
label_136d5c:
    // 0x136d5c: 0xc04ee48  jal         func_13B920
    ctx->pc = 0x136D5Cu;
    SET_GPR_U32(ctx, 31, 0x136D64u);
    ctx->pc = 0x136D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D5Cu;
    // 0x136d60: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B920u, 0x136D5Cu, 0x136D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D64u;
label_136d64:
    // 0x136d64: 0xc04ee64  jal         func_13B990
    ctx->pc = 0x136D64u;
    SET_GPR_U32(ctx, 31, 0x136D6Cu);
    ctx->pc = 0x136D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D64u;
    // 0x136d68: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B990u, 0x136D64u, 0x136D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D6Cu;
label_136d6c:
    // 0x136d6c: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x136d6cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x136d70: 0xc04ee60  jal         func_13B980
    ctx->pc = 0x136D70u;
    SET_GPR_U32(ctx, 31, 0x136D78u);
    ctx->pc = 0x136D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D70u;
    // 0x136d74: 0x14a43f  dsra32      $s4, $s4, 16 (Delay Slot)
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B980u, 0x136D70u, 0x136D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D78u;
label_136d78:
    // 0x136d78: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x136d78u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x136d7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x136d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136d80: 0xc050848  jal         func_142120
    ctx->pc = 0x136D80u;
    SET_GPR_U32(ctx, 31, 0x136D88u);
    ctx->pc = 0x136D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D80u;
    // 0x136d84: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x136D80u, 0x136D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D88u;
label_136d88:
    // 0x136d88: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x136d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x136d8c: 0xc050848  jal         func_142120
    ctx->pc = 0x136D8Cu;
    SET_GPR_U32(ctx, 31, 0x136D94u);
    ctx->pc = 0x136D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136D8Cu;
    // 0x136d90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x136D8Cu, 0x136D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136D94u;
label_136d94:
    // 0x136d94: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x136d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x136d98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x136d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136d9c: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x136d9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x136da0: 0x441804  sllv        $v1, $a0, $v0
    ctx->pc = 0x136da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x136da4: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x136da4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x136da8: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x136da8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x136dac: 0x142043  sra         $a0, $s4, 1
    ctx->pc = 0x136dacu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 20), 1));
    // 0x136db0: 0x6810004  bgez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x136DB0u;
    {
        const bool branch_taken_0x136db0 = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x136DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136DB0u;
        // 0x136db4: 0x7fa400f0  sq          $a0, 0xF0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136db0) {
            ctx->pc = 0x136DC4u;
            goto label_136dc4;
        }
    }
    ctx->pc = 0x136DB8u;
    // 0x136db8: 0x26840001  addiu       $a0, $s4, 0x1
    ctx->pc = 0x136db8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x136dbc: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x136dbcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x136dc0: 0x7fa400f0  sq          $a0, 0xF0($sp)
    ctx->pc = 0x136dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 4));
label_136dc4:
    // 0x136dc4: 0x7ba400f0  lq          $a0, 0xF0($sp)
    ctx->pc = 0x136dc4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x136dc8: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x136dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x136dcc: 0x138043  sra         $s0, $s3, 1
    ctx->pc = 0x136dccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 19), 1));
    // 0x136dd0: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x136DD0u;
    {
        const bool branch_taken_0x136dd0 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x136DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136DD0u;
        // 0x136dd4: 0xa4b823  subu        $s7, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136dd0) {
            ctx->pc = 0x136DE0u;
            goto label_136de0;
        }
    }
    ctx->pc = 0x136DD8u;
    // 0x136dd8: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x136dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x136ddc: 0x48043  sra         $s0, $a0, 1
    ctx->pc = 0x136ddcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 1));
label_136de0:
    // 0x136de0: 0x44941000  mtc1        $s4, $f2
    ctx->pc = 0x136de0u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x136de4: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136de4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136de8: 0x44930000  mtc1        $s3, $f0
    ctx->pc = 0x136de8u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136dec: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x136decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x136df0: 0xc483cbf4  lwc1        $f3, -0x340C($a0)
    ctx->pc = 0x136df0u;
    { uint32_t bits = FAST_READ32(0x4DCBF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x136df4: 0xb0f023  subu        $fp, $a1, $s0
    ctx->pc = 0x136df4u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x136df8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x136df8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x136dfc: 0x3c054400  lui         $a1, 0x4400
    ctx->pc = 0x136dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17408 << 16));
    // 0x136e00: 0x142183  sra         $a0, $s4, 6
    ctx->pc = 0x136e00u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 20), 6));
    // 0x136e04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x136e04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x136e08: 0x7fa400e0  sq          $a0, 0xE0($sp)
    ctx->pc = 0x136e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 4));
    // 0x136e0c: 0x46021882  mul.s       $f2, $f3, $f2
    ctx->pc = 0x136e0cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[3], ctx->f[2]);
    // 0x136e10: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x136e10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x136e14: 0x0  nop
    ctx->pc = 0x136e14u;
    // NOP
    // 0x136e18: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x136e18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x136e1c: 0x46010243  div.s       $f9, $f0, $f1
    ctx->pc = 0x136e1cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[9] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x136e20: 0x46011283  div.s       $f10, $f2, $f1
    ctx->pc = 0x136e20u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[10] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x136e24: 0x44970800  mtc1        $s7, $f1
    ctx->pc = 0x136e24u;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x136e28: 0x449e0000  mtc1        $fp, $f0
    ctx->pc = 0x136e28u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136e2c: 0x0  nop
    ctx->pc = 0x136e2cu;
    // NOP
    // 0x136e30: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x136e30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x136e34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x136e34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x136e38: 0xe6410020  swc1        $f1, 0x20($s2)
    ctx->pc = 0x136e38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 32), bits); }
    // 0x136e3c: 0x6810004  bgez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x136E3Cu;
    {
        const bool branch_taken_0x136e3c = (GPR_S64(ctx, 20) >= 0);
        ctx->pc = 0x136E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136E3Cu;
        // 0x136e40: 0xe6400024  swc1        $f0, 0x24($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136e3c) {
            ctx->pc = 0x136E50u;
            goto label_136e50;
        }
    }
    ctx->pc = 0x136E44u;
    // 0x136e44: 0x2684003f  addiu       $a0, $s4, 0x3F
    ctx->pc = 0x136e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x136e48: 0x42183  sra         $a0, $a0, 6
    ctx->pc = 0x136e48u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 6));
    // 0x136e4c: 0x7fa400e0  sq          $a0, 0xE0($sp)
    ctx->pc = 0x136e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 4));
label_136e50:
    // 0x136e50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136e54: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x136e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x136e58: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x136e58u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x136e5c: 0x3c054040  lui         $a1, 0x4040
    ctx->pc = 0x136e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16448 << 16));
    // 0x136e60: 0x46800160  cvt.s.w     $f5, $f0
    ctx->pc = 0x136e60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x136e64: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x136e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x136e68: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x136e68u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x136e6c: 0x44970000  mtc1        $s7, $f0
    ctx->pc = 0x136e6cu;
    { uint32_t bits = GPR_U32(ctx, 23); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136e70: 0xae430040  sw          $v1, 0x40($s2)
    ctx->pc = 0x136e70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 3));
    // 0x136e74: 0x44843800  mtc1        $a0, $f7
    ctx->pc = 0x136e74u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x136e78: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x136e78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x136e7c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x136e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x136e80: 0xae500044  sw          $s0, 0x44($s2)
    ctx->pc = 0x136e80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 16));
    // 0x136e84: 0x46800920  cvt.s.w     $f4, $f1
    ctx->pc = 0x136e84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x136e88: 0x46003801  sub.s       $f0, $f7, $f0
    ctx->pc = 0x136e88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[7], ctx->f[0]);
    // 0x136e8c: 0x44803000  mtc1        $zero, $f6
    ctx->pc = 0x136e8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x136e90: 0x44854000  mtc1        $a1, $f8
    ctx->pc = 0x136e90u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x136e94: 0x46003018  adda.s      $f6, $f0
    ctx->pc = 0x136e94u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[0]));
    // 0x136e98: 0x460a401d  msub.s      $f0, $f8, $f10
    ctx->pc = 0x136e98u;
    ctx->f[0] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[10]));
    // 0x136e9c: 0x46040003  div.s       $f0, $f0, $f4
    ctx->pc = 0x136e9cu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x136ea0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x136ea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x136ea4: 0xe6400050  swc1        $f0, 0x50($s2)
    ctx->pc = 0x136ea4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 80), bits); }
    // 0x136ea8: 0x460a1002  mul.s       $f0, $f2, $f10
    ctx->pc = 0x136ea8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[10]);
    // 0x136eac: 0x46040043  div.s       $f1, $f0, $f4
    ctx->pc = 0x136eacu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[0], ctx->f[4]); }
    // 0x136eb0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x136eb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x136eb4: 0x0  nop
    ctx->pc = 0x136eb4u;
    // NOP
    // 0x136eb8: 0x46091002  mul.s       $f0, $f2, $f9
    ctx->pc = 0x136eb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[9]);
    // 0x136ebc: 0x46041903  div.s       $f4, $f3, $f4
    ctx->pc = 0x136ebcu;
    { if (ctx->f[4] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[3], ctx->f[4]); }
    // 0x136ec0: 0x449e1000  mtc1        $fp, $f2
    ctx->pc = 0x136ec0u;
    { uint32_t bits = GPR_U32(ctx, 30); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x136ec4: 0x0  nop
    ctx->pc = 0x136ec4u;
    // NOP
    // 0x136ec8: 0x460518c3  div.s       $f3, $f3, $f5
    ctx->pc = 0x136ec8u;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[3], ctx->f[5]); }
    // 0x136ecc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x136eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x136ed0: 0x46023881  sub.s       $f2, $f7, $f2
    ctx->pc = 0x136ed0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[7], ctx->f[2]);
    // 0x136ed4: 0x46023018  adda.s      $f6, $f2
    ctx->pc = 0x136ed4u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[6], ctx->f[2]));
    // 0x136ed8: 0x4609409d  msub.s      $f2, $f8, $f9
    ctx->pc = 0x136ed8u;
    ctx->f[2] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[8], ctx->f[9]));
    // 0x136edc: 0x46051083  div.s       $f2, $f2, $f5
    ctx->pc = 0x136edcu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = FPU_DIV_S(ctx->f[2], ctx->f[5]); }
    // 0x136ee0: 0xe6420054  swc1        $f2, 0x54($s2)
    ctx->pc = 0x136ee0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 84), bits); }
    // 0x136ee4: 0xe6440060  swc1        $f4, 0x60($s2)
    ctx->pc = 0x136ee4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 96), bits); }
    // 0x136ee8: 0xe6430064  swc1        $f3, 0x64($s2)
    ctx->pc = 0x136ee8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 100), bits); }
    // 0x136eec: 0x46050003  div.s       $f0, $f0, $f5
    ctx->pc = 0x136eecu;
    { if (ctx->f[5] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[5]); }
    // 0x136ef0: 0xe6410070  swc1        $f1, 0x70($s2)
    ctx->pc = 0x136ef0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 112), bits); }
    // 0x136ef4: 0xc0702ac  jal         func_1C0AB0
    ctx->pc = 0x136EF4u;
    SET_GPR_U32(ctx, 31, 0x136EFCu);
    ctx->pc = 0x136EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136EF4u;
    // 0x136ef8: 0xe6400074  swc1        $f0, 0x74($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 116), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0AB0u, 0x136EF4u, 0x136EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136EFCu;
label_136efc:
    // 0x136efc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x136efcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x136f00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136f04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x136f08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x136f0c: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x136f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x136f10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136f10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f14: 0x0  nop
    ctx->pc = 0x136f14u;
    // NOP
    // 0x136f18: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x136f18u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x136f1c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x136f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x136f20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136f20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136f24: 0x0  nop
    ctx->pc = 0x136f24u;
    // NOP
    // 0x136f28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x136f28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x136f2c: 0xc040d4e  jal         func_103538
    ctx->pc = 0x136F2Cu;
    SET_GPR_U32(ctx, 31, 0x136F34u);
    ctx->pc = 0x136F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F2Cu;
    // 0x136f30: 0xe640007c  swc1        $f0, 0x7C($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 124), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x136F2Cu, 0x136F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F34u;
label_136f34:
    // 0x136f34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f38: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x136F38u;
    SET_GPR_U32(ctx, 31, 0x136F40u);
    ctx->pc = 0x136F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F38u;
    // 0x136f3c: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x136F38u, 0x136F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F40u;
label_136f40:
    // 0x136f40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f44: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x136F44u;
    SET_GPR_U32(ctx, 31, 0x136F4Cu);
    ctx->pc = 0x136F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F44u;
    // 0x136f48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x136F44u, 0x136F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F4Cu;
label_136f4c:
    // 0x136f4c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x136f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x136f50: 0x78458940  lq          $a1, -0x76C0($v0)
    ctx->pc = 0x136f50u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358940u));
    // 0x136f54: 0xc040dde  jal         func_103778
    ctx->pc = 0x136F54u;
    SET_GPR_U32(ctx, 31, 0x136F5Cu);
    ctx->pc = 0x136F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F54u;
    // 0x136f58: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x136F54u, 0x136F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F5Cu;
label_136f5c:
    // 0x136f5c: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x136f5cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x136f60: 0x2903c  dsll32      $s2, $v0, 0
    ctx->pc = 0x136f60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136f64: 0x12903f  dsra32      $s2, $s2, 0
    ctx->pc = 0x136f64u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x136f68: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x136F68u;
    {
        const bool branch_taken_0x136f68 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x136F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136F68u;
        // 0x136f6c: 0x1112c3  sra         $v0, $s1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136f68) {
            ctx->pc = 0x136F78u;
            goto label_136f78;
        }
    }
    ctx->pc = 0x136F70u;
    // 0x136f70: 0x262207ff  addiu       $v0, $s1, 0x7FF
    ctx->pc = 0x136f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2047));
    // 0x136f74: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x136f74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_136f78:
    // 0x136f78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x136f78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136f7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136f80: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x136f80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x136f84: 0x121438  dsll        $v0, $s2, 16
    ctx->pc = 0x136f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << 16);
    // 0x136f88: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x136f88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x136f8c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136F8Cu;
    SET_GPR_U32(ctx, 31, 0x136F94u);
    ctx->pc = 0x136F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136F8Cu;
    // 0x136f90: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136F8Cu, 0x136F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136F94u;
label_136f94:
    // 0x136f94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x136f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x136f98: 0x3c023a00  lui         $v0, 0x3A00
    ctx->pc = 0x136f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14848 << 16));
    // 0x136f9c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x136f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x136fa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136fa4: 0x2405004f  addiu       $a1, $zero, 0x4F
    ctx->pc = 0x136fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x136fa8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136FA8u;
    SET_GPR_U32(ctx, 31, 0x136FB0u);
    ctx->pc = 0x136FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FA8u;
    // 0x136fac: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136FA8u, 0x136FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FB0u;
label_136fb0:
    // 0x136fb0: 0x1e1100  sll         $v0, $fp, 4
    ctx->pc = 0x136fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x136fb4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136fb8: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x136fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x136fbc: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x136fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x136fc0: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x136fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x136fc4: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x136fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x136fc8: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x136fc8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x136fcc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x136fccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136fd0: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x136fd0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x136fd4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136FD4u;
    SET_GPR_U32(ctx, 31, 0x136FDCu);
    ctx->pc = 0x136FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136FD4u;
    // 0x136fd8: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136FD4u, 0x136FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136FDCu;
label_136fdc:
    // 0x136fdc: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x136fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x136fe0: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x136fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x136fe4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x136fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136fe8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136fec: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x136fecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x136ff0: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x136ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x136ff4: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x136ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x136ff8: 0x3103c  dsll32      $v0, $v1, 0
    ctx->pc = 0x136ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 0));
    // 0x136ffc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x136ffcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137000: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x137000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x137004: 0x21c38  dsll        $v1, $v0, 16
    ctx->pc = 0x137004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 16);
    // 0x137008: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x137008u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x13700c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x13700cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x137010: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137010u;
    SET_GPR_U32(ctx, 31, 0x137018u);
    ctx->pc = 0x137014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137010u;
    // 0x137014: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137010u, 0x137018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137018u;
label_137018:
    // 0x137018: 0x7ba20110  lq          $v0, 0x110($sp)
    ctx->pc = 0x137018u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x13701c: 0x1293b8  dsll        $s2, $s2, 14
    ctx->pc = 0x13701cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) << 14);
    // 0x137020: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137024: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137024u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137028: 0x2beb8  dsll        $s7, $v0, 26
    ctx->pc = 0x137028u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << 26);
    // 0x13702c: 0x7ba20100  lq          $v0, 0x100($sp)
    ctx->pc = 0x13702cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x137030: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137034: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137034u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137038: 0x2f7b8  dsll        $fp, $v0, 30
    ctx->pc = 0x137038u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << 30);
    // 0x13703c: 0x6c10003  bgez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x13703Cu;
    {
        const bool branch_taken_0x13703c = (GPR_S64(ctx, 22) >= 0);
        ctx->pc = 0x137040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13703Cu;
        // 0x137040: 0x161183  sra         $v0, $s6, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 22), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13703c) {
            ctx->pc = 0x13704Cu;
            goto label_13704c;
        }
    }
    ctx->pc = 0x137044u;
    // 0x137044: 0x26c2003f  addiu       $v0, $s6, 0x3F
    ctx->pc = 0x137044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 63));
    // 0x137048: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x137048u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_13704c:
    // 0x13704c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13704cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137050: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137054: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137054u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137058: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x137058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x13705c: 0x721825  or          $v1, $v1, $s2
    ctx->pc = 0x13705cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
    // 0x137060: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137064: 0x2e31825  or          $v1, $s7, $v1
    ctx->pc = 0x137064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) | GPR_U64(ctx, 3));
    // 0x137068: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x137068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x13706c: 0x3c31825  or          $v1, $fp, $v1
    ctx->pc = 0x13706cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) | GPR_U64(ctx, 3));
    // 0x137070: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137070u;
    SET_GPR_U32(ctx, 31, 0x137078u);
    ctx->pc = 0x137074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137070u;
    // 0x137074: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137070u, 0x137078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137078u;
label_137078:
    // 0x137078: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13707c: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x13707cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x137080: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137080u;
    SET_GPR_U32(ctx, 31, 0x137088u);
    ctx->pc = 0x137084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137080u;
    // 0x137084: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137080u, 0x137088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137088u;
label_137088:
    // 0x137088: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13708c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x13708cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x137090: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137090u;
    SET_GPR_U32(ctx, 31, 0x137098u);
    ctx->pc = 0x137094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137090u;
    // 0x137094: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137090u, 0x137098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137098u;
label_137098:
    // 0x137098: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x137098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x13709c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13709cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1370a0: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x1370a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1370a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1370A4u;
    SET_GPR_U32(ctx, 31, 0x1370ACu);
    ctx->pc = 0x1370A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1370A4u;
    // 0x1370a8: 0x34463001  ori         $a2, $v0, 0x3001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1370A4u, 0x1370ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1370ACu;
label_1370ac:
    // 0x1370ac: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1370acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1370b0: 0x34038080  ori         $v1, $zero, 0x8080
    ctx->pc = 0x1370b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32896);
    // 0x1370b4: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x1370b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1370b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1370b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1370bc: 0x31438  dsll        $v0, $v1, 16
    ctx->pc = 0x1370bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << 16);
    // 0x1370c0: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x1370c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x1370c4: 0x4183c  dsll32      $v1, $a0, 0
    ctx->pc = 0x1370c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1370c8: 0x34428080  ori         $v0, $v0, 0x8080
    ctx->pc = 0x1370c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32896);
    // 0x1370cc: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x1370ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1370d0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1370D0u;
    SET_GPR_U32(ctx, 31, 0x1370D8u);
    ctx->pc = 0x1370D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1370D0u;
    // 0x1370d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1370D0u, 0x1370D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1370D8u;
label_1370d8:
    // 0x1370d8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1370d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1370dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1370dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1370e0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1370E0u;
    SET_GPR_U32(ctx, 31, 0x1370E8u);
    ctx->pc = 0x1370E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1370E0u;
    // 0x1370e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1370E0u, 0x1370E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1370E8u;
label_1370e8:
    // 0x1370e8: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x1370e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1370ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1370ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1370f0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1370f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1370f4: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x1370f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x1370f8: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x1370f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1370fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1370fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137100: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137100u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137104: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x137104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x137108: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13710c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13710cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x137110: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x137110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x137114: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137114u;
    SET_GPR_U32(ctx, 31, 0x13711Cu);
    ctx->pc = 0x137118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137114u;
    // 0x137118: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137114u, 0x13711Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13711Cu;
label_13711c:
    // 0x13711c: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x13711cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x137120: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x137120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x137124: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x137124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x137128: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13712c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13712cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x137130: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137130u;
    SET_GPR_U32(ctx, 31, 0x137138u);
    ctx->pc = 0x137134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137130u;
    // 0x137134: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137130u, 0x137138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137138u;
label_137138:
    // 0x137138: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x137138u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x13713c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13713cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137140: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x137140u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137144: 0x24430800  addiu       $v1, $v0, 0x800
    ctx->pc = 0x137144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x137148: 0x26020800  addiu       $v0, $s0, 0x800
    ctx->pc = 0x137148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 2048));
    // 0x13714c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x13714cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x137150: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x137150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x137154: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x137154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x137158: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x137158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x13715c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x13715cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x137160: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x137160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x137164: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137164u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137168: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x137168u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13716c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x13716cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x137170: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137170u;
    SET_GPR_U32(ctx, 31, 0x137178u);
    ctx->pc = 0x137174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137170u;
    // 0x137174: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137170u, 0x137178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137178u;
label_137178:
    // 0x137178: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x137178u;
    {
        const bool branch_taken_0x137178 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x13717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137178u;
        // 0x13717c: 0x111183  sra         $v0, $s1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137178) {
            ctx->pc = 0x137188u;
            goto label_137188;
        }
    }
    ctx->pc = 0x137180u;
    // 0x137180: 0x2622003f  addiu       $v0, $s1, 0x3F
    ctx->pc = 0x137180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 63));
    // 0x137184: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x137184u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_137188:
    // 0x137188: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x137188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13718c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13718cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137190: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x137190u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x137194: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x137194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x137198: 0x721825  or          $v1, $v1, $s2
    ctx->pc = 0x137198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 18));
    // 0x13719c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13719cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1371a0: 0x2e31825  or          $v1, $s7, $v1
    ctx->pc = 0x1371a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) | GPR_U64(ctx, 3));
    // 0x1371a4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1371a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1371a8: 0x3c31825  or          $v1, $fp, $v1
    ctx->pc = 0x1371a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) | GPR_U64(ctx, 3));
    // 0x1371ac: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1371ACu;
    SET_GPR_U32(ctx, 31, 0x1371B4u);
    ctx->pc = 0x1371B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1371ACu;
    // 0x1371b0: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1371ACu, 0x1371B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1371B4u;
label_1371b4:
    // 0x1371b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1371b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1371b8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1371b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1371bc: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1371BCu;
    SET_GPR_U32(ctx, 31, 0x1371C4u);
    ctx->pc = 0x1371C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1371BCu;
    // 0x1371c0: 0x24060061  addiu       $a2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1371BCu, 0x1371C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1371C4u;
label_1371c4:
    // 0x1371c4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1371c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1371c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1371c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1371cc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x1371ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1371d0: 0x21bb8  dsll        $v1, $v0, 14
    ctx->pc = 0x1371d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 14);
    // 0x1371d4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1371d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1371d8: 0x3463000a  ori         $v1, $v1, 0xA
    ctx->pc = 0x1371d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10);
    // 0x1371dc: 0x210bc  dsll32      $v0, $v0, 2
    ctx->pc = 0x1371dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 2));
    // 0x1371e0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1371E0u;
    SET_GPR_U32(ctx, 31, 0x1371E8u);
    ctx->pc = 0x1371E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1371E0u;
    // 0x1371e4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1371E0u, 0x1371E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1371E8u;
label_1371e8:
    // 0x1371e8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1371e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1371ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1371ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1371f0: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1371f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1371f4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1371F4u;
    SET_GPR_U32(ctx, 31, 0x1371FCu);
    ctx->pc = 0x1371F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1371F4u;
    // 0x1371f8: 0x34463001  ori         $a2, $v0, 0x3001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1371F4u, 0x1371FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1371FCu;
label_1371fc:
    // 0x1371fc: 0xc040de4  jal         func_103790
    ctx->pc = 0x1371FCu;
    SET_GPR_U32(ctx, 31, 0x137204u);
    ctx->pc = 0x137200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1371FCu;
    // 0x137200: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1371FCu, 0x137204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137204u;
label_137204:
    // 0x137204: 0xc040dd2  jal         func_103748
    ctx->pc = 0x137204u;
    SET_GPR_U32(ctx, 31, 0x13720Cu);
    ctx->pc = 0x137208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137204u;
    // 0x137208: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x137204u, 0x13720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13720Cu;
label_13720c:
    // 0x13720c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x13720cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x137210: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137214: 0x24a50480  addiu       $a1, $a1, 0x480
    ctx->pc = 0x137214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1152));
    // 0x137218: 0xc040d8a  jal         func_103628
    ctx->pc = 0x137218u;
    SET_GPR_U32(ctx, 31, 0x137220u);
    ctx->pc = 0x13721Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137218u;
    // 0x13721c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103628u, 0x137218u, 0x137220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137220u;
label_137220:
    // 0x137220: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x137220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x137224: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x137224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x137228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13722c: 0x24a588c0  addiu       $a1, $a1, -0x7740
    ctx->pc = 0x13722cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936768));
    // 0x137230: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x137230u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x137234: 0x34470101  ori         $a3, $v0, 0x101
    ctx->pc = 0x137234u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x137238: 0x3c086c08  lui         $t0, 0x6C08
    ctx->pc = 0x137238u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27656 << 16));
    // 0x13723c: 0xc040d64  jal         func_103590
    ctx->pc = 0x13723Cu;
    SET_GPR_U32(ctx, 31, 0x137244u);
    ctx->pc = 0x137240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13723Cu;
    // 0x137240: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103590u, 0x13723Cu, 0x137244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137244u;
label_137244:
    // 0x137244: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137248: 0xc040d4e  jal         func_103538
    ctx->pc = 0x137248u;
    SET_GPR_U32(ctx, 31, 0x137250u);
    ctx->pc = 0x13724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137248u;
    // 0x13724c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x137248u, 0x137250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137250u;
label_137250:
    // 0x137250: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137254: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x137254u;
    SET_GPR_U32(ctx, 31, 0x13725Cu);
    ctx->pc = 0x137258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137254u;
    // 0x137258: 0x3c051400  lui         $a1, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5120 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x137254u, 0x13725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13725Cu;
label_13725c:
    // 0x13725c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13725cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137260: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x137260u;
    SET_GPR_U32(ctx, 31, 0x137268u);
    ctx->pc = 0x137264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137260u;
    // 0x137264: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x137260u, 0x137268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137268u;
label_137268:
    // 0x137268: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13726c: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x13726Cu;
    SET_GPR_U32(ctx, 31, 0x137274u);
    ctx->pc = 0x137270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13726Cu;
    // 0x137270: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x13726Cu, 0x137274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137274u;
label_137274:
    // 0x137274: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x137274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x137278: 0x78458940  lq          $a1, -0x76C0($v0)
    ctx->pc = 0x137278u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358940u));
    // 0x13727c: 0xc040dde  jal         func_103778
    ctx->pc = 0x13727Cu;
    SET_GPR_U32(ctx, 31, 0x137284u);
    ctx->pc = 0x137280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13727Cu;
    // 0x137280: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x13727Cu, 0x137284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137284u;
label_137284:
    // 0x137284: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x137284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x137288: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x137288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13728c: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x13728cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x137290: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x137290u;
    SET_GPR_U32(ctx, 31, 0x137298u);
    ctx->pc = 0x137294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137290u;
    // 0x137294: 0x3446000d  ori         $a2, $v0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x137290u, 0x137298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x137298u;
label_137298:
    // 0x137298: 0xc040de4  jal         func_103790
    ctx->pc = 0x137298u;
    SET_GPR_U32(ctx, 31, 0x1372A0u);
    ctx->pc = 0x13729Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x137298u;
    // 0x13729c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x137298u, 0x1372A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1372A0u;
label_1372a0:
    // 0x1372a0: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1372A0u;
    SET_GPR_U32(ctx, 31, 0x1372A8u);
    ctx->pc = 0x1372A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1372A0u;
    // 0x1372a4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1372A0u, 0x1372A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1372A8u;
label_1372a8:
    // 0x1372a8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1372a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1372ac: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1372acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1372b0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1372b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1372b4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1372b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1372b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1372b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1372bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1372bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1372c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1372c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1372c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1372c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1372c8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1372c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1372cc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1372ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1372d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1372D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1372D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1372D0u;
        // 0x1372d4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1372D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1372D8u;
    // 0x1372d8: 0x0  nop
    ctx->pc = 0x1372d8u;
    // NOP
    // 0x1372dc: 0x0  nop
    ctx->pc = 0x1372dcu;
    // NOP
    ctx->pc = 0x1372e0u;
}
