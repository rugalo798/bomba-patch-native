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

// Function: sub_00136760
// Address: 0x136760 - 0x136af0
void sub_00136760_0x136760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00136760_0x136760");
#endif

    switch (ctx->pc) {
        case 0x136770u: goto label_136770;
        case 0x136778u: goto label_136778;
        case 0x136780u: goto label_136780;
        case 0x1367b4u: goto label_1367b4;
        case 0x1367d8u: goto label_1367d8;
        case 0x13681cu: goto label_13681c;
        case 0x136868u: goto label_136868;
        case 0x1368a8u: goto label_1368a8;
        case 0x1368ccu: goto label_1368cc;
        case 0x136910u: goto label_136910;
        case 0x136954u: goto label_136954;
        case 0x13698cu: goto label_13698c;
        case 0x1369b4u: goto label_1369b4;
        case 0x136a04u: goto label_136a04;
        case 0x136a4cu: goto label_136a4c;
        case 0x136a80u: goto label_136a80;
        case 0x136ab8u: goto label_136ab8;
        case 0x136ac0u: goto label_136ac0;
        case 0x136ac8u: goto label_136ac8;
        case 0x136ad4u: goto label_136ad4;
        case 0x136ae0u: goto label_136ae0;
        default: break;
    }

    ctx->pc = 0x136760u;

    // 0x136760: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x136760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x136764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x136764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x136768: 0xc04e5e0  jal         func_139780
    ctx->pc = 0x136768u;
    SET_GPR_U32(ctx, 31, 0x136770u);
    ctx->pc = 0x13676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136768u;
    // 0x13676c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x139780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x139780u, 0x136768u, 0x136770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136770u;
label_136770:
    // 0x136770: 0xc0517c8  jal         func_145F20
    ctx->pc = 0x136770u;
    SET_GPR_U32(ctx, 31, 0x136778u);
    ctx->pc = 0x136774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x136770u;
    // 0x136774: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145F20u, 0x136770u, 0x136778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136778u;
label_136778:
    // 0x136778: 0x120000d1  beqz        $s0, . + 4 + (0xD1 << 2)
    ctx->pc = 0x136778u;
    {
        const bool branch_taken_0x136778 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x136778) {
            ctx->pc = 0x136AC0u;
            goto label_136ac0;
        }
    }
    ctx->pc = 0x136780u;
label_136780:
    // 0x136780: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136784: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136784u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136788: 0x8c63cbd4  lw          $v1, -0x342C($v1)
    ctx->pc = 0x136788u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBD4u));
    // 0x13678c: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x13678cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x136790: 0x102000d3  beqz        $at, . + 4 + (0xD3 << 2)
    ctx->pc = 0x136790u;
    {
        const bool branch_taken_0x136790 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x136794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136790u;
        // 0x136794: 0xac82cbd0  sw          $v0, -0x3430($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953936), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136790) {
            ctx->pc = 0x136AE0u;
            goto label_136ae0;
        }
    }
    ctx->pc = 0x136798u;
    // 0x136798: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x136798u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x13679c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x13679cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1367a0: 0x24848a30  addiu       $a0, $a0, -0x75D0
    ctx->pc = 0x1367a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937136));
    // 0x1367a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1367a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1367a8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1367a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1367ac: 0x600008  jr          $v1
    ctx->pc = 0x1367ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1367B4u: goto label_1367b4;
            case 0x1368A8u: goto label_1368a8;
            case 0x13698Cu: goto label_13698c;
            case 0x136AB8u: goto label_136ab8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1367ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1367B4u;
label_1367b4:
    // 0x1367b4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1367b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1367b8: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1367b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x1367bc: 0x8c63cbdc  lw          $v1, -0x3424($v1)
    ctx->pc = 0x1367bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x1367c0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1367c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1367c4: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1367C4u;
    {
        const bool branch_taken_0x1367c4 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1367c4) {
            ctx->pc = 0x1367D8u;
            goto label_1367d8;
        }
    }
    ctx->pc = 0x1367CCu;
    // 0x1367cc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1367ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1367d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1367D0u;
    {
        const bool branch_taken_0x1367d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1367D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1367D0u;
        // 0x1367d4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1367d0) {
            ctx->pc = 0x1367F4u;
            goto label_1367f4;
        }
    }
    ctx->pc = 0x1367D8u;
label_1367d8:
    // 0x1367d8: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1367d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1367dc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1367dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1367e0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1367e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1367e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1367e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1367e8: 0x0  nop
    ctx->pc = 0x1367e8u;
    // NOP
    // 0x1367ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1367ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1367f0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1367f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1367f4:
    // 0x1367f4: 0x0  nop
    ctx->pc = 0x1367f4u;
    // NOP
    // 0x1367f8: 0x0  nop
    ctx->pc = 0x1367f8u;
    // NOP
    // 0x1367fc: 0x46000903  div.s       $f4, $f1, $f0
    ctx->pc = 0x1367fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[4] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x136800: 0x0  nop
    ctx->pc = 0x136800u;
    // NOP
    // 0x136804: 0x0  nop
    ctx->pc = 0x136804u;
    // NOP
    // 0x136808: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x136808u;
    {
        const bool branch_taken_0x136808 = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x136808) {
            ctx->pc = 0x13681Cu;
            goto label_13681c;
        }
    }
    ctx->pc = 0x136810u;
    // 0x136810: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x136810u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136814: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x136814u;
    {
        const bool branch_taken_0x136814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136814u;
        // 0x136818: 0x468000e0  cvt.s.w     $f3, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136814) {
            ctx->pc = 0x136838u;
            goto label_136838;
        }
    }
    ctx->pc = 0x13681Cu;
label_13681c:
    // 0x13681c: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x13681cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x136820: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x136820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x136824: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x136824u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x136828: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x136828u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13682c: 0x0  nop
    ctx->pc = 0x13682cu;
    // NOP
    // 0x136830: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x136830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x136834: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x136834u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
label_136838:
    // 0x136838: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13683c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13683cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136840: 0xc482cbd8  lwc1        $f2, -0x3428($a0)
    ctx->pc = 0x136840u;
    { uint32_t bits = FAST_READ32(0x4DCBD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x136844: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x136844u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x136848: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x136848u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x13684c: 0x46020818  adda.s      $f1, $f2
    ctx->pc = 0x13684cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[1], ctx->f[2]));
    // 0x136850: 0x4603205c  madd.s      $f1, $f4, $f3
    ctx->pc = 0x136850u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[3]));
    // 0x136854: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x136854u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136858: 0x0  nop
    ctx->pc = 0x136858u;
    // NOP
    // 0x13685c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x13685cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x136860: 0x45000099  bc1f        . + 4 + (0x99 << 2)
    ctx->pc = 0x136860u;
    {
        const bool branch_taken_0x136860 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x136864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136860u;
        // 0x136864: 0xe461cbd8  swc1        $f1, -0x3428($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953944), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136860) {
            ctx->pc = 0x136AC8u;
            goto label_136ac8;
        }
    }
    ctx->pc = 0x136868u;
label_136868:
    // 0x136868: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x13686c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13686cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136870: 0x8c65cbe0  lw          $a1, -0x3420($v1)
    ctx->pc = 0x136870u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DCBE0u));
    // 0x136874: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136878: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x136878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x13687c: 0x8c63cbdc  lw          $v1, -0x3424($v1)
    ctx->pc = 0x13687cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x136880: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x136880u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x136884: 0x14600096  bnez        $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x136884u;
    {
        const bool branch_taken_0x136884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x136888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136884u;
        // 0x136888: 0xac85cbe0  sw          $a1, -0x3420($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953952), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136884) {
            ctx->pc = 0x136AE0u;
            goto label_136ae0;
        }
    }
    ctx->pc = 0x13688Cu;
    // 0x13688c: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x13688cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x136890: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136894: 0xac64cbd8  sw          $a0, -0x3428($v1)
    ctx->pc = 0x136894u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCBD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD8u, _value); } while (0);
    // 0x136898: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x136898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x13689c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13689cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1368a0: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x1368A0u;
    {
        const bool branch_taken_0x1368a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1368A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1368A0u;
        // 0x1368a4: 0xac64cbd4  sw          $a0, -0x342C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953940), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1368a0) {
            ctx->pc = 0x136AB8u;
            goto label_136ab8;
        }
    }
    ctx->pc = 0x1368A8u;
label_1368a8:
    // 0x1368a8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1368a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1368ac: 0x3c044300  lui         $a0, 0x4300
    ctx->pc = 0x1368acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17152 << 16));
    // 0x1368b0: 0x8c63cbdc  lw          $v1, -0x3424($v1)
    ctx->pc = 0x1368b0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x1368b4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1368b4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1368b8: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1368B8u;
    {
        const bool branch_taken_0x1368b8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1368b8) {
            ctx->pc = 0x1368CCu;
            goto label_1368cc;
        }
    }
    ctx->pc = 0x1368C0u;
    // 0x1368c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1368c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1368c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1368C4u;
    {
        const bool branch_taken_0x1368c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1368C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1368C4u;
        // 0x1368c8: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1368c4) {
            ctx->pc = 0x1368E8u;
            goto label_1368e8;
        }
    }
    ctx->pc = 0x1368CCu;
label_1368cc:
    // 0x1368cc: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1368ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1368d0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1368d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1368d4: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1368d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1368d8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1368d8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1368dc: 0x0  nop
    ctx->pc = 0x1368dcu;
    // NOP
    // 0x1368e0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1368e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1368e4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1368e4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1368e8:
    // 0x1368e8: 0x0  nop
    ctx->pc = 0x1368e8u;
    // NOP
    // 0x1368ec: 0x0  nop
    ctx->pc = 0x1368ecu;
    // NOP
    // 0x1368f0: 0x460008c3  div.s       $f3, $f1, $f0
    ctx->pc = 0x1368f0u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1368f4: 0x0  nop
    ctx->pc = 0x1368f4u;
    // NOP
    // 0x1368f8: 0x0  nop
    ctx->pc = 0x1368f8u;
    // NOP
    // 0x1368fc: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1368FCu;
    {
        const bool branch_taken_0x1368fc = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1368fc) {
            ctx->pc = 0x136910u;
            goto label_136910;
        }
    }
    ctx->pc = 0x136904u;
    // 0x136904: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x136904u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136908: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x136908u;
    {
        const bool branch_taken_0x136908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136908u;
        // 0x13690c: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136908) {
            ctx->pc = 0x13692Cu;
            goto label_13692c;
        }
    }
    ctx->pc = 0x136910u;
label_136910:
    // 0x136910: 0x102042  srl         $a0, $s0, 1
    ctx->pc = 0x136910u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x136914: 0x32030001  andi        $v1, $s0, 0x1
    ctx->pc = 0x136914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x136918: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x136918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x13691c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x13691cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136920: 0x0  nop
    ctx->pc = 0x136920u;
    // NOP
    // 0x136924: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x136924u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x136928: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x136928u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_13692c:
    // 0x13692c: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x13692cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x136930: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136934: 0xc481cbd8  lwc1        $f1, -0x3428($a0)
    ctx->pc = 0x136934u;
    { uint32_t bits = FAST_READ32(0x4DCBD8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x136938: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136938u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x13693c: 0x0  nop
    ctx->pc = 0x13693cu;
    // NOP
    // 0x136940: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x136940u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x136944: 0x4602185d  msub.s      $f1, $f3, $f2
    ctx->pc = 0x136944u;
    ctx->f[1] = FPU_SUB_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x136948: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x136948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13694c: 0x45010061  bc1t        . + 4 + (0x61 << 2)
    ctx->pc = 0x13694Cu;
    {
        const bool branch_taken_0x13694c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x136950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13694Cu;
        // 0x136950: 0xe461cbd8  swc1        $f1, -0x3428($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953944), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13694c) {
            ctx->pc = 0x136AD4u;
            goto label_136ad4;
        }
    }
    ctx->pc = 0x136954u;
label_136954:
    // 0x136954: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136958: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136958u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13695c: 0x8c65cbe0  lw          $a1, -0x3420($v1)
    ctx->pc = 0x13695cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DCBE0u));
    // 0x136960: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136964: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x136964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x136968: 0x8c63cbdc  lw          $v1, -0x3424($v1)
    ctx->pc = 0x136968u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x13696c: 0xa3182b  sltu        $v1, $a1, $v1
    ctx->pc = 0x13696cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x136970: 0x1460005b  bnez        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x136970u;
    {
        const bool branch_taken_0x136970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x136974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136970u;
        // 0x136974: 0xac85cbe0  sw          $a1, -0x3420($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4294953952), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136970) {
            ctx->pc = 0x136AE0u;
            goto label_136ae0;
        }
    }
    ctx->pc = 0x136978u;
    // 0x136978: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x136978u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x13697c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13697cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136980: 0xac80cbd8  sw          $zero, -0x3428($a0)
    ctx->pc = 0x136980u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4DCBD8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD8u, _value); } while (0);
    // 0x136984: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x136984u;
    {
        const bool branch_taken_0x136984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136984u;
        // 0x136988: 0xac60cbd4  sw          $zero, -0x342C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953940), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136984) {
            ctx->pc = 0x136AB8u;
            goto label_136ab8;
        }
    }
    ctx->pc = 0x13698Cu;
label_13698c:
    // 0x13698c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x13698cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136990: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136990u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136994: 0x8c63cbdc  lw          $v1, -0x3424($v1)
    ctx->pc = 0x136994u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x136998: 0x8c42cbe0  lw          $v0, -0x3420($v0)
    ctx->pc = 0x136998u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DCBE0u));
    // 0x13699c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x13699cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1369a0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1369A0u;
    {
        const bool branch_taken_0x1369a0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1369a0) {
            ctx->pc = 0x1369B4u;
            goto label_1369b4;
        }
    }
    ctx->pc = 0x1369A8u;
    // 0x1369a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1369a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1369ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1369ACu;
    {
        const bool branch_taken_0x1369ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1369B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1369ACu;
        // 0x1369b0: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1369ac) {
            ctx->pc = 0x1369D0u;
            goto label_1369d0;
        }
    }
    ctx->pc = 0x1369B4u;
label_1369b4:
    // 0x1369b4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1369b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1369b8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1369b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1369bc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1369bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1369c0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1369c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1369c4: 0x0  nop
    ctx->pc = 0x1369c4u;
    // NOP
    // 0x1369c8: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1369c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1369cc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1369ccu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1369d0:
    // 0x1369d0: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1369d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1369d4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x1369d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x1369d8: 0x8c45cbe0  lw          $a1, -0x3420($v0)
    ctx->pc = 0x1369d8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4DCBE0u));
    // 0x1369dc: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x1369dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x1369e0: 0xb02821  addu        $a1, $a1, $s0
    ctx->pc = 0x1369e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x1369e4: 0x8c44cbd4  lw          $a0, -0x342C($v0)
    ctx->pc = 0x1369e4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DCBD4u));
    // 0x1369e8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1369e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1369ec: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1369ECu;
    {
        const bool branch_taken_0x1369ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1369F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1369ECu;
        // 0x1369f0: 0xac65cbe0  sw          $a1, -0x3420($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953952), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1369ec) {
            ctx->pc = 0x136A04u;
            goto label_136a04;
        }
    }
    ctx->pc = 0x1369F4u;
    // 0x1369f4: 0x3c024300  lui         $v0, 0x4300
    ctx->pc = 0x1369f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17152 << 16));
    // 0x1369f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1369f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1369fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1369FCu;
    {
        const bool branch_taken_0x1369fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1369fc) {
            ctx->pc = 0x136A08u;
            goto label_136a08;
        }
    }
    ctx->pc = 0x136A04u;
label_136a04:
    // 0x136a04: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x136a04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_136a08:
    // 0x136a08: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136a0c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136a10: 0x8c44cbdc  lw          $a0, -0x3424($v0)
    ctx->pc = 0x136a10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x136a14: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136a14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136a18: 0x8c42cbe0  lw          $v0, -0x3420($v0)
    ctx->pc = 0x136a18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DCBE0u));
    // 0x136a1c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x136a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x136a20: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x136A20u;
    {
        const bool branch_taken_0x136a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x136A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136A20u;
        // 0x136a24: 0xe460cbd8  swc1        $f0, -0x3428($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953944), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136a20) {
            ctx->pc = 0x136A58u;
            goto label_136a58;
        }
    }
    ctx->pc = 0x136A28u;
    // 0x136a28: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136a2c: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136a30: 0x8c42cbd4  lw          $v0, -0x342C($v0)
    ctx->pc = 0x136a30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DCBD4u));
    // 0x136a34: 0xac64cbe0  sw          $a0, -0x3420($v1)
    ctx->pc = 0x136a34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4DCBE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBE0u, _value); } while (0);
    // 0x136a38: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x136a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x136a3c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x136A3Cu;
    {
        const bool branch_taken_0x136a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x136a3c) {
            ctx->pc = 0x136A4Cu;
            goto label_136a4c;
        }
    }
    ctx->pc = 0x136A44u;
    // 0x136a44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x136A44u;
    {
        const bool branch_taken_0x136a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136A44u;
        // 0x136a48: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136a44) {
            ctx->pc = 0x136A50u;
            goto label_136a50;
        }
    }
    ctx->pc = 0x136A4Cu;
label_136a4c:
    // 0x136a4c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x136a4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_136a50:
    // 0x136a50: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136a54: 0xac43cbd4  sw          $v1, -0x342C($v0)
    ctx->pc = 0x136a54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4DCBD4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4DCBD4u, _value); } while (0);
label_136a58:
    // 0x136a58: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136a58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136a5c: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x136a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x136a60: 0x8c63cbdc  lw          $v1, -0x3424($v1)
    ctx->pc = 0x136a60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4DCBDCu));
    // 0x136a64: 0x8c42cbe0  lw          $v0, -0x3420($v0)
    ctx->pc = 0x136a64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4DCBE0u));
    // 0x136a68: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x136a68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x136a6c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x136A6Cu;
    {
        const bool branch_taken_0x136a6c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x136a6c) {
            ctx->pc = 0x136A80u;
            goto label_136a80;
        }
    }
    ctx->pc = 0x136A74u;
    // 0x136a74: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x136a74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136a78: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x136A78u;
    {
        const bool branch_taken_0x136a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136A78u;
        // 0x136a7c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136a78) {
            ctx->pc = 0x136A9Cu;
            goto label_136a9c;
        }
    }
    ctx->pc = 0x136A80u;
label_136a80:
    // 0x136a80: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x136a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x136a84: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x136a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x136a88: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x136a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x136a8c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x136a8cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x136a90: 0x0  nop
    ctx->pc = 0x136a90u;
    // NOP
    // 0x136a94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x136a94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x136a98: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x136a98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_136a9c:
    // 0x136a9c: 0x0  nop
    ctx->pc = 0x136a9cu;
    // NOP
    // 0x136aa0: 0x0  nop
    ctx->pc = 0x136aa0u;
    // NOP
    // 0x136aa4: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x136aa4u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x136aa8: 0x0  nop
    ctx->pc = 0x136aa8u;
    // NOP
    // 0x136aac: 0x0  nop
    ctx->pc = 0x136aacu;
    // NOP
    // 0x136ab0: 0xc04db2c  jal         func_136CB0
    ctx->pc = 0x136AB0u;
    SET_GPR_U32(ctx, 31, 0x136AB8u);
    ctx->pc = 0x136CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136CB0u, 0x136AB0u, 0x136AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x136AB8u;
label_136ab8:
    // 0x136ab8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x136AB8u;
    {
        const bool branch_taken_0x136ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AB8u;
        // 0x136abc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ab8) {
            ctx->pc = 0x136AE4u;
            goto label_136ae4;
        }
    }
    ctx->pc = 0x136AC0u;
label_136ac0:
    // 0x136ac0: 0x1000ff2f  b           . + 4 + (-0xD1 << 2)
    ctx->pc = 0x136AC0u;
    {
        const bool branch_taken_0x136ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AC0u;
        // 0x136ac4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ac0) {
            ctx->pc = 0x136780u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136780;
        }
    }
    ctx->pc = 0x136AC8u;
label_136ac8:
    // 0x136ac8: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136acc: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x136ACCu;
    {
        const bool branch_taken_0x136acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136ACCu;
        // 0x136ad0: 0xe460cbd8  swc1        $f0, -0x3428($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953944), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136acc) {
            ctx->pc = 0x136868u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136868;
        }
    }
    ctx->pc = 0x136AD4u;
label_136ad4:
    // 0x136ad4: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x136ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x136ad8: 0x1000ff9e  b           . + 4 + (-0x62 << 2)
    ctx->pc = 0x136AD8u;
    {
        const bool branch_taken_0x136ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x136ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AD8u;
        // 0x136adc: 0xe460cbd8  swc1        $f0, -0x3428($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294953944), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x136ad8) {
            ctx->pc = 0x136954u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_136954;
        }
    }
    ctx->pc = 0x136AE0u;
label_136ae0:
    // 0x136ae0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x136ae0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_136ae4:
    // 0x136ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x136ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x136ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x136AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x136AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x136AE8u;
        // 0x136aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x136AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x136AF0u;
}
