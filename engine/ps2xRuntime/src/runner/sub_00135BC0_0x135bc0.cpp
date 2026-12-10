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

// Function: sub_00135BC0
// Address: 0x135bc0 - 0x136330
void sub_00135BC0_0x135bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00135BC0_0x135bc0");
#endif

    switch (ctx->pc) {
        case 0x135c0cu: goto label_135c0c;
        case 0x135d04u: goto label_135d04;
        case 0x135d28u: goto label_135d28;
        case 0x135d6cu: goto label_135d6c;
        case 0x135f30u: goto label_135f30;
        case 0x136050u: goto label_136050;
        case 0x13605cu: goto label_13605c;
        case 0x136068u: goto label_136068;
        case 0x136078u: goto label_136078;
        case 0x1360acu: goto label_1360ac;
        case 0x1360d8u: goto label_1360d8;
        case 0x1360fcu: goto label_1360fc;
        case 0x13612cu: goto label_13612c;
        case 0x136164u: goto label_136164;
        case 0x136174u: goto label_136174;
        case 0x136184u: goto label_136184;
        case 0x136194u: goto label_136194;
        case 0x1361a4u: goto label_1361a4;
        case 0x1361b8u: goto label_1361b8;
        case 0x1361ccu: goto label_1361cc;
        case 0x1361dcu: goto label_1361dc;
        case 0x13621cu: goto label_13621c;
        case 0x136224u: goto label_136224;
        case 0x13622cu: goto label_13622c;
        case 0x136240u: goto label_136240;
        case 0x136264u: goto label_136264;
        case 0x136270u: goto label_136270;
        case 0x13627cu: goto label_13627c;
        case 0x136288u: goto label_136288;
        case 0x136294u: goto label_136294;
        case 0x1362a0u: goto label_1362a0;
        case 0x1362acu: goto label_1362ac;
        case 0x1362bcu: goto label_1362bc;
        case 0x1362d0u: goto label_1362d0;
        case 0x1362d8u: goto label_1362d8;
        case 0x1362e0u: goto label_1362e0;
        case 0x1362e8u: goto label_1362e8;
        case 0x1362f8u: goto label_1362f8;
        default: break;
    }

    ctx->pc = 0x135bc0u;

    // 0x135bc0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x135bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x135bc4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x135bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x135bc8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x135bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x135bcc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x135bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x135bd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x135bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x135bd4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x135bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x135bd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x135bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x135bdc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x135bdcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135be0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x135be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x135be4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x135be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x135be8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x135be8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x135bec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x135becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x135bf0: 0x8cb10010  lw          $s1, 0x10($a1)
    ctx->pc = 0x135bf0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x135bf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x135bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135bf8: 0x8cbe0000  lw          $fp, 0x0($a1)
    ctx->pc = 0x135bf8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x135bfc: 0x8cb30004  lw          $s3, 0x4($a1)
    ctx->pc = 0x135bfcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x135c00: 0x8cb2000c  lw          $s2, 0xC($a1)
    ctx->pc = 0x135c00u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x135c04: 0xc050848  jal         func_142120
    ctx->pc = 0x135C04u;
    SET_GPR_U32(ctx, 31, 0x135C0Cu);
    ctx->pc = 0x135C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x135C04u;
    // 0x135c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142120u, 0x135C04u, 0x135C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x135C0Cu;
label_135c0c:
    // 0x135c0c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x135c0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135c10: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x135C10u;
    {
        const bool branch_taken_0x135c10 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x135C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C10u;
        // 0x135c14: 0x122043  sra         $a0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c10) {
            ctx->pc = 0x135C20u;
            goto label_135c20;
        }
    }
    ctx->pc = 0x135C18u;
    // 0x135c18: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x135c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x135c1c: 0x22043  sra         $a0, $v0, 1
    ctx->pc = 0x135c1cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 1));
label_135c20:
    // 0x135c20: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x135c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x135c24: 0x111843  sra         $v1, $s1, 1
    ctx->pc = 0x135c24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 1));
    // 0x135c28: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x135c28u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x135c2c: 0x6210003  bgez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135C2Cu;
    {
        const bool branch_taken_0x135c2c = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x135C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135C2Cu;
        // 0x135c30: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135c2c) {
            ctx->pc = 0x135C3Cu;
            goto label_135c3c;
        }
    }
    ctx->pc = 0x135C34u;
    // 0x135c34: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x135c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x135c38: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x135c38u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_135c3c:
    // 0x135c3c: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x135c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x135c40: 0x8e170008  lw          $s7, 0x8($s0)
    ctx->pc = 0x135c40u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x135c44: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x135c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x135c48: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x135c48u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135c4c: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x135c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x135c50: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x135c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x135c54: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x135c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x135c58: 0x12a183  sra         $s4, $s2, 6
    ctx->pc = 0x135c58u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 18), 6));
    // 0x135c5c: 0x24428480  addiu       $v0, $v0, -0x7B80
    ctx->pc = 0x135c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935680));
    // 0x135c60: 0x2213c  dsll32      $a0, $v0, 4
    ctx->pc = 0x135c60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 4));
    // 0x135c64: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x135c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x135c68: 0x4213e  dsrl32      $a0, $a0, 4
    ctx->pc = 0x135c68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 4));
    // 0x135c6c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x135c6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x135c70: 0x834025  or          $t0, $a0, $v1
    ctx->pc = 0x135c70u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x135c74: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x135c74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x135c78: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x135c78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x135c7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x135c7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x135c80: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x135c80u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x135c84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x135c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x135c88: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x135c88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135c8c: 0x0  nop
    ctx->pc = 0x135c8cu;
    // NOP
    // 0x135c90: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x135c90u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x135c94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135c94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x135c98: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x135c98u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x135c9c: 0xe5010040  swc1        $f1, 0x40($t0)
    ctx->pc = 0x135c9cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 64), bits); }
    // 0x135ca0: 0xe5000044  swc1        $f0, 0x44($t0)
    ctx->pc = 0x135ca0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 68), bits); }
    // 0x135ca4: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x135ca4u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x135ca8: 0x0  nop
    ctx->pc = 0x135ca8u;
    // NOP
    // 0x135cac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x135cacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x135cb0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x135CB0u;
    {
        const bool branch_taken_0x135cb0 = (GPR_S64(ctx, 18) >= 0);
        ctx->pc = 0x135CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CB0u;
        // 0x135cb4: 0xe5000054  swc1        $f0, 0x54($t0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cb0) {
            ctx->pc = 0x135CC0u;
            goto label_135cc0;
        }
    }
    ctx->pc = 0x135CB8u;
    // 0x135cb8: 0x2642003f  addiu       $v0, $s2, 0x3F
    ctx->pc = 0x135cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
    // 0x135cbc: 0x2a183  sra         $s4, $v0, 6
    ctx->pc = 0x135cbcu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 2), 6));
label_135cc0:
    // 0x135cc0: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x135cc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x135cc4: 0x102000aa  beqz        $at, . + 4 + (0xAA << 2)
    ctx->pc = 0x135CC4u;
    {
        const bool branch_taken_0x135cc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135cc4) {
            ctx->pc = 0x135F70u;
            goto label_135f70;
        }
    }
    ctx->pc = 0x135CCCu;
    // 0x135ccc: 0x2a810009  slti        $at, $s4, 0x9
    ctx->pc = 0x135cccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x135cd0: 0x14200083  bnez        $at, . + 4 + (0x83 << 2)
    ctx->pc = 0x135CD0u;
    {
        const bool branch_taken_0x135cd0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x135CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CD0u;
        // 0x135cd4: 0x2685fff8  addiu       $a1, $s4, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cd0) {
            ctx->pc = 0x135EE0u;
            goto label_135ee0;
        }
    }
    ctx->pc = 0x135CD8u;
    // 0x135cd8: 0x280082a  slt         $at, $s4, $zero
    ctx->pc = 0x135cd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x135cdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x135cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135ce0: 0x14200181  bnez        $at, . + 4 + (0x181 << 2)
    ctx->pc = 0x135CE0u;
    {
        const bool branch_taken_0x135ce0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x135CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CE0u;
        // 0x135ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ce0) {
            ctx->pc = 0x1362E8u;
            goto label_1362e8;
        }
    }
    ctx->pc = 0x135CE8u;
    // 0x135ce8: 0x3c017fff  lui         $at, 0x7FFF
    ctx->pc = 0x135ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
    // 0x135cec: 0x3421ffff  ori         $at, $at, 0xFFFF
    ctx->pc = 0x135cecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65535);
    // 0x135cf0: 0x281082a  slt         $at, $s4, $at
    ctx->pc = 0x135cf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x135cf4: 0x1020017c  beqz        $at, . + 4 + (0x17C << 2)
    ctx->pc = 0x135CF4u;
    {
        const bool branch_taken_0x135cf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135cf4) {
            ctx->pc = 0x1362E8u;
            goto label_1362e8;
        }
    }
    ctx->pc = 0x135CFCu;
    // 0x135cfc: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x135CFCu;
    {
        const bool branch_taken_0x135cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CFCu;
        // 0x135d00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135cfc) {
            ctx->pc = 0x1362E8u;
            goto label_1362e8;
        }
    }
    ctx->pc = 0x135D04u;
label_135d04:
    // 0x135d04: 0x2821024  and         $v0, $s4, $v0
    ctx->pc = 0x135d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x135d08: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x135D08u;
    {
        const bool branch_taken_0x135d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x135D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D08u;
        // 0x135d0c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d08) {
            ctx->pc = 0x135D1Cu;
            goto label_135d1c;
        }
    }
    ctx->pc = 0x135D10u;
    // 0x135d10: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x135D10u;
    {
        const bool branch_taken_0x135d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d10) {
            ctx->pc = 0x135D1Cu;
            goto label_135d1c;
        }
    }
    ctx->pc = 0x135D18u;
    // 0x135d18: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x135d18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_135d1c:
    // 0x135d1c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x135D1Cu;
    {
        const bool branch_taken_0x135d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d1c) {
            ctx->pc = 0x135D28u;
            goto label_135d28;
        }
    }
    ctx->pc = 0x135D24u;
    // 0x135d24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x135d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_135d28:
    // 0x135d28: 0x1080006d  beqz        $a0, . + 4 + (0x6D << 2)
    ctx->pc = 0x135D28u;
    {
        const bool branch_taken_0x135d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x135d28) {
            ctx->pc = 0x135EE0u;
            goto label_135ee0;
        }
    }
    ctx->pc = 0x135D30u;
    // 0x135d30: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x135d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x135d34: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x135d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135d38: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x135d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135d3c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135D3Cu;
    {
        const bool branch_taken_0x135d3c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x135D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D3Cu;
        // 0x135d40: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d3c) {
            ctx->pc = 0x135D4Cu;
            goto label_135d4c;
        }
    }
    ctx->pc = 0x135D44u;
    // 0x135d44: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x135d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x135d48: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x135d48u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_135d4c:
    // 0x135d4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x135d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135d50: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x135d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x135d54: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135d54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135d58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x135d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135d5c: 0x323b8  dsll        $a0, $v1, 14
    ctx->pc = 0x135d5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << 14);
    // 0x135d60: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135d60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135d64: 0x21fb8  dsll        $v1, $v0, 30
    ctx->pc = 0x135d64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 30);
    // 0x135d68: 0x3c021d30  lui         $v0, 0x1D30
    ctx->pc = 0x135d68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7472 << 16));
label_135d6c:
    // 0x135d6c: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135D6Cu;
    {
        const bool branch_taken_0x135d6c = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x135D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D6Cu;
        // 0x135d70: 0x75183  sra         $t2, $a3, 6 (Delay Slot)
        SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 7), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d6c) {
            ctx->pc = 0x135D7Cu;
            goto label_135d7c;
        }
    }
    ctx->pc = 0x135D74u;
    // 0x135d74: 0x24ea003f  addiu       $t2, $a3, 0x3F
    ctx->pc = 0x135d74u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 63));
    // 0x135d78: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135d78u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135d7c:
    // 0x135d7c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135d7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135d80: 0x24eb0800  addiu       $t3, $a3, 0x800
    ctx->pc = 0x135d80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 2048));
    // 0x135d84: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135d84u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135d88: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135d88u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135d8c: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135d8cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135d90: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135d90u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135d94: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135d94u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135d98: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135D98u;
    {
        const bool branch_taken_0x135d98 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D98u;
        // 0x135d9c: 0xfccc02c0  sd          $t4, 0x2C0($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 704), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d98) {
            ctx->pc = 0x135DA8u;
            goto label_135da8;
        }
    }
    ctx->pc = 0x135DA0u;
    // 0x135da0: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135da0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135da4: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135da4u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135da8:
    // 0x135da8: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135da8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135dac: 0x24eb1000  addiu       $t3, $a3, 0x1000
    ctx->pc = 0x135dacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 4096));
    // 0x135db0: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135db0u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135db4: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135db4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135db8: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135db8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135dbc: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135dbcu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135dc0: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135dc0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135dc4: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135DC4u;
    {
        const bool branch_taken_0x135dc4 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135DC4u;
        // 0x135dc8: 0xfccc02d0  sd          $t4, 0x2D0($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 720), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135dc4) {
            ctx->pc = 0x135DD4u;
            goto label_135dd4;
        }
    }
    ctx->pc = 0x135DCCu;
    // 0x135dcc: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135dccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135dd0: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135dd0u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135dd4:
    // 0x135dd4: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135dd4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135dd8: 0x24eb1800  addiu       $t3, $a3, 0x1800
    ctx->pc = 0x135dd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 6144));
    // 0x135ddc: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135ddcu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135de0: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135de0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135de4: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135de4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135de8: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135de8u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135dec: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135decu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135df0: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135DF0u;
    {
        const bool branch_taken_0x135df0 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135DF0u;
        // 0x135df4: 0xfccc02e0  sd          $t4, 0x2E0($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 736), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135df0) {
            ctx->pc = 0x135E00u;
            goto label_135e00;
        }
    }
    ctx->pc = 0x135DF8u;
    // 0x135df8: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135df8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135dfc: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135dfcu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135e00:
    // 0x135e00: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135e00u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135e04: 0x24eb2000  addiu       $t3, $a3, 0x2000
    ctx->pc = 0x135e04u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 8192));
    // 0x135e08: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135e08u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135e0c: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135e0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135e10: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135e10u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135e14: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135e14u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135e18: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135e18u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135e1c: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135E1Cu;
    {
        const bool branch_taken_0x135e1c = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E1Cu;
        // 0x135e20: 0xfccc02f0  sd          $t4, 0x2F0($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 752), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e1c) {
            ctx->pc = 0x135E2Cu;
            goto label_135e2c;
        }
    }
    ctx->pc = 0x135E24u;
    // 0x135e24: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135e24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135e28: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135e28u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135e2c:
    // 0x135e2c: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135e2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135e30: 0x24eb2800  addiu       $t3, $a3, 0x2800
    ctx->pc = 0x135e30u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 10240));
    // 0x135e34: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135e34u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135e38: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135e38u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135e3c: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135e3cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135e40: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135e40u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135e44: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135e44u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135e48: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135E48u;
    {
        const bool branch_taken_0x135e48 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E48u;
        // 0x135e4c: 0xfccc0300  sd          $t4, 0x300($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 768), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e48) {
            ctx->pc = 0x135E58u;
            goto label_135e58;
        }
    }
    ctx->pc = 0x135E50u;
    // 0x135e50: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135e50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135e54: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135e54u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135e58:
    // 0x135e58: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135e58u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135e5c: 0x24eb3000  addiu       $t3, $a3, 0x3000
    ctx->pc = 0x135e5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 12288));
    // 0x135e60: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135e60u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135e64: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135e64u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135e68: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135e68u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135e6c: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135e6cu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135e70: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135e70u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135e74: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135E74u;
    {
        const bool branch_taken_0x135e74 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135E74u;
        // 0x135e78: 0xfccc0310  sd          $t4, 0x310($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 784), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135e74) {
            ctx->pc = 0x135E84u;
            goto label_135e84;
        }
    }
    ctx->pc = 0x135E7Cu;
    // 0x135e7c: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135e7cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135e80: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135e80u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135e84:
    // 0x135e84: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135e84u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135e88: 0x24eb3800  addiu       $t3, $a3, 0x3800
    ctx->pc = 0x135e88u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 14336));
    // 0x135e8c: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135e8cu;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135e90: 0x1446025  or          $t4, $t2, $a0
    ctx->pc = 0x135e90u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135e94: 0x1826025  or          $t4, $t4, $v0
    ctx->pc = 0x135e94u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | GPR_U64(ctx, 2));
    // 0x135e98: 0xb5183  sra         $t2, $t3, 6
    ctx->pc = 0x135e98u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 11), 6));
    // 0x135e9c: 0x6c6025  or          $t4, $v1, $t4
    ctx->pc = 0x135e9cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 3) | GPR_U64(ctx, 12));
    // 0x135ea0: 0x5610003  bgez        $t3, . + 4 + (0x3 << 2)
    ctx->pc = 0x135EA0u;
    {
        const bool branch_taken_0x135ea0 = (GPR_S64(ctx, 11) >= 0);
        ctx->pc = 0x135EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135EA0u;
        // 0x135ea4: 0xfccc0320  sd          $t4, 0x320($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 800), GPR_U64(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ea0) {
            ctx->pc = 0x135EB0u;
            goto label_135eb0;
        }
    }
    ctx->pc = 0x135EA8u;
    // 0x135ea8: 0x256a003f  addiu       $t2, $t3, 0x3F
    ctx->pc = 0x135ea8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 63));
    // 0x135eac: 0xa5183  sra         $t2, $t2, 6
    ctx->pc = 0x135eacu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 6));
label_135eb0:
    // 0x135eb0: 0xa503c  dsll32      $t2, $t2, 0
    ctx->pc = 0x135eb0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) << (32 + 0));
    // 0x135eb4: 0x25290008  addiu       $t1, $t1, 0x8
    ctx->pc = 0x135eb4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
    // 0x135eb8: 0xa503f  dsra32      $t2, $t2, 0
    ctx->pc = 0x135eb8u;
    SET_GPR_S64(ctx, 10, GPR_S64(ctx, 10) >> (32 + 0));
    // 0x135ebc: 0x24e74000  addiu       $a3, $a3, 0x4000
    ctx->pc = 0x135ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16384));
    // 0x135ec0: 0x1445025  or          $t2, $t2, $a0
    ctx->pc = 0x135ec0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 4));
    // 0x135ec4: 0x1425825  or          $t3, $t2, $v0
    ctx->pc = 0x135ec4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
    // 0x135ec8: 0x6b5825  or          $t3, $v1, $t3
    ctx->pc = 0x135ec8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 3) | GPR_U64(ctx, 11));
    // 0x135ecc: 0x125502a  slt         $t2, $t1, $a1
    ctx->pc = 0x135eccu;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x135ed0: 0xfccb0330  sd          $t3, 0x330($a2)
    ctx->pc = 0x135ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 816), GPR_U64(ctx, 11));
    // 0x135ed4: 0x1540ffa5  bnez        $t2, . + 4 + (-0x5B << 2)
    ctx->pc = 0x135ED4u;
    {
        const bool branch_taken_0x135ed4 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x135ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135ED4u;
        // 0x135ed8: 0x24c60080  addiu       $a2, $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ed4) {
            ctx->pc = 0x135D6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135d6c;
        }
    }
    ctx->pc = 0x135EDCu;
    // 0x135edc: 0x0  nop
    ctx->pc = 0x135edcu;
    // NOP
label_135ee0:
    // 0x135ee0: 0x134082a  slt         $at, $t1, $s4
    ctx->pc = 0x135ee0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x135ee4: 0x10200022  beqz        $at, . + 4 + (0x22 << 2)
    ctx->pc = 0x135EE4u;
    {
        const bool branch_taken_0x135ee4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x135ee4) {
            ctx->pc = 0x135F70u;
            goto label_135f70;
        }
    }
    ctx->pc = 0x135EECu;
    // 0x135eec: 0x91ac0  sll         $v1, $t1, 11
    ctx->pc = 0x135eecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 11));
    // 0x135ef0: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x135ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x135ef4: 0x3c32021  addu        $a0, $fp, $v1
    ctx->pc = 0x135ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x135ef8: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x135ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x135efc: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x135efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x135f00: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135F00u;
    {
        const bool branch_taken_0x135f00 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x135F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F00u;
        // 0x135f04: 0x51183  sra         $v0, $a1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 5), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135f00) {
            ctx->pc = 0x135F10u;
            goto label_135f10;
        }
    }
    ctx->pc = 0x135F08u;
    // 0x135f08: 0x24a2003f  addiu       $v0, $a1, 0x3F
    ctx->pc = 0x135f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
    // 0x135f0c: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x135f0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_135f10:
    // 0x135f10: 0x26c50001  addiu       $a1, $s6, 0x1
    ctx->pc = 0x135f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x135f14: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x135f14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135f18: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x135f18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x135f1c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x135f1cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x135f20: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x135f20u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x135f24: 0x213b8  dsll        $v0, $v0, 14
    ctx->pc = 0x135f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 14);
    // 0x135f28: 0x557b8  dsll        $t2, $a1, 30
    ctx->pc = 0x135f28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 5) << 30);
    // 0x135f2c: 0x3c071d30  lui         $a3, 0x1D30
    ctx->pc = 0x135f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)7472 << 16));
label_135f30:
    // 0x135f30: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x135F30u;
    {
        const bool branch_taken_0x135f30 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x135F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F30u;
        // 0x135f34: 0x42983  sra         $a1, $a0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 4), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135f30) {
            ctx->pc = 0x135F40u;
            goto label_135f40;
        }
    }
    ctx->pc = 0x135F38u;
    // 0x135f38: 0x2485003f  addiu       $a1, $a0, 0x3F
    ctx->pc = 0x135f38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 63));
    // 0x135f3c: 0x52983  sra         $a1, $a1, 6
    ctx->pc = 0x135f3cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 6));
label_135f40:
    // 0x135f40: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x135f40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x135f44: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x135f44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x135f48: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x135f48u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x135f4c: 0x24840800  addiu       $a0, $a0, 0x800
    ctx->pc = 0x135f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2048));
    // 0x135f50: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x135f50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x135f54: 0xa73025  or          $a2, $a1, $a3
    ctx->pc = 0x135f54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x135f58: 0x1463025  or          $a2, $t2, $a2
    ctx->pc = 0x135f58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 10) | GPR_U64(ctx, 6));
    // 0x135f5c: 0x134282a  slt         $a1, $t1, $s4
    ctx->pc = 0x135f5cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x135f60: 0xfc6602c0  sd          $a2, 0x2C0($v1)
    ctx->pc = 0x135f60u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 704), GPR_U64(ctx, 6));
    // 0x135f64: 0x14a0fff2  bnez        $a1, . + 4 + (-0xE << 2)
    ctx->pc = 0x135F64u;
    {
        const bool branch_taken_0x135f64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x135F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F64u;
        // 0x135f68: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135f64) {
            ctx->pc = 0x135F30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135f30;
        }
    }
    ctx->pc = 0x135F6Cu;
    // 0x135f6c: 0x0  nop
    ctx->pc = 0x135f6cu;
    // NOP
label_135f70:
    // 0x135f70: 0xde020000  ld          $v0, 0x0($s0)
    ctx->pc = 0x135f70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x135f74: 0xfd020360  sd          $v0, 0x360($t0)
    ctx->pc = 0x135f74u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 864), GPR_U64(ctx, 2));
    // 0x135f78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x135f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x135f7c: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135F7Cu;
    {
        const bool branch_taken_0x135f7c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x135F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135F7Cu;
        // 0x135f80: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135f7c) {
            ctx->pc = 0x135F8Cu;
            goto label_135f8c;
        }
    }
    ctx->pc = 0x135F84u;
    // 0x135f84: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x135f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x135f88: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x135f88u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_135f8c:
    // 0x135f8c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x135f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135f90: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135f90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135f94: 0x3c02a000  lui         $v0, 0xA000
    ctx->pc = 0x135f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40960 << 16));
    // 0x135f98: 0x3217c  dsll32      $a0, $v1, 5
    ctx->pc = 0x135f98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 5));
    // 0x135f9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x135f9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135fa0: 0x3c020130  lui         $v0, 0x130
    ctx->pc = 0x135fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)304 << 16));
    // 0x135fa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x135fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x135fa8: 0x70021389  pcpyld      $v0, $zero, $v0
    ctx->pc = 0x135fa8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x135fac: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x135facu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x135fb0: 0xfd0203c0  sd          $v0, 0x3C0($t0)
    ctx->pc = 0x135fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 960), GPR_U64(ctx, 2));
    // 0x135fb4: 0xde020010  ld          $v0, 0x10($s0)
    ctx->pc = 0x135fb4u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x135fb8: 0xfd020370  sd          $v0, 0x370($t0)
    ctx->pc = 0x135fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 880), GPR_U64(ctx, 2));
    // 0x135fbc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x135fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x135fc0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x135FC0u;
    {
        const bool branch_taken_0x135fc0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x135FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135FC0u;
        // 0x135fc4: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135fc0) {
            ctx->pc = 0x135FD0u;
            goto label_135fd0;
        }
    }
    ctx->pc = 0x135FC8u;
    // 0x135fc8: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x135fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x135fcc: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x135fccu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_135fd0:
    // 0x135fd0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x135fd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135fd4: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x135fd4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x135fd8: 0x3c02a000  lui         $v0, 0xA000
    ctx->pc = 0x135fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40960 << 16));
    // 0x135fdc: 0x3217c  dsll32      $a0, $v1, 5
    ctx->pc = 0x135fdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 5));
    // 0x135fe0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x135fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x135fe4: 0x3c020130  lui         $v0, 0x130
    ctx->pc = 0x135fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)304 << 16));
    // 0x135fe8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x135fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x135fec: 0x70021389  pcpyld      $v0, $zero, $v0
    ctx->pc = 0x135fecu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x135ff0: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x135ff0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x135ff4: 0xfd0203d0  sd          $v0, 0x3D0($t0)
    ctx->pc = 0x135ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 976), GPR_U64(ctx, 2));
    // 0x135ff8: 0xde020020  ld          $v0, 0x20($s0)
    ctx->pc = 0x135ff8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x135ffc: 0xfd020380  sd          $v0, 0x380($t0)
    ctx->pc = 0x135ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 8), 896), GPR_U64(ctx, 2));
    // 0x136000: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x136000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x136004: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x136004u;
    {
        const bool branch_taken_0x136004 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x136008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136004u;
        // 0x136008: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136004) {
            ctx->pc = 0x136014u;
            goto label_136014;
        }
    }
    ctx->pc = 0x13600Cu;
    // 0x13600c: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x13600cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x136010: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x136010u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_136014:
    // 0x136014: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x136014u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136018: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13601c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13601cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x136020: 0x3c02a000  lui         $v0, 0xA000
    ctx->pc = 0x136020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40960 << 16));
    // 0x136024: 0x3317c  dsll32      $a2, $v1, 5
    ctx->pc = 0x136024u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 5));
    // 0x136028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x136028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13602c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x13602cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x136030: 0x3c020130  lui         $v0, 0x130
    ctx->pc = 0x136030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)304 << 16));
    // 0x136034: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x136034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x136038: 0x70021389  pcpyld      $v0, $zero, $v0
    ctx->pc = 0x136038u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x13603c: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x13603cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x136040: 0xfd0203e0  sd          $v0, 0x3E0($t0)
    ctx->pc = 0x136040u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 992), GPR_U64(ctx, 2));
    // 0x136044: 0xad1103f4  sw          $s1, 0x3F4($t0)
    ctx->pc = 0x136044u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 1012), GPR_U32(ctx, 17));
    // 0x136048: 0xc040d4e  jal         func_103538
    ctx->pc = 0x136048u;
    SET_GPR_U32(ctx, 31, 0x136050u);
    ctx->pc = 0x13604Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136048u;
    // 0x13604c: 0xad1403fc  sw          $s4, 0x3FC($t0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 8), 1020), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x136048u, 0x136050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136050u;
label_136050:
    // 0x136050: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136054: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x136054u;
    SET_GPR_U32(ctx, 31, 0x13605Cu);
    ctx->pc = 0x136058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136054u;
    // 0x136058: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x136054u, 0x13605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13605Cu;
label_13605c:
    // 0x13605c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13605cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136060: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x136060u;
    SET_GPR_U32(ctx, 31, 0x136068u);
    ctx->pc = 0x136064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136060u;
    // 0x136064: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x136060u, 0x136068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136068u;
label_136068:
    // 0x136068: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x136068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x13606c: 0x78458880  lq          $a1, -0x7780($v0)
    ctx->pc = 0x13606cu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358880u));
    // 0x136070: 0xc040dde  jal         func_103778
    ctx->pc = 0x136070u;
    SET_GPR_U32(ctx, 31, 0x136078u);
    ctx->pc = 0x136074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136070u;
    // 0x136074: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x136070u, 0x136078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136078u;
label_136078:
    // 0x136078: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x136078u;
    {
        const bool branch_taken_0x136078 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x13607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136078u;
        // 0x13607c: 0x1312c3  sra         $v0, $s3, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 19), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136078) {
            ctx->pc = 0x136088u;
            goto label_136088;
        }
    }
    ctx->pc = 0x136080u;
    // 0x136080: 0x266207ff  addiu       $v0, $s3, 0x7FF
    ctx->pc = 0x136080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 2047));
    // 0x136084: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x136084u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_136088:
    // 0x136088: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x136088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13608c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13608cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136090: 0x14103c  dsll32      $v0, $s4, 0
    ctx->pc = 0x136090u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 0));
    // 0x136094: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x136094u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x136098: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x136098u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x13609c: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x13609cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1360a0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1360a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1360a4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1360A4u;
    SET_GPR_U32(ctx, 31, 0x1360ACu);
    ctx->pc = 0x1360A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1360A4u;
    // 0x1360a8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1360A4u, 0x1360ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360ACu;
label_1360ac:
    // 0x1360ac: 0x6e10003  bgez        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x1360ACu;
    {
        const bool branch_taken_0x1360ac = (GPR_S64(ctx, 23) >= 0);
        ctx->pc = 0x1360B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1360ACu;
        // 0x1360b0: 0x1712c3  sra         $v0, $s7, 11 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 23), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1360ac) {
            ctx->pc = 0x1360BCu;
            goto label_1360bc;
        }
    }
    ctx->pc = 0x1360B4u;
    // 0x1360b4: 0x26e207ff  addiu       $v0, $s7, 0x7FF
    ctx->pc = 0x1360b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 2047));
    // 0x1360b8: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x1360b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
label_1360bc:
    // 0x1360bc: 0x2983c  dsll32      $s3, $v0, 0
    ctx->pc = 0x1360bcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1360c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1360c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1360c4: 0x13983f  dsra32      $s3, $s3, 0
    ctx->pc = 0x1360c4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 0));
    // 0x1360c8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1360c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1360cc: 0x2623025  or          $a2, $s3, $v0
    ctx->pc = 0x1360ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x1360d0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1360D0u;
    SET_GPR_U32(ctx, 31, 0x1360D8u);
    ctx->pc = 0x1360D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1360D0u;
    // 0x1360d4: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1360D0u, 0x1360D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360D8u;
label_1360d8:
    // 0x1360d8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1360d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1360dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1360dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1360e0: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x1360e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1360e4: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1360e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1360e8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1360e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1360ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1360ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1360f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1360f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1360f4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1360F4u;
    SET_GPR_U32(ctx, 31, 0x1360FCu);
    ctx->pc = 0x1360F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1360F4u;
    // 0x1360f8: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1360F4u, 0x1360FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1360FCu;
label_1360fc:
    // 0x1360fc: 0x2643ffff  addiu       $v1, $s2, -0x1
    ctx->pc = 0x1360fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x136100: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x136100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x136104: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x136104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x136108: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x136108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13610c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13610cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x136110: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x136110u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x136114: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x136114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x136118: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x136118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x13611c: 0x623025  or          $a2, $v1, $v0
    ctx->pc = 0x13611cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x136120: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136124: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136124u;
    SET_GPR_U32(ctx, 31, 0x13612Cu);
    ctx->pc = 0x136128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136124u;
    // 0x136128: 0x24050041  addiu       $a1, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136124u, 0x13612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13612Cu;
label_13612c:
    // 0x13612c: 0x26c30001  addiu       $v1, $s6, 0x1
    ctx->pc = 0x13612cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x136130: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x136130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x136134: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x136134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x136138: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x136138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x13613c: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x13613cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x136140: 0x2621025  or          $v0, $s3, $v0
    ctx->pc = 0x136140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    // 0x136144: 0x31fb8  dsll        $v1, $v1, 30
    ctx->pc = 0x136144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 30);
    // 0x136148: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13614c: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x13614cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x136150: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x136150u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x136154: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x136154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x136158: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x136158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13615c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13615Cu;
    SET_GPR_U32(ctx, 31, 0x136164u);
    ctx->pc = 0x136160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13615Cu;
    // 0x136160: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13615Cu, 0x136164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136164u;
label_136164:
    // 0x136164: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136168: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x136168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x13616c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13616Cu;
    SET_GPR_U32(ctx, 31, 0x136174u);
    ctx->pc = 0x136170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13616Cu;
    // 0x136170: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13616Cu, 0x136174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136174u;
label_136174:
    // 0x136174: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136178: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x136178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x13617c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13617Cu;
    SET_GPR_U32(ctx, 31, 0x136184u);
    ctx->pc = 0x136180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13617Cu;
    // 0x136180: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13617Cu, 0x136184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136184u;
label_136184:
    // 0x136184: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136188: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x136188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x13618c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13618Cu;
    SET_GPR_U32(ctx, 31, 0x136194u);
    ctx->pc = 0x136190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13618Cu;
    // 0x136190: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13618Cu, 0x136194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136194u;
label_136194:
    // 0x136194: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136198: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x136198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x13619c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x13619Cu;
    SET_GPR_U32(ctx, 31, 0x1361A4u);
    ctx->pc = 0x1361A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13619Cu;
    // 0x1361a0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x13619Cu, 0x1361A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361A4u;
label_1361a4:
    // 0x1361a4: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1361a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1361a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1361a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1361ac: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1361acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1361b0: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1361B0u;
    SET_GPR_U32(ctx, 31, 0x1361B8u);
    ctx->pc = 0x1361B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1361B0u;
    // 0x1361b4: 0x34461001  ori         $a2, $v0, 0x1001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1361B0u, 0x1361B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361B8u;
label_1361b8:
    // 0x1361b8: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1361b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1361bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1361bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1361c0: 0x24050048  addiu       $a1, $zero, 0x48
    ctx->pc = 0x1361c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x1361c4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1361C4u;
    SET_GPR_U32(ctx, 31, 0x1361CCu);
    ctx->pc = 0x1361C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1361C4u;
    // 0x1361c8: 0x34461001  ori         $a2, $v0, 0x1001 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4097);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1361C4u, 0x1361CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361CCu;
label_1361cc:
    // 0x1361cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1361ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1361d0: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x1361d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1361d4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1361D4u;
    SET_GPR_U32(ctx, 31, 0x1361DCu);
    ctx->pc = 0x1361D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1361D4u;
    // 0x1361d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1361D4u, 0x1361DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1361DCu;
label_1361dc:
    // 0x1361dc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1361dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1361e0: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1361E0u;
    {
        const bool branch_taken_0x1361e0 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1361E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1361E0u;
        // 0x1361e4: 0x31183  sra         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1361e0) {
            ctx->pc = 0x1361F0u;
            goto label_1361f0;
        }
    }
    ctx->pc = 0x1361E8u;
    // 0x1361e8: 0x2462003f  addiu       $v0, $v1, 0x3F
    ctx->pc = 0x1361e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 63));
    // 0x1361ec: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x1361ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
label_1361f0:
    // 0x1361f0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1361f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1361f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1361f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1361f8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1361f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1361fc: 0x3c026000  lui         $v0, 0x6000
    ctx->pc = 0x1361fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24576 << 16));
    // 0x136200: 0x3317c  dsll32      $a2, $v1, 5
    ctx->pc = 0x136200u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 5));
    // 0x136204: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x136204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x136208: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x136208u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x13620c: 0x3c020130  lui         $v0, 0x130
    ctx->pc = 0x13620cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)304 << 16));
    // 0x136210: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x136210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x136214: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x136214u;
    SET_GPR_U32(ctx, 31, 0x13621Cu);
    ctx->pc = 0x136218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136214u;
    // 0x136218: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x136214u, 0x13621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13621Cu;
label_13621c:
    // 0x13621c: 0xc040de4  jal         func_103790
    ctx->pc = 0x13621Cu;
    SET_GPR_U32(ctx, 31, 0x136224u);
    ctx->pc = 0x136220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13621Cu;
    // 0x136220: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x13621Cu, 0x136224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136224u;
label_136224:
    // 0x136224: 0xc040dd2  jal         func_103748
    ctx->pc = 0x136224u;
    SET_GPR_U32(ctx, 31, 0x13622Cu);
    ctx->pc = 0x136228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136224u;
    // 0x136228: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x136224u, 0x13622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13622Cu;
label_13622c:
    // 0x13622c: 0x3c05003a  lui         $a1, 0x3A
    ctx->pc = 0x13622cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)58 << 16));
    // 0x136230: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136234: 0x24a51640  addiu       $a1, $a1, 0x1640
    ctx->pc = 0x136234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5696));
    // 0x136238: 0xc040d8a  jal         func_103628
    ctx->pc = 0x136238u;
    SET_GPR_U32(ctx, 31, 0x136240u);
    ctx->pc = 0x13623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136238u;
    // 0x13623c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103628u, 0x136238u, 0x136240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136240u;
label_136240:
    // 0x136240: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x136240u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x136244: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x136244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x136248: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13624c: 0x24a58480  addiu       $a1, $a1, -0x7B80
    ctx->pc = 0x13624cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935680));
    // 0x136250: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x136250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x136254: 0x34470101  ori         $a3, $v0, 0x101
    ctx->pc = 0x136254u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x136258: 0x3c086c40  lui         $t0, 0x6C40
    ctx->pc = 0x136258u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27712 << 16));
    // 0x13625c: 0xc040d64  jal         func_103590
    ctx->pc = 0x13625Cu;
    SET_GPR_U32(ctx, 31, 0x136264u);
    ctx->pc = 0x136260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13625Cu;
    // 0x136260: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103590u, 0x13625Cu, 0x136264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136264u;
label_136264:
    // 0x136264: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136268: 0xc040d4e  jal         func_103538
    ctx->pc = 0x136268u;
    SET_GPR_U32(ctx, 31, 0x136270u);
    ctx->pc = 0x13626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136268u;
    // 0x13626c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x136268u, 0x136270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136270u;
label_136270:
    // 0x136270: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136274: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x136274u;
    SET_GPR_U32(ctx, 31, 0x13627Cu);
    ctx->pc = 0x136278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136274u;
    // 0x136278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x136274u, 0x13627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13627Cu;
label_13627c:
    // 0x13627c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x13627cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136280: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x136280u;
    SET_GPR_U32(ctx, 31, 0x136288u);
    ctx->pc = 0x136284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136280u;
    // 0x136284: 0x3c051400  lui         $a1, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)5120 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x136280u, 0x136288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136288u;
label_136288:
    // 0x136288: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13628c: 0xc040d4e  jal         func_103538
    ctx->pc = 0x13628Cu;
    SET_GPR_U32(ctx, 31, 0x136294u);
    ctx->pc = 0x136290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13628Cu;
    // 0x136290: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x13628Cu, 0x136294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136294u;
label_136294:
    // 0x136294: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x136294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x136298: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x136298u;
    SET_GPR_U32(ctx, 31, 0x1362A0u);
    ctx->pc = 0x13629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136298u;
    // 0x13629c: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x136298u, 0x1362A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362A0u;
label_1362a0:
    // 0x1362a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1362a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1362a4: 0xc040dbc  jal         func_1036F0
    ctx->pc = 0x1362A4u;
    SET_GPR_U32(ctx, 31, 0x1362ACu);
    ctx->pc = 0x1362A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362A4u;
    // 0x1362a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1036F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1036F0u, 0x1362A4u, 0x1362ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362ACu;
label_1362ac:
    // 0x1362ac: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1362acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1362b0: 0x78458880  lq          $a1, -0x7780($v0)
    ctx->pc = 0x1362b0u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x358880u));
    // 0x1362b4: 0xc040dde  jal         func_103778
    ctx->pc = 0x1362B4u;
    SET_GPR_U32(ctx, 31, 0x1362BCu);
    ctx->pc = 0x1362B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362B4u;
    // 0x1362b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103778u, 0x1362B4u, 0x1362BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362BCu;
label_1362bc:
    // 0x1362bc: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1362bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1362c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1362c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1362c4: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x1362c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x1362c8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1362C8u;
    SET_GPR_U32(ctx, 31, 0x1362D0u);
    ctx->pc = 0x1362CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362C8u;
    // 0x1362cc: 0x3446000d  ori         $a2, $v0, 0xD (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1362C8u, 0x1362D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362D0u;
label_1362d0:
    // 0x1362d0: 0xc040de4  jal         func_103790
    ctx->pc = 0x1362D0u;
    SET_GPR_U32(ctx, 31, 0x1362D8u);
    ctx->pc = 0x1362D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362D0u;
    // 0x1362d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103790u, 0x1362D0u, 0x1362D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362D8u;
label_1362d8:
    // 0x1362d8: 0xc040dd2  jal         func_103748
    ctx->pc = 0x1362D8u;
    SET_GPR_U32(ctx, 31, 0x1362E0u);
    ctx->pc = 0x1362DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1362D8u;
    // 0x1362dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103748u, 0x1362D8u, 0x1362E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1362E0u;
label_1362e0:
    // 0x1362e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1362E0u;
    {
        const bool branch_taken_0x1362e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1362E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362E0u;
        // 0x1362e4: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1362e0) {
            ctx->pc = 0x1362F8u;
            goto label_1362f8;
        }
    }
    ctx->pc = 0x1362E8u;
label_1362e8:
    // 0x1362e8: 0x1040fe8f  beqz        $v0, . + 4 + (-0x171 << 2)
    ctx->pc = 0x1362E8u;
    {
        const bool branch_taken_0x1362e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1362e8) {
            ctx->pc = 0x135D28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135d28;
        }
    }
    ctx->pc = 0x1362F0u;
    // 0x1362f0: 0x1000fe84  b           . + 4 + (-0x17C << 2)
    ctx->pc = 0x1362F0u;
    {
        const bool branch_taken_0x1362f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1362F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1362F0u;
        // 0x1362f4: 0x3c028000  lui         $v0, 0x8000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1362f0) {
            ctx->pc = 0x135D04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_135d04;
        }
    }
    ctx->pc = 0x1362F8u;
label_1362f8:
    // 0x1362f8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1362f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1362fc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1362fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x136300: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x136300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x136304: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x136304u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x136308: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x136308u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13630c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13630cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x136310: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x136310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x136314: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x136314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x136318: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13631c: 0x3e00008  jr          $ra
    ctx->pc = 0x13631Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13631Cu;
        // 0x136320: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13631Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136324u;
    // 0x136324: 0x0  nop
    ctx->pc = 0x136324u;
    // NOP
    // 0x136328: 0x0  nop
    ctx->pc = 0x136328u;
    // NOP
    // 0x13632c: 0x0  nop
    ctx->pc = 0x13632cu;
    // NOP
    ctx->pc = 0x136330u;
}
