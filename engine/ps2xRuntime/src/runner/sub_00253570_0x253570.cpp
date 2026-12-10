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

// Function: sub_00253570
// Address: 0x253570 - 0x253820
void sub_00253570_0x253570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253570_0x253570");
#endif

    switch (ctx->pc) {
        case 0x2535b8u: goto label_2535b8;
        case 0x2535e0u: goto label_2535e0;
        case 0x2535ecu: goto label_2535ec;
        case 0x2536a8u: goto label_2536a8;
        case 0x2536dcu: goto label_2536dc;
        case 0x2536e4u: goto label_2536e4;
        case 0x2536ecu: goto label_2536ec;
        case 0x253704u: goto label_253704;
        case 0x25372cu: goto label_25372c;
        case 0x253748u: goto label_253748;
        case 0x253768u: goto label_253768;
        case 0x253770u: goto label_253770;
        case 0x253788u: goto label_253788;
        case 0x2537b0u: goto label_2537b0;
        case 0x2537ccu: goto label_2537cc;
        case 0x2537ecu: goto label_2537ec;
        default: break;
    }

    ctx->pc = 0x253570u;

    // 0x253570: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x253570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x253574: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x253574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x253578: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x253578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x25357c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x25357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x253580: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x253580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x253584: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x253584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x253588: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x253588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x25358c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x25358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x253590: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x253590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x253594: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x253594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x253598: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x253598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25359c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25359cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2535a0: 0x3c100057  lui         $s0, 0x57
    ctx->pc = 0x2535a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
    // 0x2535a4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2535a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2535a8: 0x2610ca38  addiu       $s0, $s0, -0x35C8
    ctx->pc = 0x2535a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953528));
    // 0x2535ac: 0xc6140028  lwc1        $f20, 0x28($s0)
    ctx->pc = 0x2535acu;
    { uint32_t bits = FAST_READ32(0x56CA60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2535b0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2535B0u;
    {
        const bool branch_taken_0x2535b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2535B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2535B0u;
        // 0x2535b4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2535b0) {
            ctx->pc = 0x2535D4u;
            goto label_2535d4;
        }
    }
    ctx->pc = 0x2535B8u;
label_2535b8:
    // 0x2535b8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2535b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2535bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2535bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2535c0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2535c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2535c4: 0x0  nop
    ctx->pc = 0x2535c4u;
    // NOP
    // 0x2535c8: 0x0  nop
    ctx->pc = 0x2535c8u;
    // NOP
    // 0x2535cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2535CCu;
    {
        const bool branch_taken_0x2535cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2535cc) {
            ctx->pc = 0x2535B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2535b8;
        }
    }
    ctx->pc = 0x2535D4u;
label_2535d4:
    // 0x2535d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2535d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2535d8: 0xc0792f4  jal         func_1E4BD0
    ctx->pc = 0x2535D8u;
    SET_GPR_U32(ctx, 31, 0x2535E0u);
    ctx->pc = 0x2535DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2535D8u;
    // 0x2535dc: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4BD0u, 0x2535D8u, 0x2535E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2535E0u;
label_2535e0:
    // 0x2535e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2535e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2535e4: 0xc0792e0  jal         func_1E4B80
    ctx->pc = 0x2535E4u;
    SET_GPR_U32(ctx, 31, 0x2535ECu);
    ctx->pc = 0x2535E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2535E4u;
    // 0x2535e8: 0x27a500d0  addiu       $a1, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4B80u, 0x2535E4u, 0x2535ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2535ECu;
label_2535ec:
    // 0x2535ec: 0x27a400d4  addiu       $a0, $sp, 0xD4
    ctx->pc = 0x2535ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x2535f0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2535f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2535f4: 0xc6090028  lwc1        $f9, 0x28($s0)
    ctx->pc = 0x2535f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x2535f8: 0x8463cb28  lh          $v1, -0x34D8($v1)
    ctx->pc = 0x2535f8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB28u));
    // 0x2535fc: 0xc7a20100  lwc1        $f2, 0x100($sp)
    ctx->pc = 0x2535fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x253600: 0x27b10124  addiu       $s1, $sp, 0x124
    ctx->pc = 0x253600u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x253604: 0xc4810030  lwc1        $f1, 0x30($a0)
    ctx->pc = 0x253604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x253608: 0x27b7012c  addiu       $s7, $sp, 0x12C
    ctx->pc = 0x253608u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x25360c: 0xc7a00120  lwc1        $f0, 0x120($sp)
    ctx->pc = 0x25360cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x253610: 0x27b20114  addiu       $s2, $sp, 0x114
    ctx->pc = 0x253610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x253614: 0xc7a800d0  lwc1        $f8, 0xD0($sp)
    ctx->pc = 0x253614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x253618: 0x27b60118  addiu       $s6, $sp, 0x118
    ctx->pc = 0x253618u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x25361c: 0xc7a600e0  lwc1        $f6, 0xE0($sp)
    ctx->pc = 0x25361cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x253620: 0x27be011c  addiu       $fp, $sp, 0x11C
    ctx->pc = 0x253620u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x253624: 0xc4870000  lwc1        $f7, 0x0($a0)
    ctx->pc = 0x253624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x253628: 0x27b00128  addiu       $s0, $sp, 0x128
    ctx->pc = 0x253628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x25362c: 0x46091082  mul.s       $f2, $f2, $f9
    ctx->pc = 0x25362cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[9]);
    // 0x253630: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x253630u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x253634: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x253634u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253638: 0x46090842  mul.s       $f1, $f1, $f9
    ctx->pc = 0x253638u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[9]);
    // 0x25363c: 0xc7a400f0  lwc1        $f4, 0xF0($sp)
    ctx->pc = 0x25363cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x253640: 0xc4850010  lwc1        $f5, 0x10($a0)
    ctx->pc = 0x253640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x253644: 0xc4830020  lwc1        $f3, 0x20($a0)
    ctx->pc = 0x253644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x253648: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x253648u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x25364c: 0xe7a20100  swc1        $f2, 0x100($sp)
    ctx->pc = 0x25364cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x253650: 0xe4810030  swc1        $f1, 0x30($a0)
    ctx->pc = 0x253650u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x253654: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x253654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x253658: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x253658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x25365c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x25365cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x253660: 0xc6e00000  lwc1        $f0, 0x0($s7)
    ctx->pc = 0x253660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x253664: 0x46094202  mul.s       $f8, $f8, $f9
    ctx->pc = 0x253664u;
    ctx->f[8] = FPU_MUL_S(ctx->f[8], ctx->f[9]);
    // 0x253668: 0x460939c2  mul.s       $f7, $f7, $f9
    ctx->pc = 0x253668u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[9]);
    // 0x25366c: 0x46093182  mul.s       $f6, $f6, $f9
    ctx->pc = 0x25366cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[6], ctx->f[9]);
    // 0x253670: 0x46092942  mul.s       $f5, $f5, $f9
    ctx->pc = 0x253670u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[9]);
    // 0x253674: 0x46092102  mul.s       $f4, $f4, $f9
    ctx->pc = 0x253674u;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[9]);
    // 0x253678: 0x460918c2  mul.s       $f3, $f3, $f9
    ctx->pc = 0x253678u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[9]);
    // 0x25367c: 0xe7a800d0  swc1        $f8, 0xD0($sp)
    ctx->pc = 0x25367cu;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x253680: 0xe4870000  swc1        $f7, 0x0($a0)
    ctx->pc = 0x253680u;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x253684: 0xe7a600e0  swc1        $f6, 0xE0($sp)
    ctx->pc = 0x253684u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x253688: 0xe4850010  swc1        $f5, 0x10($a0)
    ctx->pc = 0x253688u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x25368c: 0xe7a400f0  swc1        $f4, 0xF0($sp)
    ctx->pc = 0x25368cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x253690: 0xe4830020  swc1        $f3, 0x20($a0)
    ctx->pc = 0x253690u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
    // 0x253694: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x253694u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x253698: 0xe6c10000  swc1        $f1, 0x0($s6)
    ctx->pc = 0x253698u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x25369c: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x25369Cu;
    {
        const bool branch_taken_0x25369c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2536A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25369Cu;
        // 0x2536a0: 0xe7c00000  swc1        $f0, 0x0($fp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25369c) {
            ctx->pc = 0x2536E4u;
            goto label_2536e4;
        }
    }
    ctx->pc = 0x2536A4u;
    // 0x2536a4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x2536a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2536a8:
    // 0x2536a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2536a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2536ac: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x2536acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2536b0: 0x8463cb2a  lh          $v1, -0x34D6($v1)
    ctx->pc = 0x2536b0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x2536b4: 0xc7a30120  lwc1        $f3, 0x120($sp)
    ctx->pc = 0x2536b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2536b8: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x2536b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2536bc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x2536bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x2536c0: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x2536c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2536c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2536c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2536c8: 0xe7a30110  swc1        $f3, 0x110($sp)
    ctx->pc = 0x2536c8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x2536cc: 0xe6c20000  swc1        $f2, 0x0($s6)
    ctx->pc = 0x2536ccu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x2536d0: 0xe7c10000  swc1        $f1, 0x0($fp)
    ctx->pc = 0x2536d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2536d4: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x2536D4u;
    {
        const bool branch_taken_0x2536d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2536D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536D4u;
        // 0x2536d8: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536d4) {
            ctx->pc = 0x253768u;
            goto label_253768;
        }
    }
    ctx->pc = 0x2536DCu;
label_2536dc:
    // 0x2536dc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2536DCu;
    {
        const bool branch_taken_0x2536dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2536E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2536DCu;
        // 0x2536e0: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2536dc) {
            ctx->pc = 0x2537ECu;
            goto label_2537ec;
        }
    }
    ctx->pc = 0x2536E4u;
label_2536e4:
    // 0x2536e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2536e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2536e8: 0x27b300f0  addiu       $s3, $sp, 0xF0
    ctx->pc = 0x2536e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_2536ec:
    // 0x2536ec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2536ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2536f0: 0x8c42cb2c  lw          $v0, -0x34D4($v0)
    ctx->pc = 0x2536f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x2536f4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2536f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2536f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2536f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2536fc: 0xc078ee0  jal         func_1E3B80
    ctx->pc = 0x2536FCu;
    SET_GPR_U32(ctx, 31, 0x253704u);
    ctx->pc = 0x253700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2536FCu;
    // 0x253700: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B80u, 0x2536FCu, 0x253704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253704u;
label_253704:
    // 0x253704: 0xc7a00110  lwc1        $f0, 0x110($sp)
    ctx->pc = 0x253704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x253708: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25370c: 0x8c42cb2c  lw          $v0, -0x34D4($v0)
    ctx->pc = 0x25370cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x253710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253714: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x253714u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x253718: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x253718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x25371c: 0xe7a00110  swc1        $f0, 0x110($sp)
    ctx->pc = 0x25371cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x253720: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x253720u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253724: 0xc078ecc  jal         func_1E3B30
    ctx->pc = 0x253724u;
    SET_GPR_U32(ctx, 31, 0x25372Cu);
    ctx->pc = 0x253728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253724u;
    // 0x253728: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B30u, 0x253724u, 0x25372Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25372Cu;
label_25372c:
    // 0x25372c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25372cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253730: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x253730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253734: 0x8c42cb2c  lw          $v0, -0x34D4($v0)
    ctx->pc = 0x253734u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB2Cu));
    // 0x253738: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x253738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x25373c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25373cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253740: 0xc078ecc  jal         func_1E3B30
    ctx->pc = 0x253740u;
    SET_GPR_U32(ctx, 31, 0x253748u);
    ctx->pc = 0x253744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253740u;
    // 0x253744: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B30u, 0x253740u, 0x253748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253748u;
label_253748:
    // 0x253748: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x253748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25374c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x25374cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x253750: 0x8463cb28  lh          $v1, -0x34D8($v1)
    ctx->pc = 0x253750u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB28u));
    // 0x253754: 0x2a3182a  slt         $v1, $s5, $v1
    ctx->pc = 0x253754u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x253758: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x253758u;
    {
        const bool branch_taken_0x253758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25375Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253758u;
        // 0x25375c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253758) {
            ctx->pc = 0x2536ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2536ec;
        }
    }
    ctx->pc = 0x253760u;
    // 0x253760: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x253760u;
    {
        const bool branch_taken_0x253760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253760u;
        // 0x253764: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x253760) {
            ctx->pc = 0x2536A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2536a8;
        }
    }
    ctx->pc = 0x253768u;
label_253768:
    // 0x253768: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x253768u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25376c: 0x27b100e0  addiu       $s1, $sp, 0xE0
    ctx->pc = 0x25376cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_253770:
    // 0x253770: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x253770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253774: 0x8c42cb30  lw          $v0, -0x34D0($v0)
    ctx->pc = 0x253774u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x253778: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x253778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x25377c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x25377cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253780: 0xc078ee0  jal         func_1E3B80
    ctx->pc = 0x253780u;
    SET_GPR_U32(ctx, 31, 0x253788u);
    ctx->pc = 0x253784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253780u;
    // 0x253784: 0x27a50110  addiu       $a1, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B80u, 0x253780u, 0x253788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253788u;
label_253788:
    // 0x253788: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x253788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x25378c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25378cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x253790: 0x8c42cb30  lw          $v0, -0x34D0($v0)
    ctx->pc = 0x253790u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x253794: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x253794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253798: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x253798u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x25379c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x25379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2537a0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x2537a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x2537a4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2537a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2537a8: 0xc078ecc  jal         func_1E3B30
    ctx->pc = 0x2537A8u;
    SET_GPR_U32(ctx, 31, 0x2537B0u);
    ctx->pc = 0x2537ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2537A8u;
    // 0x2537ac: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B30u, 0x2537A8u, 0x2537B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2537B0u;
label_2537b0:
    // 0x2537b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2537b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2537b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2537b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2537b8: 0x8c42cb30  lw          $v0, -0x34D0($v0)
    ctx->pc = 0x2537b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CB30u));
    // 0x2537bc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2537bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2537c0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2537c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2537c4: 0xc078ecc  jal         func_1E3B30
    ctx->pc = 0x2537C4u;
    SET_GPR_U32(ctx, 31, 0x2537CCu);
    ctx->pc = 0x2537C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2537C4u;
    // 0x2537c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3B30u, 0x2537C4u, 0x2537CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2537CCu;
label_2537cc:
    // 0x2537cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2537ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2537d0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2537d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x2537d4: 0x8463cb2a  lh          $v1, -0x34D6($v1)
    ctx->pc = 0x2537d4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x56CB2Au));
    // 0x2537d8: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x2537d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2537dc: 0x1460ffe4  bnez        $v1, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2537DCu;
    {
        const bool branch_taken_0x2537dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2537E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2537DCu;
        // 0x2537e0: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2537dc) {
            ctx->pc = 0x253770u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_253770;
        }
    }
    ctx->pc = 0x2537E4u;
    // 0x2537e4: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x2537E4u;
    {
        const bool branch_taken_0x2537e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2537e4) {
            ctx->pc = 0x2536DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2536dc;
        }
    }
    ctx->pc = 0x2537ECu;
label_2537ec:
    // 0x2537ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2537ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2537f0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2537f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2537f4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2537f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2537f8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2537f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2537fc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2537fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x253800: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x253800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x253804: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x253804u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x253808: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x253808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25380c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25380cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x253810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253814: 0x3e00008  jr          $ra
    ctx->pc = 0x253814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253814u;
        // 0x253818: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25381Cu;
    // 0x25381c: 0x0  nop
    ctx->pc = 0x25381cu;
    // NOP
    ctx->pc = 0x253820u;
}
