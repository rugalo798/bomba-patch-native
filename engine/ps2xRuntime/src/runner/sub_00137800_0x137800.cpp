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

// Function: sub_00137800
// Address: 0x137800 - 0x137a20
void sub_00137800_0x137800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00137800_0x137800");
#endif

    switch (ctx->pc) {
        case 0x137854u: goto label_137854;
        case 0x13785cu: goto label_13785c;
        case 0x137864u: goto label_137864;
        case 0x13786cu: goto label_13786c;
        case 0x137880u: goto label_137880;
        case 0x1378a4u: goto label_1378a4;
        case 0x1378b8u: goto label_1378b8;
        case 0x1378d0u: goto label_1378d0;
        case 0x1378f4u: goto label_1378f4;
        case 0x13790cu: goto label_13790c;
        case 0x137960u: goto label_137960;
        case 0x137970u: goto label_137970;
        case 0x137998u: goto label_137998;
        case 0x1379a8u: goto label_1379a8;
        case 0x1379d0u: goto label_1379d0;
        case 0x1379d8u: goto label_1379d8;
        case 0x1379f0u: goto label_1379f0;
        case 0x1379f8u: goto label_1379f8;
        default: break;
    }

    ctx->pc = 0x137800u;

    // 0x137800: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x137800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x137804: 0x3c03004e  lui         $v1, 0x4E
    ctx->pc = 0x137804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)78 << 16));
    // 0x137808: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x137808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x13780c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x137810: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x137810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x137814: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x137814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137818: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x137818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13781c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13781cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x137820: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x137820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x137824: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x137824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x137828: 0x8c66cc00  lw          $a2, -0x3400($v1)
    ctx->pc = 0x137828u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4DCC00u));
    // 0x13782c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x13782cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x137830: 0x10c3000c  beq         $a2, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x137830u;
    {
        const bool branch_taken_0x137830 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x137834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137830u;
        // 0x137834: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137830) {
            ctx->pc = 0x137864u;
            goto label_137864;
        }
    }
    ctx->pc = 0x137838u;
    // 0x137838: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x137838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13783c: 0x10c30005  beq         $a2, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x13783Cu;
    {
        const bool branch_taken_0x13783c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x13783c) {
            ctx->pc = 0x137854u;
            goto label_137854;
        }
    }
    ctx->pc = 0x137844u;
    // 0x137844: 0x10c00060  beqz        $a2, . + 4 + (0x60 << 2)
    ctx->pc = 0x137844u;
    {
        const bool branch_taken_0x137844 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x137844) {
            ctx->pc = 0x1379C8u;
            goto label_1379c8;
        }
    }
    ctx->pc = 0x13784Cu;
    // 0x13784c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x13784Cu;
    {
        const bool branch_taken_0x13784c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13784c) {
            ctx->pc = 0x1379C8u;
            goto label_1379c8;
        }
    }
    ctx->pc = 0x137854u;
label_137854:
    // 0x137854: 0xc04de88  jal         func_137A20
    ctx->pc = 0x137854u;
    SET_GPR_U32(ctx, 31, 0x13785Cu);
    ctx->pc = 0x137A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A20u, 0x137854u, 0x13785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13785Cu;
label_13785c:
    // 0x13785c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x13785Cu;
    {
        const bool branch_taken_0x13785c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13785c) {
            ctx->pc = 0x1379C8u;
            goto label_1379c8;
        }
    }
    ctx->pc = 0x137864u;
label_137864:
    // 0x137864: 0xc049418  jal         func_125060
    ctx->pc = 0x137864u;
    SET_GPR_U32(ctx, 31, 0x13786Cu);
    ctx->pc = 0x125060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125060u, 0x137864u, 0x13786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13786Cu;
label_13786c:
    // 0x13786c: 0x3c11004e  lui         $s1, 0x4E
    ctx->pc = 0x13786cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)78 << 16));
    // 0x137870: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x137870u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137874: 0x2412fffc  addiu       $s2, $zero, -0x4
    ctx->pc = 0x137874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x137878: 0x2631cbf0  addiu       $s1, $s1, -0x3410
    ctx->pc = 0x137878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953968));
    // 0x13787c: 0x27b00078  addiu       $s0, $sp, 0x78
    ctx->pc = 0x13787cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
label_137880:
    // 0x137880: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x137880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137884: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x137884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x137888: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x137888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x13788c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x13788cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x137890: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x137890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x137894: 0x24c68970  addiu       $a2, $a2, -0x7690
    ctx->pc = 0x137894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936944));
    // 0x137898: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x137898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13789c: 0xc0411a2  jal         func_104688
    ctx->pc = 0x13789Cu;
    SET_GPR_U32(ctx, 31, 0x1378A4u);
    ctx->pc = 0x1378A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13789Cu;
    // 0x1378a0: 0xe4408978  swc1        $f0, -0x7688($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4294936952), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x104688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x104688u, 0x13789Cu, 0x1378A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1378A4u;
label_1378a4:
    // 0x1378a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1378a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1378a8: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x1378a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1378ac: 0x54400048  bnel        $v0, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x1378ACu;
    {
        const bool branch_taken_0x1378ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1378ac) {
            ctx->pc = 0x1378B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1378ACu;
            // 0x1378b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1379D0u;
            goto label_1379d0;
        }
    }
    ctx->pc = 0x1378B4u;
    // 0x1378b4: 0x0  nop
    ctx->pc = 0x1378b4u;
    // NOP
label_1378b8:
    // 0x1378b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1378b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1378bc: 0x3401fff8  ori         $at, $zero, 0xFFF8
    ctx->pc = 0x1378bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65528);
    // 0x1378c0: 0x41082a  slt         $at, $v0, $at
    ctx->pc = 0x1378c0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x1378c4: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x1378C4u;
    {
        const bool branch_taken_0x1378c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1378c4) {
            ctx->pc = 0x1379D8u;
            goto label_1379d8;
        }
    }
    ctx->pc = 0x1378CCu;
    // 0x1378cc: 0x0  nop
    ctx->pc = 0x1378ccu;
    // NOP
label_1378d0:
    // 0x1378d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1378d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1378d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1378d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1378d8: 0x2a410003  slti        $at, $s2, 0x3
    ctx->pc = 0x1378d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1378dc: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x1378dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x1378e0: 0x1420ffe7  bnez        $at, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1378E0u;
    {
        const bool branch_taken_0x1378e0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1378E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1378E0u;
        // 0x1378e4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1378e0) {
            ctx->pc = 0x137880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137880;
        }
    }
    ctx->pc = 0x1378E8u;
    // 0x1378e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1378e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1378ec: 0xc04de88  jal         func_137A20
    ctx->pc = 0x1378ECu;
    SET_GPR_U32(ctx, 31, 0x1378F4u);
    ctx->pc = 0x1378F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1378ECu;
    // 0x1378f0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137A20u, 0x1378ECu, 0x1378F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1378F4u;
label_1378f4:
    // 0x1378f4: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x1378f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x1378f8: 0x3c04004e  lui         $a0, 0x4E
    ctx->pc = 0x1378f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)78 << 16));
    // 0x1378fc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1378fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x137900: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x137900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x137904: 0x24c6cc08  addiu       $a2, $a2, -0x33F8
    ctx->pc = 0x137904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953992));
    // 0x137908: 0x2484cc00  addiu       $a0, $a0, -0x3400
    ctx->pc = 0x137908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953984));
label_13790c:
    // 0x13790c: 0x8cc30070  lw          $v1, 0x70($a2)
    ctx->pc = 0x13790cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x137910: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x137910u;
    {
        const bool branch_taken_0x137910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x137910) {
            ctx->pc = 0x1379B8u;
            goto label_1379b8;
        }
    }
    ctx->pc = 0x137918u;
    // 0x137918: 0xc4c20030  lwc1        $f2, 0x30($a2)
    ctx->pc = 0x137918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x13791c: 0xc4c0008c  lwc1        $f0, 0x8C($a2)
    ctx->pc = 0x13791cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137920: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x137920u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x137924: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x137924u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x137928: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x137928u;
    {
        const bool branch_taken_0x137928 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x137928) {
            ctx->pc = 0x137938u;
            goto label_137938;
        }
    }
    ctx->pc = 0x137930u;
    // 0x137930: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x137930u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x137934: 0x0  nop
    ctx->pc = 0x137934u;
    // NOP
label_137938:
    // 0x137938: 0x8cc50070  lw          $a1, 0x70($a2)
    ctx->pc = 0x137938u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 112)));
    // 0x13793c: 0x2507ffff  addiu       $a3, $t0, -0x1
    ctx->pc = 0x13793cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x137940: 0x28e3fffc  slti        $v1, $a3, -0x4
    ctx->pc = 0x137940u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x137944: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x137944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x137948: 0xacc50070  sw          $a1, 0x70($a2)
    ctx->pc = 0x137948u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 112), GPR_U32(ctx, 5));
    // 0x13794c: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x13794Cu;
    {
        const bool branch_taken_0x13794c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x137950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13794Cu;
        // 0x137950: 0xe4c20030  swc1        $f2, 0x30($a2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13794c) {
            ctx->pc = 0x137980u;
            goto label_137980;
        }
    }
    ctx->pc = 0x137954u;
    // 0x137954: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x137954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x137958: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x137958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13795c: 0x0  nop
    ctx->pc = 0x13795cu;
    // NOP
label_137960:
    // 0x137960: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x137960u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x137964: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x137964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x137968: 0x4501001f  bc1t        . + 4 + (0x1F << 2)
    ctx->pc = 0x137968u;
    {
        const bool branch_taken_0x137968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x137968) {
            ctx->pc = 0x1379E8u;
            goto label_1379e8;
        }
    }
    ctx->pc = 0x137970u;
label_137970:
    // 0x137970: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x137970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x137974: 0x28e1fffc  slti        $at, $a3, -0x4
    ctx->pc = 0x137974u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x137978: 0x1020fff9  beqz        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x137978u;
    {
        const bool branch_taken_0x137978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137978u;
        // 0x13797c: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x137978) {
            ctx->pc = 0x137960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137960;
        }
    }
    ctx->pc = 0x137980u;
label_137980:
    // 0x137980: 0x25050001  addiu       $a1, $t0, 0x1
    ctx->pc = 0x137980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x137984: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x137984u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x137988: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x137988u;
    {
        const bool branch_taken_0x137988 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x137988) {
            ctx->pc = 0x1379B8u;
            goto label_1379b8;
        }
    }
    ctx->pc = 0x137990u;
    // 0x137990: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x137990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x137994: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x137994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_137998:
    // 0x137998: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x137998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x13799c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x13799cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1379a0: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x1379A0u;
    {
        const bool branch_taken_0x1379a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1379a0) {
            ctx->pc = 0x1379F0u;
            goto label_1379f0;
        }
    }
    ctx->pc = 0x1379A8u;
label_1379a8:
    // 0x1379a8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1379a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1379ac: 0x28a10003  slti        $at, $a1, 0x3
    ctx->pc = 0x1379acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1379b0: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1379B0u;
    {
        const bool branch_taken_0x1379b0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1379B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379B0u;
        // 0x1379b4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379b0) {
            ctx->pc = 0x137998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137998;
        }
    }
    ctx->pc = 0x1379B8u;
label_1379b8:
    // 0x1379b8: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x1379b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x1379bc: 0x2901fffc  slti        $at, $t0, -0x4
    ctx->pc = 0x1379bcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)4294967292) ? 1 : 0);
    // 0x1379c0: 0x1020ffd2  beqz        $at, . + 4 + (-0x2E << 2)
    ctx->pc = 0x1379C0u;
    {
        const bool branch_taken_0x1379c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379C0u;
        // 0x1379c4: 0x24c6fffc  addiu       $a2, $a2, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379c0) {
            ctx->pc = 0x13790Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13790c;
        }
    }
    ctx->pc = 0x1379C8u;
label_1379c8:
    // 0x1379c8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1379C8u;
    {
        const bool branch_taken_0x1379c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1379c8) {
            ctx->pc = 0x1379F8u;
            goto label_1379f8;
        }
    }
    ctx->pc = 0x1379D0u;
label_1379d0:
    // 0x1379d0: 0x1000ffb9  b           . + 4 + (-0x47 << 2)
    ctx->pc = 0x1379D0u;
    {
        const bool branch_taken_0x1379d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379D0u;
        // 0x1379d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379d0) {
            ctx->pc = 0x1378B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1378b8;
        }
    }
    ctx->pc = 0x1379D8u;
label_1379d8:
    // 0x1379d8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x1379d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1379dc: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1379DCu;
    {
        const bool branch_taken_0x1379dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379DCu;
        // 0x1379e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379dc) {
            ctx->pc = 0x1378D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1378d0;
        }
    }
    ctx->pc = 0x1379E4u;
    // 0x1379e4: 0x0  nop
    ctx->pc = 0x1379e4u;
    // NOP
label_1379e8:
    // 0x1379e8: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x1379E8u;
    {
        const bool branch_taken_0x1379e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379E8u;
        // 0x1379ec: 0xe4620030  swc1        $f2, 0x30($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379e8) {
            ctx->pc = 0x137970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_137970;
        }
    }
    ctx->pc = 0x1379F0u;
label_1379f0:
    // 0x1379f0: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    ctx->pc = 0x1379F0u;
    {
        const bool branch_taken_0x1379f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1379F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1379F0u;
        // 0x1379f4: 0xe4620030  swc1        $f2, 0x30($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1379f0) {
            ctx->pc = 0x1379A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1379a8;
        }
    }
    ctx->pc = 0x1379F8u;
label_1379f8:
    // 0x1379f8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1379f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1379fc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1379fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x137a00: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x137a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x137a04: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x137a04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x137a08: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x137a08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x137a0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x137a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x137a10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x137a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x137a14: 0x3e00008  jr          $ra
    ctx->pc = 0x137A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x137A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x137A14u;
        // 0x137a18: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x137A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x137A1Cu;
    // 0x137a1c: 0x0  nop
    ctx->pc = 0x137a1cu;
    // NOP
    ctx->pc = 0x137a20u;
}
